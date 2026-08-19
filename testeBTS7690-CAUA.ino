// Define os pinos conectados à ponte H
const int RPWM_PIN = 5; // Pino PWM para velocidade do motor direito
const int LPWM_PIN = 6; // Pino PWM para velocidade do motor esquerdo
const int R_EN_PIN = 7;  // Pino de habilitação do motor direito
const int L_EN_PIN = 8;  // Pino de habilitação do motor esquerdo

void setup() {
  // Configura os pinos como saída
  pinMode(RPWM_PIN, OUTPUT);
  pinMode(LPWM_PIN, OUTPUT);
  pinMode(R_EN_PIN, OUTPUT);
  pinMode(L_EN_PIN, OUTPUT);

  Serial.begin(9600); // Inicia a comunicação serial para debug
  Serial.println("Teste da ponte H BTS7960 iniciado.");
}

void loop() {
  // Testa o motor direito
  testMotor(RPWM_PIN, R_EN_PIN, "Motor Direito");

  // Testa o motor esquerdo
  testMotor(LPWM_PIN, L_EN_PIN, "Motor Esquerdo");

  delay(2000); // Aguarda 2 segundos entre os testes
}

void testMotor(int pwmPin, int enablePin, String motorName) {
  Serial.print("Testando ");
  Serial.println(motorName);

  // Liga o motor em uma direção
  digitalWrite(enablePin, HIGH);
  analogWrite(pwmPin, 127); // Define velocidade média
  delay(1000);

  // Inverte a direção
  digitalWrite(enablePin, LOW);
  analogWrite(pwmPin, 127);
  delay(1000);
  digitalWrite(enablePin, HIGH);
    delay(1000);

  //Desliga o motor
  digitalWrite(enablePin, LOW);
  analogWrite(pwmPin, 0);
    delay(1000);
  Serial.print("Teste de ");
  Serial.print(motorName);
    Serial.println(" concluído.");

  delay(1000);
}
