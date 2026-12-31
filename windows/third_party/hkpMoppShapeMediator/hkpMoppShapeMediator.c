// hkpMoppShapeMediator::hkpMoppShapeMediator(hkpShapeContainer const*)  Windows 0x6ee480

undefined4 * __thiscall FUN_006ee480(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpMoppShapeMediator::vftable;
  param_1[2] = param_2;
  uVar1 = (**(code **)(*param_2 + 4))();
  param_1[3] = uVar1;
  return param_1;
}

