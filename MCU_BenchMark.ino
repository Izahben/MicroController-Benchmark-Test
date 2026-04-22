unsigned long testDuration = 5000; // 5 seconds

bool isPrime(unsigned long n) {
  if (n < 2) return false;
  if (n == 2) return true;
  if (n % 2 == 0) return false;

  for (unsigned long i = 3; i * i <= n; i += 2) {
    if (n % i == 0) return false;
  }
  return true;
}

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("Starting Prime Benchmark...");
  
  unsigned long startTime = millis();
  unsigned long current = 2;
  unsigned long lastPrime = 2;
  unsigned long primeCount = 0;

  while (millis() - startTime < testDuration) {
    if (isPrime(current)) {
      lastPrime = current;
      primeCount++;
    }
    current++;
  }

  unsigned long elapsed = millis() - startTime;

  Serial.println("----- RESULT -----");
  Serial.print("Time (ms): ");
  Serial.println(elapsed);

  Serial.print("Primes found: ");
  Serial.println(primeCount);

  Serial.print("Last prime: ");
  Serial.println(lastPrime);
}

void loop() {
  // do nothing
}