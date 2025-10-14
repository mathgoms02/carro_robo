# 🤖 Carro Robô com ESP32

Projeto de um carrinho autônomo feito com **ESP32**, **dois sensores de obstáculos**, **um sensor ultrassônico**, **dois motores DC** e **uma ponte H**.
A ideia é que o robô ande sozinho, detectando obstáculos e desviando deles automaticamente.

---

## ⚙️ O que ele faz

* Anda pra frente quando o caminho está livre.
* Vira pra direita ou esquerda dependendo dos sensores de obstáculo.
* O carro para quando não há leitura nos sensores.
* Se algo estiver muito perto (até 15 cm), ele dá ré e muda de direção.

---

## 🧩 Componentes usados

* 1x ESP32
* 2x Sensores de obstáculo (IR)
* 1x Sensor ultrassônico (HC-SR04)
* 2x Motores DC
* 1x Ponte H (L298N)
* Jumpers, protoboard e fonte/pilha

---

## 🔌 Ligações principais

| Componente                | Pino ESP32   |
| ------------------------- | ------------ |
| Sensor obstáculo 1        | 33           |
| Sensor obstáculo 2        | 32           |
| Ultrassônico TRIG         | 25           |
| Ultrassônico ECHO         | 26           |
| Motor A (IN1 / IN2 / ENA) | 22 / 21 / 19 |
| Motor B (IN3 / IN4 / ENB) | 18 / 5 / 17  |

> Você pode mudar os pinos se quiser, é só ajustar no código. ;)

---

## 🚀 Como usar

1. Clone o projeto:

   ```bash
   git clone https://github.com/mathgoms02/carro_robo.git
   ```
2. Abra o arquivo `mini_car.ino` na **IDE do Arduino**.
3. Instale a biblioteca `Ultrasonic`.
4. Selecione sua placa **ESP32** e a porta correta.
5. Faça o upload.

---

## 👨‍💻 Autores:

**Matheus Gomes**
🔗 [github.com/mathgoms02](https://github.com/mathgoms02)

**Cleiton Fratoni**
🔗 [github.com/cleitonfratoni](https://github.com/cleitonfratoni)

**Vallery Gabriele**
🔗 [github.com/ValleryParente](https://github.com/ValleryParente)



---

## 📜 Licença

Projeto livre para uso educacional e pessoal.
Pode usar, modificar e melhorar à vontade. :D

---

