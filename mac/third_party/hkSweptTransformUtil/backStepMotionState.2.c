// hkSweptTransformUtil::backStepMotionState(float, hkMotionState&)  macOS 0x100802ac0

undefined8 FUN_100802ac0(undefined4 param_1,undefined8 param_2)

{
  undefined8 in_RAX;
  undefined8 local_8;
  
  local_8 = CONCAT44((int)((ulong)in_RAX >> 0x20),param_1);
  FUN_1008026c0(&local_8,param_2);
  return local_8;
}

