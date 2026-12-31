// FUN_0056fd50  Windows 0x56fd50

undefined1 __fastcall FUN_0056fd50(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param_1 + 0x108) != '\0') {
    return *(undefined1 *)(param_1 + 0x109);
  }
  puVar2 = &DAT_0081528c;
  do {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x104) + 0x28))
                      (*(int **)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x114),
                       *(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x24c),0x10000,3,
                       *puVar2);
    if (iVar1 < 0) {
      return 0;
    }
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x8152a8);
  return 1;
}

