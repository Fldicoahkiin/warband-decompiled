// FUN_006c1db0  Windows 0x6c1db0

undefined4 * __thiscall FUN_006c1db0(undefined4 *param_1,undefined4 param_2)

{
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined1 local_8 [8];
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = hkpBreakableConstraintData::vftable;
  *(undefined2 *)(param_1 + 3) = 1;
  param_1[8] = 0x41200000;
  param_1[6] = param_2;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  FUN_00644790();
  (**(code **)(*(int *)param_1[6] + 0x24))(1,local_8);
  *(undefined2 *)(param_1 + 7) = unaff_DI;
  *(undefined2 *)((int)param_1 + 0x1e) = unaff_SI;
  FUN_006b1390(param_1);
  return param_1;
}

