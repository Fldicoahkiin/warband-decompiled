// FUN_100867e90  macOS 0x100867e90

void FUN_100867e90(long param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  *(undefined4 *)(param_3 + 8) = 0;
  FUN_1008686a0(uVar1,param_2,0,1,param_3);
  return;
}

