// hkpBreakableConstraintData::hkpBreakableConstraintData(hkpConstraintData*)  macOS 0x1007e71a0

void FUN_1007e71a0(undefined8 *param_1)

{
  undefined8 in_RAX;
  undefined8 local_18;
  
  local_18 = in_RAX;
  FUN_10083a170();
  *param_1 = &PTR_FUN_100db9750;
  *(undefined2 *)(param_1 + 4) = 1;
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0x41200000;
  *(undefined2 *)(param_1 + 9) = 0;
  (**(code **)(*(long *)param_1[3] + 0xa0))((long *)param_1[3],1,&local_18);
  *(undefined2 *)(param_1 + 8) = (undefined2)local_18;
  *(undefined2 *)((long)param_1 + 0x42) = local_18._4_2_;
  FUN_10083e9a0(param_1 + 4,param_1);
  return;
}

