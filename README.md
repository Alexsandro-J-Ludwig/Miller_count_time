# ⏱️ Contador de tempo – Planeta Miller (Interestelar)

## 🌌 Como funciona
O sistema simula a passagem do tempo no planeta Miller utilizando um contador visual com LEDs controlados por um 74HC595.

A cada 178,57 ms, um novo LED é acionado em sequência. Quando os 7 LEDs são acesos, representa a passagem de um ciclo completo de tempo relativo (analogamente a um “dia” no contexto do projeto).

Durante esse processo, um buzzer passivo emite “ticks” periódicos a cada 1,25 segundos, simulando um relógio sincronizado com a trilha sonora e a sensação de tempo acelerado no planeta Miller, inspirado no filme Interestelar 🚀⏱️

## 🔧 Componentes utilizados
- 1x ESP32 DevKit
- 1x Protoboard
- 1x 74HC595 (Shift Register)
- 1x Buzzer passivo
- 6x LEDs vermelhos
- 1x LED branco
- 7x resistores de 330 Ω
- Jumpers diversos

## 💻 Software utilizado
- Simulação: Wokwi
- Linguagem: C++ (Arduino Framework)
- IDE: PlatformIO

## ⚙️ Conceito do sistema
LEDs representam unidades de tempo progressivas
O 74HC595 expande as saídas do ESP32
O buzzer representa “ticks” de relógio ambiental
O sistema é baseado em temporização assíncrona com millis()

## 🌠 Inspiração
Inspirado na dilatação temporal extrema do planeta Miller no filme Interestelar, onde segundos na superfície equivalem a horas fora do planeta.