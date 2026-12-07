document.addEventListener('DOMContentLoaded', ()=>{
    document.querySelector('form').addEventListener('submit', (e)=>{
        e.preventDefault();
        let searchInput = document.querySelector('input[type="text"]').value.trim();
        if( searchInput === "" || searchInput === "Search for Products"){
            alert('Vui long nhap ten san pham');
            return;
        }
        const productInput = document.querySelectorAll('.list-item .item-box');
        let found = false;

        productInput.forEach(product => {
            const name = product.querySelector('.name').innerText.toLowerCase();
            if(name.includes(searchInput)){
                product.style.display = 'block';// hien thi
                found = true;
            }
            else{
                product.style.display = 'none';// ko j ca
            }
        });
        if(!found){
            alert('khong co san pham');
            return;
        }
        
    })
})