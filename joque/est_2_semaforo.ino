// ESTADO 2: Semafóro de transição
void semaforoLargada() {
  displayLinha("   PREPARAR!    ", 0);

  displayLinha("       3        ", 1);
  delay(1000);

  displayLinha("       2        ", 1);
  delay(1000);

  displayLinha("       1        ", 1);
  delay(1000);

  displayLinha("    VALENDO!    ", 0);
  displayLinha("    VALENDO!    ", 1);
  delay(300);
}