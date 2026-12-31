// hkpMoppCachedShapeMediator::hkpMoppCachedShapeMediator(hkpShapeContainer const*)  Windows 0x6ef0f0

undefined4 * __thiscall FUN_006ef0f0(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpMoppCachedShapeMediator::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x80000000;
  param_1[5] = param_2;
  uVar1 = (**(code **)(*param_2 + 4))();
  param_1[6] = uVar1;
  return param_1;
}

