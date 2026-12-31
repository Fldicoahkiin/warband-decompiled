// hkConvexListAgent3::updateFilter(hkpAgentEntry*, void*, hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*, hkpConstraintOwner&)  Windows 0x6f0180

void FUN_006f0180(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((*(byte *)(param_2 + 0xb) & 0x20) == 0) {
    uStack_14 = (**(code **)(*(int *)*param_4 + 0x10))();
    uStack_20 = param_3;
    uStack_10 = param_5;
    puStack_1c = param_4;
    uStack_c = param_6;
    uStack_8 = param_7;
    FUN_006fc7b0(param_2 + 0x10,&uStack_20);
  }
  return;
}

