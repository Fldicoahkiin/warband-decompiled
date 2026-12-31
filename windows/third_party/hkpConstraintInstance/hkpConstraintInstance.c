// hkpConstraintInstance::hkpConstraintInstance(hkpEntity*, hkpEntity*, hkpConstraintData*, hkpConstraintInstance::ConstraintPriority)  Windows 0x6aeb70

undefined4 * __thiscall
FUN_006aeb70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  param_1[3] = param_4;
  *param_1 = hkpConstraintInstance::vftable;
  param_1[2] = 0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined1 *)(param_1 + 7) = param_5;
  *(undefined1 *)((int)param_1 + 0x1d) = 1;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0x8000;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0xfffffff0;
  param_1[5] = param_2;
  param_1[6] = param_3;
  param_1[4] = 0;
  FUN_00644710();
  FUN_00644790();
  if (param_1[6] != 0) {
    FUN_00644790();
  }
  FUN_00644790();
  FUN_00644760();
  return param_1;
}

