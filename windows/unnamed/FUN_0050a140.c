// FUN_0050a140  Windows 0x50a140

undefined4 __fastcall FUN_0050a140(int param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int local_4;
  
  piVar3 = (int *)(param_1 + 0x134);
  local_4 = 0x10;
  puVar2 = (uint *)(param_1 + 0xab0);
  do {
    iVar1 = piVar3[-1];
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
      piVar3[-1] = 0;
    }
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
      *piVar3 = 0;
    }
    iVar1 = piVar3[1];
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
      piVar3[1] = 0;
    }
    iVar1 = piVar3[2];
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
      piVar3[2] = 0;
    }
    iVar1 = piVar3[3];
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
      piVar3[3] = 0;
    }
    iVar1 = piVar3[4];
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
      piVar3[4] = 0;
    }
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    piVar3 = piVar3 + 6;
    local_4 = local_4 + -1;
    *puVar2 = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3579ae44;
    puVar2 = puVar2 + 1;
  } while (local_4 != 0);
  return 0;
}

