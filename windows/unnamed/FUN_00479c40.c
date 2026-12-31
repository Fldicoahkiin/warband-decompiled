// FUN_00479c40  Windows 0x479c40

void __fastcall FUN_00479c40(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0x13;
  puVar3 = (undefined4 *)(param_1 + 0xf5fc);
  do {
    piVar1 = puVar3 + -0x180;
    puVar3 = puVar3 + -0x180;
    if (*piVar1 != 0) {
      FUN_00624159(*piVar1);
      *puVar3 = 0;
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = 0x13;
  puVar3 = (undefined4 *)(param_1 + 0x7df4);
  do {
    piVar1 = puVar3 + -0x180;
    puVar3 = puVar3 + -0x180;
    if (*piVar1 != 0) {
      FUN_00624159(*piVar1);
      *puVar3 = 0;
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}

