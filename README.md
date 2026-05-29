# Voting Results Analyzer

A C++ console application that records votes for multiple candidates, counts valid and rejected votes, calculates vote percentages, and prints a formatted election summary.

## Features

- Accepts votes for five candidates
- Identifies rejected votes
- Calculates total valid votes
- Calculates percentage share per candidate
- Displays a clean voting result table

## Concepts Demonstrated

- Arrays / vectors
- Loops
- Conditional logic
- Percentage calculations
- Formatted console output

## Run

```bash
g++ src/main.cpp -o voting_analyzer
./voting_analyzer
```


## Build and Run

```bash
g++ -std=c++17 -Wall -Wextra -pedantic src/main.cpp -o app
./app
```

Or using the included Makefile:

```bash
make
make run
```
