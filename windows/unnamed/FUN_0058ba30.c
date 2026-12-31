// FUN_0058ba30  Windows 0x58ba30

void __fastcall FUN_0058ba30(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0;
  puVar1 = &DAT_02da35a0;
  piVar3 = (int *)(param_1 + 0x338);
  do {
    if ((~(byte)((uint)*puVar1 >> 8) & 1) != 0) {
      *piVar3 = iVar2;
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    }
    puVar1 = puVar1 + 0x71;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x2da7fc8);
  *(int *)(param_1 + 0x3e0) = iVar4;
  return;
}

