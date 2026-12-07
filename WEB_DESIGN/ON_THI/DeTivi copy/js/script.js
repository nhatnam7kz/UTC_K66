const btn = document.querySelector('input[type = "button"]');
const form = document.querySelector('form');

btn.addEventListener("click", (e) =>{
    const name = document.querySelector('input[name = "Fullname"]').value.trim();
    const phone = document.querySelector('input[name = "Phone"]').value.trim();
    const date = document.querySelector('input[name = "Date"]').value.trim();

    const phoneRgx = /^0[0-9]{9,10}$/;
    const dateRgx = /^([0-9]{2}\/[0-9]{2}\/[0-9]{4}|[0-9]{2}-[0-9]{2}-[0-9]{4})$/;

    if (name === "" || phone === "" || date === "") {
        alert("Khong duoc de trong!");
        return;
    }

    if (!phoneRgx.test(phone)) {
        alert("SDT sai dinh dang!");
        return;
    }

    if (!dateRgx.test(date)) {
        alert("Date sai dinh dang!");
        return;
    }

    alert("Send thanh cong!");
    form.reset();
    return;

})
