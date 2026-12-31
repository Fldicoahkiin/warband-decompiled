// hkpGenericConstraintDataScheme::hkpGenericConstraintDataScheme(hkFinishLoadedObjectFlag)  macOS 0x1007c5360

void FUN_1007c5360(undefined8 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = 0;
    *param_1 = 0;
    *(undefined4 *)((long)param_1 + 4) = 0x20;
    FUN_1007b4c50(param_1 + 4,param_1);
    *(undefined4 *)param_1 = *(undefined4 *)((long)param_1 + 4);
  }
  return;
}

