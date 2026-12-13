/*
Autor: Daniel Miguel Perozo Medina 
Fecha: 13/12/2026 
*/ 
#define pinInicial 12
#define cantidadeBombillas 6

int pinMotor = pinInicial - cantidadeBombillas;
  int tempoEspera = 500;

void setup()
{
  for (int i = pinInicial; i > cantidadeBombillas; i --){
    pinMode(i, OUTPUT);
  }
  pinMode(pinMotor, OUTPUT);
  Serial.begin(9600);
  Serial.println("Iniciando control, introduza unha das ordes dispoñibles para comezar: ON, ECO01, ECO02.");
  Serial.println("Para deter o funcionamento, introduza OFF, ou unha orde distinta das mencionadas.");
}

void loop()
{
  if (Serial.available()){
    String orde = Serial.readString();
    if (orde == "ON"){
      Serial.println("Comezando orde ON.");
      comezarOrdeON();
    }
    else if (orde == "ECO01"){
      Serial.println("Comezando orde ECO01.");
      comezarOrdeECO01();
    }
    else if (orde == "ECO02"){
      Serial.println("Comezando orde ECO02.");
      comezarOrdeECO02();
    }
    else {
      Serial.println("Detendo funcionamento");
      comezarOrdeOFF();
    }
  }  
}

void comezarOrdeON(){
  int i = pinInicial;
  while (i > cantidadeBombillas){  
  	digitalWrite(i, HIGH);
    delay(tempoEspera);
    i--;
  }
  digitalWrite(pinMotor, HIGH);
}

void comezarOrdeECO01(){
  int i = pinInicial;
  while (i > cantidadeBombillas){
    if (i % 2 == 1){  
  	  digitalWrite(i, HIGH);
    }
    else {
      digitalWrite(i, LOW);
    }
    i--;  
  }
  digitalWrite(pinMotor, HIGH);
}

void comezarOrdeECO02(){
  int i = pinInicial;
  while (i > cantidadeBombillas){
    if (i % 2 == 0){  
  	  digitalWrite(i, HIGH);
    }
    else {
      digitalWrite(i, LOW);
    }
    i--;  
  }
  digitalWrite(pinMotor, HIGH);
}

void comezarOrdeOFF(){
  int i = pinInicial;
  while (i > cantidadeBombillas){  
  	digitalWrite(i, LOW);
    delay(tempoEspera);
    i--;
  }
  digitalWrite(pinMotor, LOW);
}