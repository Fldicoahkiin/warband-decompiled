// FUN_006bf450  Windows 0x6bf450

undefined4 * __thiscall FUN_006bf450(undefined4 *param_1,int param_2)

{
  *param_1 = hkpGenericConstraintData::vftable;
  if (param_2 != 0) {
    FUN_006b1390(param_1[5]);
  }
  FUN_006b8910(param_2);
  if (param_2 != 0) {
    FUN_006b1390(param_1);
  }
  return param_1;
}

