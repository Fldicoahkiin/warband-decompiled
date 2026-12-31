// hkpCollectionCollectionAgent3::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&)  Windows 0x6f08c0

void FUN_006f08c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = param_3;
  local_10 = param_5;
  piVar1 = (int *)*param_4;
  local_1c = param_4;
  local_8 = param_7;
  local_c = param_6;
  uStack_18 = (**(code **)(*(int *)*param_3 + 0x10))();
  uStack_14 = (**(code **)(*piVar1 + 0x10))();
  FUN_006fc9a0(param_2,&local_20);
  return;
}

