// FUN_0057e640  Windows 0x57e640

/* WARNING: Removing unreachable block (ram,0x0057e674) */

void __fastcall FUN_0057e640(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x2c0);
  while (iVar1 != 0) {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uVar2 = DAT_0085f3a0 >> 0x10 & 3;
    FUN_00542a50(uVar2,*(int *)(param_1 + 0x270 + uVar2 * 4) + 1);
    *(int *)(param_1 + 0x2c0) = *(int *)(param_1 + 0x2c0) + -1;
    iVar1 = *(int *)(param_1 + 0x2c0);
  }
  return;
}

