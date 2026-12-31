// FUN_004329b0  Windows 0x4329b0

void __fastcall FUN_004329b0(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0xa0) & 0x20000000) == 0) {
    if ((*(uint *)(param_1 + 0xa0) & 0x10000000) == 0) {
      if (DAT_00a6ec58 != 0) {
        (**(code **)(*DAT_00a6ed00 + 0x1ac))(DAT_00a6ed00,0);
        DAT_00a6ec58 = 0;
        return;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x344);
      if (iVar1 != DAT_00a6ec58) {
        (**(code **)(*DAT_00a6ed00 + 0x1ac))(DAT_00a6ed00,iVar1);
        DAT_00a6ec58 = iVar1;
      }
    }
  }
  return;
}

