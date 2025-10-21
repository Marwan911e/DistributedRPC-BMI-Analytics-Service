# Distributed BMI Calculator

[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)
[![C](https://img.shields.io/badge/Language-C-blue.svg)](https://en.wikipedia.org/wiki/C_(programming_language))
[![RPC](https://img.shields.io/badge/Protocol-RPC-green.svg)](https://en.wikipedia.org/wiki/Remote_procedure_call)

A distributed Body Mass Index (BMI) calculator implemented using Remote Procedure Call (RPC) architecture in C. This project demonstrates client-server communication patterns, remote procedure invocation, and distributed system design principles for calculating BMI categories across network boundaries.

## 🚀 Features

- **Distributed Architecture**: Client-server model with RPC communication
- **BMI Calculation**: Remote BMI calculation with category classification
- **Network Communication**: TCP-based RPC protocol implementation
- **Cross-Platform**: Compatible with Unix/Linux systems
- **Professional Documentation**: Comprehensive setup and usage guides

## 📋 Prerequisites

Before running this project, ensure you have the following installed:

- **C Compiler**: GCC or Clang
- **RPC Development Tools**: 
  - `rpcgen` (RPC Protocol Compiler)
  - `libc-dev` or equivalent development libraries
- **Make**: Build automation tool
- **Network Access**: For client-server communication

### Installation on Ubuntu/Debian:
```bash
sudo apt-get update
sudo apt-get install build-essential rpcbind libc6-dev
```

### Installation on CentOS/RHEL:
```bash
sudo yum groupinstall "Development Tools"
sudo yum install rpcbind glibc-devel
```

## 🛠️ Installation & Build

1. **Clone the repository**:
   ```bash
   git clone https://github.com/Marwan911e/DistributedRPC-BMI-Analytics-Service.git
   cd DistributedRPC-BMI-Analytics-Service
   ```

2. **Generate RPC stubs**:
   ```bash
   rpcgen bmi.x
   ```

3. **Build the project**:
   ```bash
   make -f Makefile.bmi
   ```

4. **Verify build**:
   ```bash
   ls -la bmi_client bmi_server
   ```

## 🚀 Usage

### Starting the Server

1. **Start the RPC server**:
   ```bash
   ./bmi_server
   ```

2. **Verify server is running**:
   ```bash
   rpcinfo -p localhost
   ```

### Running the Client

1. **Run the client** (replace `localhost` with server IP if remote):
   ```bash
   ./bmi_client localhost
   ```

2. **Follow the prompts**:
   ```
   Enter weight (kg): 70.5
   Enter height (m): 1.75
   BMI: 23.02, Category: N
   ```

### BMI Categories

- **U**: Underweight (BMI < 18.5)
- **N**: Normal weight (18.5 ≤ BMI < 25.0)
- **O**: Overweight (BMI ≥ 25.0)

## 🏗️ Architecture

### System Overview

```
┌─────────────────┐    RPC Call    ┌─────────────────┐
│   BMI Client    │ ──────────────► │   BMI Server    │
│                 │                 │                 │
│ - User Input    │                 │ - BMI Logic     │
│ - Display       │                 │ - Category      │
│ - Network Comm  │◄────────────────│ - Network Comm  │
└─────────────────┘    Response     └─────────────────┘
```

### Components

- **`bmi.x`**: RPC interface definition
- **`bmi_client.c`**: Client implementation
- **`bmi_server.c`**: Server implementation
- **Generated Files**:
  - `bmi.h`: Header file with data structures
  - `bmi_clnt.c`: Client stub
  - `bmi_svc.c`: Server skeleton
  - `bmi_xdr.c`: XDR encoding/decoding

### Data Flow

1. Client prompts user for weight and height
2. Client creates RPC connection to server
3. Client sends `bmi_input` struct via RPC
4. Server calculates BMI and determines category
5. Server returns category character
6. Client displays results and closes connection

## 🔧 Development

### Project Structure
```
├── bmi.x              # RPC interface definition
├── bmi_client.c       # Client implementation
├── bmi_server.c       # Server implementation
├── Makefile.bmi       # Build configuration
├── README.md          # This file
├── CONTRIBUTING.md    # Contribution guidelines
└── LICENSE.md         # License information
```

### Building from Source

The project uses a custom Makefile for building:

```bash
# Clean previous builds
make -f Makefile.bmi clean

# Build all components
make -f Makefile.bmi

# Build specific components
make -f Makefile.bmi client
make -f Makefile.bmi server
```

## 🧪 Testing

### Manual Testing

1. **Start server in one terminal**:
   ```bash
   ./bmi_server
   ```

2. **Run client in another terminal**:
   ```bash
   ./bmi_client localhost
   ```

3. **Test different BMI values**:
   - Underweight: weight=50, height=1.70
   - Normal: weight=70, height=1.75
   - Overweight: weight=90, height=1.70

### Network Testing

Test with remote server:
```bash
# On server machine
./bmi_server

# On client machine
./bmi_client <server_ip>
```

## 📚 API Reference

### RPC Interface

```c
struct bmi_input {
    float weight;    // Weight in kilograms
    float height;    // Height in meters
};

char CALCULATE_BMI(bmi_input) = 1;
```

### Return Values

- `'U'`: Underweight (BMI < 18.5)
- `'N'`: Normal weight (18.5 ≤ BMI < 25.0)
- `'O'`: Overweight (BMI ≥ 25.0)

## 🤝 Contributing

We welcome contributions! Please see our [Contributing Guidelines](CONTRIBUTING.md) for details.

### Development Setup

1. Fork the repository
2. Create a feature branch: `git checkout -b feature/amazing-feature`
3. Make your changes
4. Test thoroughly
5. Commit your changes: `git commit -m 'Add amazing feature'`
6. Push to the branch: `git push origin feature/amazing-feature`
7. Open a Pull Request

## 📄 License

This project is licensed under the MIT License - see the [LICENSE.md](LICENSE.md) file for details.

## 👥 Authors

- **Marwan** - *Initial work* - [Marwan911e](https://github.com/Marwan911e)

## 🙏 Acknowledgments

- RPC programming concepts and best practices
- Distributed systems design patterns
- C programming community for best practices

## 📞 Support

If you encounter any issues or have questions:

1. Check the [Issues](https://github.com/Marwan911e/DistributedRPC-BMI-Analytics-Service/issues) page
2. Create a new issue with detailed description
3. Include system information and error messages

---

**Note**: This project is for educational purposes and demonstrates RPC programming concepts in distributed systems.
