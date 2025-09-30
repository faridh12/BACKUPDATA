
  document.addEventListener('DOMContentLoaded', function() {
    const countrySelect = document.querySelector('.pilwa');
    const phoneInput = document.querySelector('.pilwa1');
    
    function updatePlaceholder() {
      const selectedOption = countrySelect.options[countrySelect.selectedIndex];
      const countryCode = selectedOption.getAttribute('data-code');
      phoneInput.placeholder = `+${countryCode}`;
    }
    
    updatePlaceholder();
    
    countrySelect.addEventListener('change', updatePlaceholder);
    
    phoneInput.addEventListener('input', function() {
      this.value = this.value.replace(/[^0-9]/g, '');
    });
  });
 