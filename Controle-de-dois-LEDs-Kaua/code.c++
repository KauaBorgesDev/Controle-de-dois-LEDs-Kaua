int ledV = 6;
int ledA = 5;
int botao = 4;

int quantidade = 0;

bool valorBotao = HIGH;
bool ultimoEstado = HIGH;

void setup()
{
  pinMode(ledV, OUTPUT);
  pinMode(ledA, OUTPUT);
  pinMode(botao, INPUT_PULLUP);
}

void loop()
{
  valorBotao = digitalRead(botao);

  if (valorBotao == LOW && ultimoEstado == HIGH)
  {
    quantidade++;

    if (quantidade == 1)
    {
      digitalWrite(ledV, HIGH);
      digitalWrite(ledA, LOW);
    }

    if (quantidade == 2)
    {
      digitalWrite(ledV, LOW);
      digitalWrite(ledA, HIGH);
    }

    if (quantidade == 3)
    {
      digitalWrite(ledV, LOW);
      digitalWrite(ledA, LOW);

      quantidade = 0;
    }
  }

  ultimoEstado = valorBotao;
  
}

    