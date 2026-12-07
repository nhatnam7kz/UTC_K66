// Viết JavaScript cho form tìm kiếm ở header ở đây
// - Validate không được bỏ trống (kể cả khi ô tìm kiếm còn giá trị mặc định "Search for Products")
// - Lọc danh sách sản phẩm theo từ khóa: chỉ hiện sản phẩm có tên chứa từ khóa, ẩn các sản phẩm còn lại
// - Nếu không tìm thấy sản phẩm nào thì hiển thị thông báo
const form = document.querySelector('.header form');

form.addEventListener("submit", (e) => {
    e.preventDefault();
    const search = document.querySelector('input[type = "text"]').value.trim();
    const radio = document.querySelector('input[name = "vote"]:checked');

    if (search === "" || !radio || search === "Search for Products") {
        alert("Ko dc de trong");
        return;
    }

    alert("Search thanh cong!");
    form.reset();
    radio.value = null;
    return;

    


})