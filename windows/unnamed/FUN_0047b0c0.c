// FUN_0047b0c0  Windows 0x47b0c0

void __fastcall FUN_0047b0c0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 1;
  puVar2 = (undefined4 *)(param_1 + 0x24);
  do {
    if (puVar2[-4] != 0) {
      FUN_00624159(puVar2[-4]);
    }
    iVar1 = iVar1 + -1;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2 = puVar2 + -4;
  } while (-1 < iVar1);
  return;
}

