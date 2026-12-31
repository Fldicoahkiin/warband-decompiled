// FUN_007446f0  Windows 0x7446f0

void __thiscall FUN_007446f0(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (param_2 < *(float *)(*(int *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) + 0x14)) {
        FUN_00744580();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

