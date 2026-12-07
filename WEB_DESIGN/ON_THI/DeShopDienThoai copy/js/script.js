// Viết JavaScript validate form ở đây
// - Validate email đúng định dạng, sai thì alert có họ tên sinh viên
// - Validate rating phải là số, sai thì alert có mã đề thi
const form = document.querySelector('form');

form.addEventListener("submit",(e) => {
    e.preventDefault();

    const email = document.getElementById("email").value.trim();
    const com = document.getElementById("com").value.trim();
    const rate = document.getElementById("rate").value.trim();

    const emailRgx = /^[A-Za-z0-9_.-]+@[A-Za-z0-9]+\.[A-Za-z]{2,}$/;

    if (email === "" || com === "" || rate === "") {
        alert("Ko dc de trong!");
        return;
    }

    if (isNaN(rate)) {
        alert("Ma de thi");
        return;
    }

    if (!emailRgx.test(email)) {
        alert("Hoang Nhat Nam");
        return;
    }

    alert("Send thanh cong!");
    form.reset();
    return;
})