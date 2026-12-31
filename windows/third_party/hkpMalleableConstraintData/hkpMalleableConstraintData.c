// hkpMalleableConstraintData::hkpMalleableConstraintData(hkpConstraintData*)  Windows 0x6bddd0

undefined4 * __thiscall FUN_006bddd0(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = param_2;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = hkpMalleableConstraintData::vftable;
  *(undefined2 *)(param_1 + 4) = 1;
  param_1[7] = 0x3c23d70a;
  FUN_00644790();
  FUN_006b1390(param_1);
  return param_1;
}

