# Contributing to Distributed BMI Calculator

Thank you for your interest in contributing to the Distributed BMI Calculator project! This document provides guidelines and information for contributors.

## 🤝 How to Contribute

### Reporting Issues

Before creating an issue, please:

1. **Search existing issues** to avoid duplicates
2. **Check if the issue is already fixed** in the latest version
3. **Use the issue template** when creating new issues

### Issue Template

When reporting bugs, please include:

```markdown
**Bug Description**
A clear description of what the bug is.

**To Reproduce**
Steps to reproduce the behavior:
1. Go to '...'
2. Run command '...'
3. See error

**Expected Behavior**
What you expected to happen.

**Environment**
- OS: [e.g., Ubuntu 20.04, Windows 10]
- Compiler: [e.g., GCC 9.3.0]
- RPC tools: [e.g., rpcgen version]

**Additional Context**
Any other context about the problem.
```

## 🛠️ Development Setup

### Prerequisites

- C compiler (GCC or Clang)
- RPC development tools (`rpcgen`, `rpcbind`)
- Make build system
- Git

### Setup Steps

1. **Fork the repository**
2. **Clone your fork**:
   ```bash
   git clone https://github.com/YOUR_USERNAME/DistributedRPC-BMI-Analytics-Service.git
   cd DistributedRPC-BMI-Analytics-Service
   ```

3. **Add upstream remote**:
   ```bash
   git remote add upstream https://github.com/Marwan911e/DistributedRPC-BMI-Analytics-Service.git
   ```

4. **Create a development branch**:
   ```bash
   git checkout -b feature/your-feature-name
   ```

## 📝 Code Style Guidelines

### C Programming Standards

- **Indentation**: Use 4 spaces (no tabs)
- **Naming**: Use snake_case for variables and functions
- **Comments**: Document complex logic and public functions
- **Header Guards**: Use `#ifndef` guards in header files

### Example Code Style

```c
// Good
int calculate_bmi_value(float weight, float height) {
    if (weight <= 0 || height <= 0) {
        return -1;  // Invalid input
    }
    return weight / (height * height);
}

// Bad
int calcBMI(float w,float h){
return w/(h*h);
}
```

### File Organization

- Keep related functions together
- Use meaningful variable names
- Add comments for complex algorithms
- Follow the existing project structure

## 🧪 Testing Guidelines

### Before Submitting

1. **Test your changes thoroughly**:
   ```bash
   # Clean build
   make -f Makefile.bmi clean
   make -f Makefile.bmi
   
   # Test server
   ./bmi_server &
   
   # Test client
   ./bmi_client localhost
   ```

2. **Test edge cases**:
   - Invalid inputs (negative values, zero)
   - Network connectivity issues
   - Server unavailable scenarios

3. **Verify documentation**:
   - Update README.md if needed
   - Add comments for new functions
   - Update API documentation

### Test Cases to Consider

- **Valid BMI calculations**:
  - Underweight: BMI < 18.5
  - Normal: 18.5 ≤ BMI < 25.0
  - Overweight: BMI ≥ 25.0

- **Error handling**:
  - Invalid weight/height values
  - Network connection failures
  - Server unavailable

## 📋 Pull Request Process

### Before Submitting

1. **Ensure your code compiles** without warnings
2. **Test all functionality** thoroughly
3. **Update documentation** as needed
4. **Follow the coding standards**
5. **Write clear commit messages**

### Commit Message Format

```
type(scope): brief description

Detailed description of changes made.

Fixes #issue_number
```

**Types**: `feat`, `fix`, `docs`, `style`, `refactor`, `test`, `chore`

**Examples**:
```
feat(client): add input validation for BMI calculation

Add validation to ensure weight and height are positive values
before sending RPC request to server.

Fixes #12
```

```
fix(server): handle division by zero in BMI calculation

Prevent server crash when height is zero by adding validation
in calculate_bmi_1_svc function.

Fixes #8
```

### Pull Request Template

```markdown
## Description
Brief description of changes made.

## Type of Change
- [ ] Bug fix
- [ ] New feature
- [ ] Documentation update
- [ ] Code refactoring
- [ ] Performance improvement

## Testing
- [ ] Code compiles without warnings
- [ ] All tests pass
- [ ] Manual testing completed
- [ ] Edge cases tested

## Documentation
- [ ] README.md updated (if needed)
- [ ] Code comments added
- [ ] API documentation updated

## Checklist
- [ ] My code follows the style guidelines
- [ ] I have performed a self-review
- [ ] I have commented my code where necessary
- [ ] I have made corresponding changes to documentation
```

## 🏷️ Issue Labels

We use the following labels to categorize issues:

- **bug**: Something isn't working
- **enhancement**: New feature or request
- **documentation**: Improvements or additions to documentation
- **good first issue**: Good for newcomers
- **help wanted**: Extra attention is needed
- **question**: Further information is requested

## 📞 Getting Help

If you need help:

1. **Check existing issues** and discussions
2. **Create a new issue** with the "question" label
3. **Join our discussions** in the GitHub Discussions tab

## 🎯 Good First Issues

New to the project? Here are some good first issues:

- Fix typos in documentation
- Add more test cases
- Improve error messages
- Add input validation
- Enhance code comments

## 📜 Code of Conduct

### Our Pledge

We are committed to providing a welcoming and inspiring community for all. Please:

- **Be respectful** and inclusive
- **Be constructive** in feedback
- **Be patient** with newcomers
- **Be collaborative** in discussions

### Unacceptable Behavior

- Harassment or discrimination
- Trolling or inflammatory comments
- Personal attacks
- Spam or off-topic discussions

## 📄 License

By contributing, you agree that your contributions will be licensed under the same MIT License that covers the project.

## 🙏 Recognition

Contributors will be recognized in:
- README.md contributors section
- Release notes
- Project documentation

Thank you for contributing to the Distributed BMI Calculator project! 🚀
