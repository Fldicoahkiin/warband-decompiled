// hkpMoppCachedShapeMediator::hkpMoppCachedShapeMediator(hkpShapeContainer const*)  macOS 0x1007692c0

void FUN_1007692c0(undefined8 *param_1,long *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db34f0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  param_1[4] = param_2;
  uVar1 = (**(code **)(*param_2 + 0x10))(param_2);
  *(undefined4 *)(param_1 + 5) = uVar1;
  return;
}

