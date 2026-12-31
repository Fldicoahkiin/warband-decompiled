// FUN_0046e8c0  Windows 0x46e8c0

uint __thiscall FUN_0046e8c0(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x5ec) < *(int *)(param_1 + 0x5f0) + 10) {
    return 0;
  }
  local_8 = 0;
  local_4 = 10;
  uVar1 = FUN_0046df40(&local_4,&local_8);
  uVar1 = uVar1 & 0xffff;
  if ((param_3 < (int)uVar1) ||
     (local_4 = uVar1 * 8, *(int *)(param_1 + 0x5ec) < *(int *)(param_1 + 0x5f0) + local_4)) {
    return 0;
  }
  param_3 = 0;
  FUN_0046d760(*(undefined4 *)(param_1 + 0x5e8),(int *)(param_1 + 0x5f0),param_2,&local_4,&param_3);
  return uVar1;
}

