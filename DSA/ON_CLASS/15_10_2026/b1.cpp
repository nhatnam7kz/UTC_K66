#include <bits/stdc++.h>
using namespace std;
// ================= Nhóm chậm O(N^2) =================
void bubbleSort(vector<int>& a) {
    int n = a.size();
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { swap(a[j], a[j + 1]); swapped = true; }
        if (!swapped) break;
    }
}

void selectionSort(vector<int>& a) {
    int n = a.size();
    for (int i = 0; i < n - 1; i++) {
        int m = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[m]) m = j;
        swap(a[i], a[m]);
    }
}

void insertionSort(vector<int>& a) {
    int n = a.size();
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) { a[j + 1] = a[j]; j--; }
        a[j + 1] = key;
    }
}

// ================= Nhóm nhanh O(N log N) =================
static mt19937 rng(12345);

int partitionRandom(vector<int>& a, int lo, int hi) {
    swap(a[lo + rng() % (hi - lo + 1)], a[hi]);  // chọn pivot ngẫu nhiên
    int p = a[hi], i = lo - 1;
    for (int j = lo; j < hi; j++)
        if (a[j] <= p) swap(a[++i], a[j]);
    swap(a[i + 1], a[hi]);
    return i + 1;
}
void quickRec(vector<int>& a, int lo, int hi) {
    while (lo < hi) {
        int p = partitionRandom(a, lo, hi);
        // đệ quy nhánh nhỏ, lặp nhánh lớn -> độ sâu O(log N)
        if (p - lo < hi - p) { quickRec(a, lo, p - 1); lo = p + 1; }
        else                 { quickRec(a, p + 1, hi); hi = p - 1; }
    }
}
void quickSort(vector<int>& a) { quickRec(a, 0, (int)a.size() - 1); }

void mergeRec(vector<int>& a, vector<int>& tmp, int l, int r) {
    if (r - l < 1) return;
    int m = (l + r) / 2;
    mergeRec(a, tmp, l, m);
    mergeRec(a, tmp, m + 1, r);
    int i = l, j = m + 1, k = l;
    while (i <= m && j <= r) tmp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= m) tmp[k++] = a[i++];
    while (j <= r) tmp[k++] = a[j++];
    for (k = l; k <= r; k++) a[k] = tmp[k];
}
void mergeSort(vector<int>& a) {
    vector<int> tmp(a.size());
    mergeRec(a, tmp, 0, (int)a.size() - 1);
}

void heapify(vector<int>& a, int n, int i) {
    for (;;) {
        int largest = i, l = 2 * i + 1, r = 2 * i + 2;
        if (l < n && a[l] > a[largest]) largest = l;
        if (r < n && a[r] > a[largest]) largest = r;
        if (largest == i) return;
        swap(a[i], a[largest]);
        i = largest;
    }
}
void heapSort(vector<int>& a) {
    int n = a.size();
    for (int i = n / 2 - 1; i >= 0; i--) heapify(a, n, i);
    for (int i = n - 1; i > 0; i--) { swap(a[0], a[i]); heapify(a, i, 0); }
}

// ================= Chạy thử nghiệm =================
using Clock = chrono::high_resolution_clock;

// Chạy 1 thuật toán trên bản sao của data, trả về thời gian (ms); ok = đã sắp đúng chưa
double timeIt(const function<void(vector<int>&)>& fn, const vector<int>& data, bool& ok) {
    vector<int> a = data;
    auto t0 = Clock::now();
    fn(a);
    auto t1 = Clock::now();
    ok = is_sorted(a.begin(), a.end());
    return chrono::duration<double, milli>(t1 - t0).count();
}

int main(int argc, char** argv) {
    const int BIG = 200000;     // cỡ đề bài yêu cầu
    const int SMALL = 200000;    // cỡ nhỏ để đo nhanh nhóm O(N^2)
    const bool full = argc > 1 && string(argv[1]) == "full";

    mt19937 gen(2026);
    uniform_int_distribution<int> dist(0, 1000000);
    vector<int> big(BIG);
    for (int& x : big) x = dist(gen);
    vector<int> small(big.begin(), big.begin() + SMALL);

    struct Algo { string name; bool slow; function<void(vector<int>&)> fn; };
    vector<Algo> algos = {
        {"Bubble Sort",    true,  bubbleSort},
        {"Selection Sort", true,  selectionSort},
        {"Insertion Sort", true,  insertionSort},
        {"Quick Sort",     false, quickSort},
        {"Merge Sort",     false, mergeSort},
        {"Heap Sort",      false, heapSort},
    };

    printf("Che do: %s\n", full ? "DAY DU (do that ca 6 thuat toan o N = 200000)"
                                : "NHANH (nhom cham do o N = 20000, uoc luong cho N = 200000)");
    printf("%-16s %-11s %16s %22s  %s\n", "Thuat toan", "Do phuc tap", "N=20.000 (ms)", "N=200.000 (ms)", "Dung?");

    for (auto& al : algos) {
        bool ok1, ok2 = true;
        double tSmall = timeIt(al.fn, small, ok1);
        char big_col[64];
        if (al.slow && !full) {
            // O(N^2): N tăng 10 lần thì thời gian tăng khoảng 100 lần
            snprintf(big_col, sizeof big_col, "~%.0f (uoc luong)", tSmall * 100.0);
        } else {
            double tBig = timeIt(al.fn, big, ok2);
            snprintf(big_col, sizeof big_col, "%.1f", tBig);
        }
        printf("%-16s %-11s %16.1f %22s  %s\n", al.name.c_str(), al.slow ? "O(N^2)" : "O(NlogN)",
               tSmall, big_col, (ok1 && ok2) ? "OK" : "SAI");
        fflush(stdout);
    }
}