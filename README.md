# banking_system

A Banking Management System written in C for learning and practicing structures, pointers, dynamic memory, file handling, and modular programming.

## Features

Planned features:

- Customer registration
- Account creation
- Deposits and withdrawals
- Balance management
- Transaction history
- CSV-based data storage
- Dynamic memory management
- Unit tests

## Project Structure

```text
banking_system/
├── src/
│   ├── main.c
│   ├── account.c
│   ├── customer.c
│   ├── transaction.c
│   └── banking_engine.c
├── include/
│   ├── account.h
│   ├── customer.h
│   ├── transaction.h
│   └── banking_engine.h
├── lib/
│   ├── memory_utils.c
│   └── memory_utils.h
├── data/
│   ├── accounts.csv
│   ├── customers.csv
│   └── transactions.csv
├── tests/
│   ├── test_account.c
│   ├── test_customer.c
│   └── test_transaction.c
├── Makefile
├── LICENSE
└── README.md
```

## Requirements

- GCC or another C compiler
- GNU Make
- A terminal or command prompt

## Build

Clone the repository:

```bash
git clone https://github.com/tech-fts/banking_system.git
cd banking_system
```

Compile the project:

```bash
gcc -Iinclude -Ilib src/*.c lib/*.c -o banking_system
```

## Run

```bash
./banking_system
```

## Development Status

This project is in an early development stage. Several source and test files are currently empty or incomplete.

Known work remaining:

- Implement customer, account, and transaction functionality
- Correct function declarations and pointer usage
- Fix memory allocation and reallocation code
- Add input validation and error handling
- Implement persistent CSV storage
- Complete the `Makefile`
- Add working unit tests

## License

This project is licensed under the MIT License. See [LICENSE](LICENSE) for details.
