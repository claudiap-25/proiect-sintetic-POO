# Note de design

## Principii POO folosite

- **Abstractizare**: `Contributie` este o clasă abstractă cu metode pur virtuale.
- **Moștenire**: `CAS`, `CASS`, `Impozit`, `CAM` derivă din `Contributie`;
  `AngajatIT` și `AngajatPartTime` derivă din `Angajat`.
- **Polimorfism**: `CalculatorContributii` iterează peste o listă de
  `Contributie` și apelează `calculeaza()` fără să cunoască tipul concret.
- **Encapsulare**: câmpurile clasei `Angajat` sunt protejate, cu acces prin
  metode publice și validare în constructor.

## Extensibilitate
O nouă contribuție se adaugă implementând `Contributie` și înregistrând-o prin
`CalculatorContributii::adauga()`, fără a modifica codul existent.
