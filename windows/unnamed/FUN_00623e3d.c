// FUN_00623e3d  Windows 0x623e3d

undefined4 __fastcall FUN_00623e3d(undefined4 param_1)

{
  LONG LVar1;
  undefined *puVar2;
  
  LVar1 = InterlockedIncrement((LONG *)&DAT_00862bb4);
  if (LVar1 == 0) {
    puVar2 = &DAT_02dabea8;
    do {
      FUN_00623e97(puVar2);
      puVar2 = puVar2 + 0x18;
    } while ((int)puVar2 < 0x2dabf08);
  }
  return param_1;
}

