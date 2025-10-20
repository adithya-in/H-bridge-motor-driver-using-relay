# H-bridge-motor-driver-using-relay
Making a motor driver using relay that can rotate motor in forward and backword direction



# Relay-Based H-Bridge Motor Driver

This project demonstrates a simple **H-Bridge motor driver** built using **two bare relays** controlled by an **Arduino Nano**.  
It allows a DC motor to rotate **forward** and **backward** by switching the relays — a simple, low-cost way to understand H-Bridge operation.

---

## ⚙️ Features

- Built with **2 SPDT bare relays**
- Controls **motor direction** (Forward / Reverse)
- Simple logic using **two Arduino digital pins**
- Works with **6V–12V DC motors**
- Provides **electrical isolation** between motor and control circuit
- Ideal for **beginners** and **educational projects**

---

## 🧩 Components Required

| Component | Quantity | Description |
|------------|-----------|-------------|
| Arduino Nano | 1 | Microcontroller for control logic |
| Bare Relay (SPDT) | 2 | For switching motor polarity |
| DC Motor | 1 | Load |
| Flyback Diodes | 2 | Protection for relay coils |
| Power Supply | 1 | 6–12V DC source |
| Jumper Wires | — | For connections |

---

## ⚡ Circuit Description

Two relays are used to reverse the polarity applied to the motor terminals.

- **Relay 1 ON**, **Relay 2 OFF** → Motor rotates **Forward**  
- **Relay 1 OFF**, **Relay 2 ON** → Motor rotates **Backward**  
- **Both OFF** → Motor **stops (coasts)**  
- **Both ON** → Motor **brakes**

> ⚠️ Important: Avoid turning both relays ON simultaneously to prevent short circuits.

---

## 🔌 Pin Connections

| Arduino Pin | Relay Channel | Function |
|--------------|----------------|-----------|
| D2 | Relay 1 | Forward Control |
| D3 | Relay 2 | Reverse Control |
| 5V | Relay VCC | Relay Power |
| GND | Relay GND | Common Ground |

---

## 🧠 Arduino Code

The control code is provided separately in the file:  
[`motor_driver.ino`](motor_driver.ino)

---

## 🛠️ Notes

- Use flyback diodes across relay coils for protection.  
- If the motor draws high current, use a separate motor power supply.  
- Not suitable for PWM speed control — use MOSFET drivers for that.  
- Add LED indicators to show relay status if desired.

---
