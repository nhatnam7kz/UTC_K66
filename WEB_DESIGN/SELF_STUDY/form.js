const btn = document.querySelector('input[type = "button"]');
const form = document.querySelector('form');

btn.addEventListener("click",(e)=> {
    const name = document.getElementById("username").value.trim();
    const email = document.getElementById("email").value.trim();
    const gender = document.querySelector('input[name = "gender"]:checked');
    const phone = document.getElementById("phone").value.trim();
    const date = document.getElementById("date").value.trim();
    const hobby = document.querySelector('input[type = "checkbox"]:checked');
    const drink = document.getElementById("drink").value.trim();
    const rate = document.getElementById("rating").value.trim();
    const com = document.getElementById("comment").value.trim();

    const emailRgx = /^[A-Za-z0-9_.-]+@[A-Za-z0-9]+\.[A-Za-z]{2,}$/;
    const phoneRgx = /^(\+84|0)[0-9]{9}$/;
    const dateRgx = /^([0-9]{2}\/[0-9]{2}\/[0-9]{4}|[0-9]{2}-[0-9]{2}-[0-9]{4})$/;


    // if (name === ""|| email === "" || !gender || phone === "" || date === ""
    //     || !hobby || drink === "" || rate === "" || com === ""
    // ) {
    //     alert("Khong duoc de trong!");
    //     return;
    // }

    // if (!emailRgx.test(email)) {
    //     alert("Email sai dinh dang!");
    //     return;
    // }

    // if (!phoneRgx.test(phone)) {
    //     alert("So dien thoai sai dinh dang!");
    //     return;
    // }

    // if (!dateRgx.test(date)) {
    //     alert("Date sai dinh dang!");
    //     return;
    // }

    // if (isNaN(rate) || Number(rate) < 0 || Number(rate) > 5) {
    //     alert("Rate sai dinh dang!");
    //     return;
    // }

    if (com.length < 10) {
        alert("Khong du ki tu com!");
        return;
    }

    alert("Send thanh cong!");

    form.reset();



})