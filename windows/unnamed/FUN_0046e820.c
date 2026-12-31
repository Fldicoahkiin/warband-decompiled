// FUN_0046e820  Windows 0x46e820

void __thiscall FUN_0046e820(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x5f0) + 0x10 <= *(int *)(param_1 + 0x5ec)) {
    local_8 = 0;
    local_4 = 0x10;
    uVar1 = FUN_0046df40(&local_4,&local_8);
    uVar1 = uVar1 & 0xffff;
    if (((int)uVar1 < param_3) &&
       (local_4 = uVar1 * 8, *(int *)(param_1 + 0x5f0) + local_4 <= *(int *)(param_1 + 0x5ec))) {
      param_3 = 0;
      FUN_0046d760(*(undefined4 *)(param_1 + 0x5e8),(int *)(param_1 + 0x5f0),param_2,&local_4,
                   &param_3);
      *(undefined1 *)(uVar1 + param_2) = 0;
    }
  }
  return;
}

