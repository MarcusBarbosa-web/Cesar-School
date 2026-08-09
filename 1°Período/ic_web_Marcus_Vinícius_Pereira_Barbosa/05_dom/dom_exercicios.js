let alterarnew = document.createElement("alteracao");
alterarnew.textContent = "\nTexto alterado com JavaScript";
alterarnew.style.whiteSpace = "pre-line";
document.body.appendChild(alterarnew);

let botao = document.getElementById("botao");
let adicao = document.getElementById("adicao");
botao.onclick = function(){
    let item = document.createElement("p");
    item.textContent = "Novo item adicionado";
    adicao.appendChild(item);
};

let botao2 = document.getElementById("botao2");
let cores = document.getElementById("cores");
function coraleatoria() {
    let r = Math.floor(Math.random() * 256);
    let g = Math.floor(Math.random() * 256);
    let b = Math.floor(Math.random() * 256);
    return `rgb(${r}, ${g}, ${b})`;
};
botao2.onclick = function(){
    cores.style.color = coraleatoria();
    cores.style.backgroundColor = coraleatoria();
};

let site = document.getElementById("site");
let butaolinksite =  document.getElementById("butaolinksite");
butaolinksite.onclick = function(){
    site.setAttribute("href", "https://love.doghero.com.br/wp-content/uploads/2018/12/golden-retriever-1.png");
    site.setAttribute("target", "_blank");
}