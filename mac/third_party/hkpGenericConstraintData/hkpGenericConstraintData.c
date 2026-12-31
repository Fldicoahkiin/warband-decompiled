// hkpGenericConstraintData::hkpGenericConstraintData(hkFinishLoadedObjectFlag)  macOS 0x1007b7b70

void FUN_1007b7b70(undefined8 *param_1,int param_2)

{
  FUN_1008351c0();
  *param_1 = &PTR_thunk_FUN_1007b7bd0_100db6c60;
  if (param_2 == 0) {
    FUN_1007c5360(param_1 + 8,0);
    return;
  }
  FUN_10083e9a0(param_1 + 4,param_1[6]);
  FUN_1007c5360(param_1 + 8,param_2);
  FUN_10083e9a0(param_1 + 4,param_1);
  return;
}

