// rglString::operator=(rglString const&)  macOS 0x100ab1816

void FUN_100ab1816(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = param_2[5];
  FUN_100ab1674(param_1,uVar1);
  if ((ulong)uVar1 != 0) {
    _memcpy(*(void **)(param_1 + 2),*(void **)(param_2 + 2),(ulong)uVar1);
  }
  param_1[5] = uVar1;
  if (*(long *)(param_1 + 2) != 0) {
    *(undefined1 *)(*(long *)(param_1 + 2) + (long)(int)uVar1) = 0;
  }
  *param_1 = *param_2;
  return;
}

