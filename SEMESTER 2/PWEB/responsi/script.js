// DOM Content Loaded
document.addEventListener('DOMContentLoaded', function() {
    
    // Get form elements
    const form = document.querySelector('.registration-form');
    const inputs = form.querySelectorAll('input');
    const submitBtn = form.querySelector('.btn-submit');
    const passwordInput = document.getElementById('password');
    const confirmPasswordInput = document.getElementById('confirm_password');
    const emailInput = document.getElementById('email');
    const phoneInput = document.getElementById('phone');
    const usernameInput = document.getElementById('username');
    const fullNameInput = document.getElementById('full_name');
    const termsCheckbox = document.querySelector('input[name="terms"]');

    // Password strength indicator
    createPasswordStrengthIndicator();
    
    // Real-time validation
    setupRealTimeValidation();
    
    // Form submission handling
    setupFormSubmission();
    
    // Password toggle functionality
    setupPasswordToggle();
    
    // Auto-save draft (localStorage alternative for demo)
    setupAutoSave();
    
    // Character counters
    setupCharacterCounters();
    
    // Input animations
    setupInputAnimations();

    // Password Strength Indicator
    function createPasswordStrengthIndicator() {
        const passwordGroup = passwordInput.parentElement;
        const strengthIndicator = document.createElement('div');
        strengthIndicator.className = 'password-strength';
        strengthIndicator.innerHTML = `
            <div class="strength-bar">
                <div class="strength-fill"></div>
            </div>
            <div class="strength-text">Kekuatan password</div>
            <div class="strength-tips">
                <ul>
                    <li id="length-check">Minimal 6 karakter</li>
                    <li id="uppercase-check">Huruf besar</li>
                    <li id="lowercase-check">Huruf kecil</li>
                    <li id="number-check">Angka</li>
                    <li id="special-check">Karakter khusus</li>
                </ul>
            </div>
        `;
        passwordGroup.appendChild(strengthIndicator);

        passwordInput.addEventListener('input', function() {
            updatePasswordStrength(this.value);
        });
    }

    function updatePasswordStrength(password) {
        const strengthFill = document.querySelector('.strength-fill');
        const strengthText = document.querySelector('.strength-text');
        const checks = {
            length: password.length >= 6,
            uppercase: /[A-Z]/.test(password),
            lowercase: /[a-z]/.test(password),
            number: /[0-9]/.test(password),
            special: /[!@#$%^&*()_+\-=\[\]{};':"\\|,.<>\?]/.test(password)
        };

        // Update visual indicators
        Object.keys(checks).forEach(check => {
            const element = document.getElementById(check + '-check');
            if (element) {
                element.classList.toggle('valid', checks[check]);
            }
        });

        // Calculate strength
        const score = Object.values(checks).filter(Boolean).length;
        const percentage = (score / 5) * 100;
        
        strengthFill.style.width = percentage + '%';
        
        const strengthLevels = ['Sangat Lemah', 'Lemah', 'Sedang', 'Kuat', 'Sangat Kuat'];
        const strengthColors = ['#dc3545', '#fd7e14', '#ffc107', '#28a745', '#20c997'];
        
        strengthFill.style.backgroundColor = strengthColors[score - 1] || '#dc3545';
        strengthText.textContent = strengthLevels[score - 1] || 'Sangat Lemah';
        strengthText.style.color = strengthColors[score - 1] || '#dc3545';
    }

    // Real-time validation
    function setupRealTimeValidation() {
        // Username validation
        usernameInput.addEventListener('input', function() {
            validateUsername(this.value);
        });

        // Email validation
        emailInput.addEventListener('input', function() {
            validateEmail(this.value);
        });

        // Phone validation
        phoneInput.addEventListener('input', function() {
            validatePhone(this.value);
        });

        // Password confirmation
        confirmPasswordInput.addEventListener('input', function() {
            validatePasswordMatch();
        });

        // Full name validation
        fullNameInput.addEventListener('input', function() {
            validateFullName(this.value);
        });
    }

    function validateUsername(username) {
        const feedback = getOrCreateFeedback(usernameInput);
        
        if (username.length === 0) {
            showFeedback(feedback, '', 'neutral');
        } else if (username.length < 3) {
            showFeedback(feedback, 'Username minimal 3 karakter', 'error');
        } else if (!/^[a-zA-Z0-9_]+$/.test(username)) {
            showFeedback(feedback, 'Username hanya boleh mengandung huruf, angka, dan underscore', 'error');
        } else {
            showFeedback(feedback, 'Username tersedia', 'success');
            // Simulate checking availability
            setTimeout(() => {
                checkUsernameAvailability(username);
            }, 500);
        }
    }

    function checkUsernameAvailability(username) {
        const feedback = getOrCreateFeedback(usernameInput);
        
        // Simulate API call
        const unavailableUsernames = ['admin', 'user', 'test', 'demo'];
        
        if (unavailableUsernames.includes(username.toLowerCase())) {
            showFeedback(feedback, 'Username sudah digunakan', 'error');
        } else {
            showFeedback(feedback, 'Username tersedia', 'success');
        }
    }

    function validateEmail(email) {
        const feedback = getOrCreateFeedback(emailInput);
        const emailRegex = /^[^\s@]+@[^\s@]+\.[^\s@]+$/;
        
        if (email.length === 0) {
            showFeedback(feedback, '', 'neutral');
        } else if (!emailRegex.test(email)) {
            showFeedback(feedback, 'Format email tidak valid', 'error');
        } else {
            showFeedback(feedback, 'Email valid', 'success');
        }
    }

    function validatePhone(phone) {
        const feedback = getOrCreateFeedback(phoneInput);
        const phoneRegex = /^[0-9+\-\s()]+$/;
        
        if (phone.length === 0) {
            showFeedback(feedback, '', 'neutral');
        } else if (!phoneRegex.test(phone)) {
            showFeedback(feedback, 'Format nomor telepon tidak valid', 'error');
        } else if (phone.length < 10) {
            showFeedback(feedback, 'Nomor telepon terlalu pendek', 'error');
        } else {
            showFeedback(feedback, 'Nomor telepon valid', 'success');
        }
    }

    function validatePasswordMatch() {
        const feedback = getOrCreateFeedback(confirmPasswordInput);
        const password = passwordInput.value;
        const confirmPassword = confirmPasswordInput.value;
        
        if (confirmPassword.length === 0) {
            showFeedback(feedback, '', 'neutral');
        } else if (password !== confirmPassword) {
            showFeedback(feedback, 'Password tidak cocok', 'error');
        } else {
            showFeedback(feedback, 'Password cocok', 'success');
        }
    }

    function validateFullName(name) {
        const feedback = getOrCreateFeedback(fullNameInput);
        
        if (name.length === 0) {
            showFeedback(feedback, '', 'neutral');
        } else if (name.length < 2) {
            showFeedback(feedback, 'Nama terlalu pendek', 'error');
        } else if (!/^[a-zA-Z\s]+$/.test(name)) {
            showFeedback(feedback, 'Nama hanya boleh mengandung huruf dan spasi', 'error');
        } else {
            showFeedback(feedback, 'Nama valid', 'success');
        }
    }

    function getOrCreateFeedback(input) {
        let feedback = input.parentElement.querySelector('.input-feedback');
        if (!feedback) {
            feedback = document.createElement('div');
            feedback.className = 'input-feedback';
            input.parentElement.appendChild(feedback);
        }
        return feedback;
    }

    function showFeedback(element, message, type) {
        element.textContent = message;
        element.className = `input-feedback ${type}`;
    }

    // Form submission handling
    function setupFormSubmission() {
        form.addEventListener('submit', function(e) {
            e.preventDefault();
            
            if (validateForm()) {
                submitForm();
            }
        });
    }

    function validateForm() {
        let isValid = true;
        const requiredFields = [usernameInput, emailInput, passwordInput, confirmPasswordInput, fullNameInput, phoneInput];
        
        requiredFields.forEach(field => {
            if (!field.value.trim()) {
                field.classList.add('error');
                isValid = false;
            } else {
                field.classList.remove('error');
            }
        });

        // Check password match
        if (passwordInput.value !== confirmPasswordInput.value) {
            confirmPasswordInput.classList.add('error');
            isValid = false;
        }

        // Check terms acceptance
        if (!termsCheckbox.checked) {
            termsCheckbox.parentElement.classList.add('error');
            isValid = false;
        } else {
            termsCheckbox.parentElement.classList.remove('error');
        }

        return isValid;
    }

    function submitForm() {
        // Show loading state
        submitBtn.disabled = true;
        submitBtn.innerHTML = '<i class="fas fa-spinner fa-spin"></i> Mendaftarkan...';

        // Simulate form submission
        setTimeout(() => {
            // Actually submit the form
            const formData = new FormData(form);
            
            // You can send via AJAX here
            fetch(form.action || window.location.href, {
                method: 'POST',
                body: formData
            })
            .then(response => response.text())
            .then(data => {
                // Handle response
                showNotification('Registrasi berhasil!', 'success');
                clearAutoSave();
                form.reset();
            })
            .catch(error => {
                showNotification('Terjadi kesalahan. Silakan coba lagi.', 'error');
            })
            .finally(() => {
                // Reset button state
                submitBtn.disabled = false;
                submitBtn.innerHTML = '<i class="fas fa-user-plus"></i> Daftar Sekarang';
            });
        }, 1000);
    }

    // Password toggle functionality
    function setupPasswordToggle() {
        const passwordFields = document.querySelectorAll('input[type="password"]');
        
        passwordFields.forEach(field => {
            const toggleBtn = document.createElement('button');
            toggleBtn.type = 'button';
            toggleBtn.className = 'password-toggle';
            toggleBtn.innerHTML = '<i class="fas fa-eye"></i>';
            toggleBtn.setAttribute('aria-label', 'Toggle password visibility');
            
            toggleBtn.addEventListener('click', function() {
                const isPassword = field.type === 'password';
                field.type = isPassword ? 'text' : 'password';
                this.innerHTML = isPassword ? '<i class="fas fa-eye-slash"></i>' : '<i class="fas fa-eye"></i>';
                
                // Focus back to input
                field.focus();
            });
            
            field.parentElement.appendChild(toggleBtn);
        });
    }

    // Auto-save functionality (using variables instead of localStorage)
    let autoSaveData = {};
    
    function setupAutoSave() {
        const saveableFields = [usernameInput, emailInput, fullNameInput, phoneInput];
        
        saveableFields.forEach(field => {
            field.addEventListener('input', function() {
                autoSaveData[field.name] = field.value;
                showSaveIndicator();
            });
        });

        // Load saved data
        loadAutoSave();
    }

    function loadAutoSave() {
        Object.keys(autoSaveData).forEach(fieldName => {
            const field = document.querySelector(`[name="${fieldName}"]`);
            if (field && autoSaveData[fieldName]) {
                field.value = autoSaveData[fieldName];
            }
        });
    }

    function clearAutoSave() {
        autoSaveData = {};
    }

    function showSaveIndicator() {
        let indicator = document.querySelector('.save-indicator');
        if (!indicator) {
            indicator = document.createElement('div');
            indicator.className = 'save-indicator';
            indicator.innerHTML = '<i class="fas fa-save"></i> Tersimpan otomatis';
            document.body.appendChild(indicator);
        }
        
        indicator.classList.add('show');
        setTimeout(() => {
            indicator.classList.remove('show');
        }, 2000);
    }

    // Character counters
    function setupCharacterCounters() {
        const fieldsWithLimits = [
            { field: usernameInput, limit: 20 },
            { field: fullNameInput, limit: 50 }
        ];

        fieldsWithLimits.forEach(({ field, limit }) => {
            const counter = document.createElement('div');
            counter.className = 'character-counter';
            counter.textContent = `0/${limit}`;
            field.parentElement.appendChild(counter);

            field.addEventListener('input', function() {
                const length = this.value.length;
                counter.textContent = `${length}/${limit}`;
                counter.classList.toggle('warning', length > limit * 0.8);
                counter.classList.toggle('danger', length > limit);
            });
        });
    }

    // Input animations
    function setupInputAnimations() {
        inputs.forEach(input => {
            input.addEventListener('focus', function() {
                this.parentElement.classList.add('focused');
            });

            input.addEventListener('blur', function() {
                this.parentElement.classList.remove('focused');
                if (this.value) {
                    this.parentElement.classList.add('has-value');
                } else {
                    this.parentElement.classList.remove('has-value');
                }
            });

            // Initial check
            if (input.value) {
                input.parentElement.classList.add('has-value');
            }
        });
    }

    // Notification system
    function showNotification(message, type = 'info') {
        const notification = document.createElement('div');
        notification.className = `notification ${type}`;
        notification.innerHTML = `
            <i class="fas fa-${type === 'success' ? 'check-circle' : 'exclamation-circle'}"></i>
            <span>${message}</span>
            <button class="close-btn"><i class="fas fa-times"></i></button>
        `;

        document.body.appendChild(notification);

        // Auto remove after 5 seconds
        setTimeout(() => {
            notification.remove();
        }, 5000);

        // Close button
        notification.querySelector('.close-btn').addEventListener('click', () => {
            notification.remove();
        });
    }

    // Keyboard shortcuts
    document.addEventListener('keydown', function(e) {
        // Ctrl/Cmd + Enter to submit
        if ((e.ctrlKey || e.metaKey) && e.key === 'Enter') {
            e.preventDefault();
            if (validateForm()) {
                submitForm();
            }
        }
        
        // Escape to clear form
        if (e.key === 'Escape' && e.shiftKey) {
            if (confirm('Apakah Anda yakin ingin mengosongkan form?')) {
                form.reset();
                clearAutoSave();
            }
        }
    });

    // Form analytics (track user behavior)
    let formAnalytics = {
        startTime: Date.now(),
        fieldFocusTimes: {},
        fieldCompletionOrder: []
    };

    inputs.forEach(input => {
        input.addEventListener('focus', function() {
            formAnalytics.fieldFocusTimes[input.name] = Date.now();
        });

        input.addEventListener('blur', function() {
            if (this.value && !formAnalytics.fieldCompletionOrder.includes(input.name)) {
                formAnalytics.fieldCompletionOrder.push(input.name);
            }
        });
    });

    // Accessibility improvements
    function setupAccessibility() {
        // Add ARIA labels
        inputs.forEach(input => {
            const label = input.parentElement.querySelector('label');
            if (label) {
                input.setAttribute('aria-describedby', input.id + '-desc');
            }
        });

        // Keyboard navigation for custom elements
        const customElements = document.querySelectorAll('.password-toggle, .checkbox-label');
        customElements.forEach(element => {
            element.setAttribute('tabindex', '0');
            element.addEventListener('keydown', function(e) {
                if (e.key === 'Enter' || e.key === ' ') {
                    e.preventDefault();
                    this.click();
                }
            });
        });
    }

    setupAccessibility();

    // Initialize tooltips
    function setupTooltips() {
        const tooltipElements = document.querySelectorAll('[data-tooltip]');
        
        tooltipElements.forEach(element => {
            element.addEventListener('mouseenter', showTooltip);
            element.addEventListener('mouseleave', hideTooltip);
        });
    }

    function showTooltip(e) {
        const tooltip = document.createElement('div');
        tooltip.className = 'tooltip';
        tooltip.textContent = e.target.dataset.tooltip;
        document.body.appendChild(tooltip);

        const rect = e.target.getBoundingClientRect();
        tooltip.style.left = rect.left + (rect.width / 2) - (tooltip.offsetWidth / 2) + 'px';
        tooltip.style.top = rect.top - tooltip.offsetHeight - 10 + 'px';
    }

    function hideTooltip() {
        const tooltip = document.querySelector('.tooltip');
        if (tooltip) {
            tooltip.remove();
        }
    }

    setupTooltips();

    console.log('🚀 Form registration system initialized successfully!');
});