// FUN_00623e6e  Windows 0x623e6e

void FUN_00623e6e(void)

{
  LONG LVar1;
  undefined *puVar2;
  
  LVar1 = InterlockedDecrement((LONG *)&DAT_00862bb4);
  if (LVar1 < 0) {
    puVar2 = &DAT_02dabea8;
    do {
      FUN_00623ea7(puVar2);
      puVar2 = puVar2 + 0x18;
    } while ((int)puVar2 < 0x2dabf08);
  }
  return;
}

