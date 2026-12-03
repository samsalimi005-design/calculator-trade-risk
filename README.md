# Trade Risk Calculator

A command-line program written in C that calculates the dollar risk of a forex position from the entry price, stop loss, lot size and trade direction.

## Features

- Validates the symbol: letters only, 1 to 6 characters (e.g. `EURUSD`, `AAPL`)
- Accepts Buy (`B`) or Sell (`S`) direction
- Checks that the stop loss is on the correct side of the entry
  - Buy: stop loss must be below entry
  - Sell: stop loss must be above entry
- Re-prompts the user on invalid input instead of crashing

## How it works

Risk is calculated using a standard lot of 100,000 units:

```
Buy:  risk = (entry - stoploss) × lot × 100,000
Sell: risk = (stoploss - entry) × lot × 100,000
```

## Build and run

```bash
gcc calculate_risk.c -o calculate_risk
./calculate_risk
```

## Example

Buying 1 lot of EURUSD at 1.1000 with a stop loss at 1.0950:

```
EURUSD : 500.00 your risk for this position
```

## Limitations

- Assumes standard forex lots (100,000 units), so results are not accurate for stocks
- Does not handle JPY pairs (e.g. `USDJPY`), which use a different pip size
- Symbols with dots or slashes (e.g. `BRK.B`, `EUR/USD`) are rejected

## Concepts used

Structs, pointers to structs, input validation loops, `ctype.h` (`isalpha`)
