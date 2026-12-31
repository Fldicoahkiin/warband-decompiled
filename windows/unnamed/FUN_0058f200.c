// FUN_0058f200  Windows 0x58f200

undefined4 __fastcall FUN_0058f200(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x140);
  if ((((*(float *)(iVar1 + 0x19c) < DAT_0086c2bc) &&
       (DAT_0086c2bc < *(float *)(iVar1 + 0x1ac) + *(float *)(iVar1 + 0x19c))) &&
      (*(float *)(iVar1 + 0x1a0) < DAT_0086c2c0)) &&
     (DAT_0086c2c0 < *(float *)(iVar1 + 0x1b0) + *(float *)(iVar1 + 0x1a0))) {
    return 1;
  }
  return 0;
}

