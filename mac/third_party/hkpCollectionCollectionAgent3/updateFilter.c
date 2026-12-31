// hkpCollectionCollectionAgent3::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&)  macOS 0x100887740

void FUN_100887740(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  plVar1 = (long *)*param_4;
  local_20 = param_7;
  local_50 = param_3;
  local_48 = param_4;
  local_30 = param_5;
  local_28 = param_6;
  local_40 = (**(code **)(*(long *)*param_3 + 0x80))();
  local_38 = (**(code **)(*plVar1 + 0x80))(plVar1);
  FUN_1008bf620(param_2 + 8,&local_50);
  return;
}

