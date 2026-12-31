// FUN_006cecc0  Windows 0x6cecc0

void __thiscall FUN_006cecc0(undefined4 *param_1,undefined4 param_2)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpSimpleConstraintContactMgr::Factory::vftable;
  param_1[2] = param_2;
  return;
}

