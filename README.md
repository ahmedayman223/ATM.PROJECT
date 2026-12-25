# ATM simulator

A C++ console exercise in encapsulation and control flow. The `Account` class keeps the balance and PIN private. The menu calls its methods to check the balance, deposit money and withdraw funds.

## Run locally

From the repository root with a C++ compiler installed:

```sh
g++ -std=c++17 -Wall -Wextra main.cpp -o atm
./atm
```

On Windows, run `atm.exe` from the build directory. You can also open `main.cpp` in Code::Blocks and choose **Build and run**.

## Try a transaction

Use the fictional account ID `12345` and PIN `1111`. Each run starts with a balance of 5,000.

| Menu choice | Amount | Expected result |
| --- | ---: | --- |
| 2 — Deposit | 200 | Balance rises to 5,200 |
| 3 — Withdraw | 300 | Balance falls to 4,900 |
| 3 — Withdraw | 5,000 | Insufficient balance |
| 1 — Check balance | | Balance remains 4,900 |
| 4 — Exit | | Program ends |

## Scope

This exercise uses a single in-memory account. An incorrect login ends the program. Transfers, PIN changes and retries are outside the current implementation. Non-positive amounts are rejected. Failed numeric reads terminate the session. This learning example uses floating-point balances and fictional login values. Never use real credentials. Run `python test_atm.py` with Python 3 and g++ installed for regression tests.

## التشغيل بالعربي

بعد تشغيل البرنامج، أدخل رقم الحساب التجريبي `12345` والرقم السري `1111`. اختار 1 لعرض الرصيد، 2 للإيداع، 3 للسحب، أو 4 للخروج. الرصيد بيرجع إلى 5000 مع كل تشغيل جديد.

