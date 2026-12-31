// FUN_00402a20  Windows 0x402a20

int __fastcall FUN_00402a20(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_2 [2];
  
  iVar2 = 0;
  if (DAT_008613dd != '\0') {
    WaitForSingleObject(DAT_008b8258,0xffffffff);
    if (DAT_008613dd != '\0') {
      FUN_0046b610(1);
    }
  }
  (**(code **)(*param_1 + 0x48))(1);
  param_1[0x3e] = param_1[0x3a] - param_1[0x38];
  param_1[0x3f] = param_1[0x3b] - param_1[0x39];
  if (param_1[3] != 0) {
    iVar2 = (**(code **)(*DAT_00a6ed00 + 0x14))(DAT_00a6ed00);
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                ("WARNING: evict_managed_resources failed: ");
      piVar1 = (int *)(**(code **)(*piVar1 + 0x20))(auStack_2 + -10);
      (**(code **)(*piVar1 + 0x28))(&DAT_007bf1fc);
    }
    iVar2 = FUN_00402790();
    if (iVar2 < 0) {
      if (iVar2 != -0x7789fe84) {
        iVar2 = -0x7dfffff4;
      }
      FUN_00401550(iVar2,1);
    }
  }
  (**(code **)(*param_1 + 0x48))(0);
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  return iVar2;
}

