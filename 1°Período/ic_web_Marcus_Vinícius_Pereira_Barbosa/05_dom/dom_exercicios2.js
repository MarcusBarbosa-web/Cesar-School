let formulario = document.getElementById("meuFormulario");
let nome = document.getElementById("nome");

formulario.onsubmit = function(evento) {
    evento.preventDefault();

    if (nome.value.trim() === "") {
        alert("Este campo é obrigatório!");
    } else {
        alert("Formulário enviado com sucesso! Nome: " + nome.value);
        nome.value = "";
    }
};

let formEmail = document.getElementById("formEmail");
let email = document.getElementById("email");
let erroEmail = document.getElementById("erroEmail");

formEmail.onsubmit = function(evento) {
    evento.preventDefault();
    erroEmail.textContent = "";

    if (!email.value.includes("@")) {
        erroEmail.style.color = "red";
        erroEmail.textContent = "O e-mail deve conter um '@'.";
    } else {
        erroEmail.style.color = "green";
        erroEmail.textContent = "E-mail válido!";
        email.value = "";
    }
};

let formSenha = document.getElementById("formSenha");
let senha = document.getElementById("senha");
let confirmarSenha = document.getElementById("confirmarSenha");
let erroSenha = document.getElementById("erroSenha");

formSenha.onsubmit = function(evento) {
    evento.preventDefault();
    erroSenha.textContent = "";

    if (senha.value === "" || confirmarSenha.value === "") {
        erroSenha.textContent = "Por favor, preencha ambos os campos.";
        erroSenha.style.color = "red";
    } else if (senha.value !== confirmarSenha.value) {
        erroSenha.textContent = "As senhas não coincidem!";
        erroSenha.style.color = "red";
    } else {
        erroSenha.textContent = "Senhas válidas!";
        erroSenha.style.color = "green";
        senha.value = "";
        confirmarSenha.value = "";
    }
};

let comentario = document.getElementById("comentario");
let contador = document.getElementById("contador");
let maxCaracteres = 200;

comentario.addEventListener("input", function() {
    let restante = maxCaracteres - comentario.value.length;
    contador.textContent = `${restante} caracteres restantes`;
});
