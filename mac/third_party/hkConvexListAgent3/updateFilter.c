// hkConvexListAgent3::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&)  macOS 0x1008a7510

void FUN_1008a7510(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if ((*(byte *)(param_2 + 0xb) & 0x20) == 0) {
    local_58 = (**(code **)(*(long *)*param_4 + 0x80))();
    local_40 = param_7;
    local_70 = param_3;
    local_68 = param_4;
    local_50 = param_5;
    local_48 = param_6;
    FUN_1008bf610(param_2 + 0x14,&local_70);
  }
  return;
}

