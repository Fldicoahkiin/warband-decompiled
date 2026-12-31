// FUN_0053fe80  Windows 0x53fe80

void FUN_0053fe80(uint *param_1)

{
  undefined8 uVar1;
  
  uVar1 = __allshl();
  *param_1 = *param_1 & ~(uint)uVar1;
  param_1[1] = param_1[1] & ~(uint)((ulonglong)uVar1 >> 0x20);
  uVar1 = __allshl();
  *param_1 = *param_1 | (uint)uVar1;
  param_1[1] = param_1[1] | (uint)((ulonglong)uVar1 >> 0x20);
  return;
}

