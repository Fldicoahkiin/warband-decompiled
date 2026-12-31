// hkpMoppShapeMediator::hkpMoppShapeMediator(hkpShapeContainer const*)  macOS 0x10077f4e0

void FUN_10077f4e0(undefined8 *param_1,long *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db3950;
  param_1[2] = param_2;
  uVar1 = (**(code **)(*param_2 + 0x10))(param_2);
  *(undefined4 *)(param_1 + 3) = uVar1;
  return;
}

