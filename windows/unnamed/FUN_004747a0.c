// FUN_004747a0  Windows 0x4747a0

void FUN_004747a0(int *param_1)

{
  int iVar1;
  undefined4 local_8;
  uint local_4;
  
  iVar1 = *param_1;
  param_1 = (int *)0x0;
  if (iVar1 == 0) {
    local_8 = 0;
    local_4 = 0x10;
    FUN_0046db60(&local_8,&local_4,&param_1);
    return;
  }
  local_8 = 0x10;
  local_4 = (iVar1 - 1U) % 0xffdc + 1 & 0xffff;
  FUN_0046db60(&local_4,&local_8,&param_1);
  return;
}

