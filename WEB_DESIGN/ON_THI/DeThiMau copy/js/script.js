// coding implementation
const form = document.querySelector('form');

form.addEventListener("submit", (e) => {
    e.preventDefault();

    const email = document.getElementById("email").value.trim();
    const com = document.getElementById("com").value.trim();
    const rating = document.getElementById("rate").value.trim();

    const emailRgx = /^[A-Za-z0-9_.-]+@[A-Za-z0-9]+\.[A-Za-z]{2,}$/;

    if (email === "" || com === "" || rating === "") {
        alert("Khong duoc de trong!");
        return;
    }

    if (!emailRgx.test(email)) {
        alert("Dinh dang email khong hop le!");
        return;
    }

    if (isNaN(rating)) {
        alert("Rating khong hop le!");
        return;
    }

    alert("Submit thanh cong!");
    form.reset();
})
// end coding implementation