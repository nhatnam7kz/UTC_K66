

const btn = document.querySelector('input[type = "button"]');
const form = document.querySelector('form[id = "orderForm"]');

btn.addEventListener("click", (e) => {
    const name = document.getElementById("fullname").value.trim();
    const email = document.getElementById("email").value.trim();
    const phone = document.getElementById("phone").value.trim();
    const date = document.getElementById("date").value.trim();
    const drink = document.getElementById("drink").value.trim();
    const qty = document.getElementById("qty").value.trim();
    const gender = document.querySelector('input[name = "gender"]:checked');
    const hobby = document.querySelector('input[name = "hobby"]:checked');
    const rating = document.getElementById("rate").value.trim();
    const com = document.getElementById("com").value.trim();

    const emailRgx = /^[A-Za-z0-9._-]+@[A-Za-z0-9]+\.[A-Za-z]{2,}$/;
    const phoneRgx = /^0[0-9]{9,10}$/;
    const dateRgx = /^([0-9]{2}\/[0-9]{2}\/[0-9]{4}|[0-9]{2}-[0-9]{2}-[0-9]{4})$/;

    if (name === "" || email === "" || phone === "" || date === "" || drink === "" || qty === ""
        || !gender || !hobby || rating === "" || com === ""
    ) {
        alert("Khong duoc de trong form!");
        return;
    }

    if (!emailRgx.test(email)) {
        alert("Hoang Nhat Nam");
        return;
    }

    if (!phoneRgx.test(phone)) {
        alert("Phone sai dinh dang!");
        return;
    }

    if (!dateRgx.test(date)) {
        alert("Date sai dinh dang!");
        return;
    }

    if (isNaN(qty) || Number(qty) <= 0) {
        alert("So luong sai dinh dang!");
        return;
    }

    if (isNaN(rating)) {
        alert("Rating sai dinh dang!");
        return;
    }

    alert("Dat hang thanh cong!");
    form.reset();
    return;


})