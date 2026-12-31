// FUN_10000ee90  macOS 0x10000ee90

void FUN_10000ee90(undefined8 *param_1)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 1) = 0;
  uVar1 = *(uint *)((long)param_1 + 0xc);
  if (-1 < (int)uVar1) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*param_1,(uVar1 & 0x3fffffff) + uVar1 * 4);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

