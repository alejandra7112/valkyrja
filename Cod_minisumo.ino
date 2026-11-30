

//MOTORES

int positivoIZQ = 14;
int negativoIZQ = 15;
int ctrlIZQ = 9;

int positivoDER = 16;
int negativoDER = 17;
int ctrlDER = 10;

//SEGUIDORES DE LINEA
int sensorIZQ = 18;
int sensorDER = 19;

int DATsensorIZQ = 0;
int DATsensorDER = 0;

int triggeradelante = 2;
int echoadelante = 4;

//MOVIMIENTO RECTILINEO UNIFORME
float velocidad = 0.017;

int distanciaadelante;
int tiempoadelante;

void setup() {
  delay(3500);
  Serial.begin(9600);
 

  //infrarojo
  pinMode(sensorIZQ, INPUT);
  pinMode(sensorDER, INPUT);

  //MOTORES
  pinMode(positivoIZQ, OUTPUT);
  pinMode(negativoIZQ, OUTPUT);
  pinMode(ctrlIZQ, OUTPUT);

  pinMode(positivoDER, OUTPUT);
  pinMode(negativoDER, OUTPUT);
  pinMode(ctrlDER, OUTPUT);

  pinMode(triggeradelante, OUTPUT);
  pinMode(echoadelante, INPUT);
}

void Sendistancia() {


  digitalWrite(triggeradelante, HIGH);
  delayMicroseconds(10);
  digitalWrite(triggeradelante, LOW);

  tiempoadelante = pulseIn(echoadelante, HIGH);

  distanciaadelante = velocidad * tiempoadelante;

  //Serial.println(distanciaadelante);

  delay(50);
}

void ataque() {

  digitalWrite(positivoIZQ, HIGH);
  digitalWrite(negativoIZQ, LOW);
  analogWrite(ctrlIZQ, 255);


  digitalWrite(positivoDER, HIGH);
  digitalWrite(negativoDER, LOW);
  analogWrite(ctrlDER, 255);
  Serial.println("ataque");
}

void ataquetrasero() {

  digitalWrite(positivoIZQ, HIGH);
  digitalWrite(negativoIZQ, LOW);
  analogWrite(ctrlIZQ, 255);


  digitalWrite(positivoDER, HIGH);
  digitalWrite(negativoDER, LOW);
  analogWrite(ctrlDER, 255);
  Serial.println("ataquetrasero");
  //infrarojo();
}

void atras() {

  digitalWrite(positivoIZQ, HIGH);
  digitalWrite(negativoIZQ, LOW);
  analogWrite(ctrlIZQ, 190);


  digitalWrite(positivoDER, HIGH);
  digitalWrite(negativoDER, LOW);
  analogWrite(ctrlDER, 190);
  Serial.println("atras");
}


void izquierda() {

  digitalWrite(positivoIZQ, HIGH);
  digitalWrite(negativoIZQ, LOW);
  analogWrite(ctrlIZQ, 120);

  digitalWrite(positivoDER, LOW);
  digitalWrite(negativoDER, HIGH);
  analogWrite(ctrlDER, 120);
  Serial.println("izquierda");
}


void derecha() {

  digitalWrite(positivoIZQ, LOW);
  digitalWrite(negativoIZQ, HIGH);
  analogWrite(ctrlIZQ, 80);

  digitalWrite(positivoDER, HIGH);
  digitalWrite(negativoDER, LOW);
  analogWrite(ctrlDER, 80);
  Serial.println("derecha");
}

void parar() {

  digitalWrite(positivoIZQ, LOW);
  digitalWrite(negativoIZQ, HIGH);
  analogWrite(ctrlIZQ, 0);

  digitalWrite(positivoDER, HIGH);
  digitalWrite(negativoDER, LOW);
  analogWrite(ctrlDER, 0);
}

void infrarojo() {

  Sendistancia();


  //combate//

  if (DATsensorIZQ == 0 && DATsensorDER == 0 && distanciaadelante > 30) {

    derecha();
    
  }


  if (distanciaadelante < 30 && DATsensorIZQ == 0 && DATsensorDER == 0) {

    ataque();
    
  }
}



void loop() {


  infrarojo();

  
}