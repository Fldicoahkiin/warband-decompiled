// hkpWheelFrictionConstraintData::setMaxFrictionForce(float)  macOS 0x1008339a0

void FUN_1008339a0(undefined4 param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  
  lVar1 = *(long *)(param_3 + 0xc0);
  *(undefined4 *)(lVar1 + 0x1c) = param_1;
  *(undefined4 *)(lVar1 + 0x20) = param_2;
  return;
}

