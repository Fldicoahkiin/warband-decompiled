// FUN_00595120  Windows 0x595120

void __fastcall FUN_00595120(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0xff;
  puVar2 = (undefined4 *)(param_1 + 0x94934);
  do {
    if (puVar2[-0x250] != 0) {
      FUN_00624159(puVar2[-0x250]);
    }
    iVar1 = iVar1 + -1;
    puVar2[-0x250] = 0;
    puVar2[-0x24f] = 0;
    puVar2[-0x24e] = 0;
    puVar2 = puVar2 + -0x250;
  } while (-1 < iVar1);
  return;
}

