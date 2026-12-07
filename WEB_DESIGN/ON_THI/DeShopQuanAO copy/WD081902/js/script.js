const form = document.querySelector('form');

form.addEventListener("submit", (e) => {
    e.preventDefault();
    const key = document.getElementById("key").value.trim();
    const cat = document.getElementById("cat").value.trim();
    const from = document.getElementById("from").value.trim();
    const to = document.getElementById ("to").value.trim();

    if (key === "" || cat === "" || from === "" || to === "") {
        alert("Khong duoc de trong!");
        return;
    }

    if (isNaN(from) || isNaN(to)) {
        alert("Sai dinh dang price!");
        return;
    }

    alert("Search thanh cong!");
    form.reset();
})