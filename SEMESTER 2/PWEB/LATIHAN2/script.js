const loginTab = document.getElementById('login-tab');
const signupTab = document.getElementById('signup-tab');
const indicator = document.getElementById('indicator');
const formSlider = document.getElementById('form-slider');
const formTitle = document.getElementById('form-title');

const toSignup = document.getElementById('to-signup');
const toLogin = document.getElementById('to-login');


loginTab.onclick = () => {
  indicator.style.left = '0%';
  formSlider.style.transform = 'translateX(0%)';
  loginTab.classList.add('active');
  signupTab.classList.remove('active');
  formTitle.textContent = 'Form Login';
};

signupTab.onclick = () => {
  indicator.style.left = '50%';
  formSlider.style.transform = 'translateX(-50%)';
  signupTab.classList.add('active');
  loginTab.classList.remove('active');
  formTitle.textContent = 'Form Registrasi';
};

// Link di bawah form
toSignup.onclick = (e) => {
  e.preventDefault();
  signupTab.click();
};

toLogin.onclick = (e) => {
  e.preventDefault();
  loginTab.click();
};
