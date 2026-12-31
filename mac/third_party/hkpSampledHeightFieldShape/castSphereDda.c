// hkpSampledHeightFieldShape::castSphereDda(hkpHeightFieldShape::hkpSphereCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x1008a1990

void FUN_1008a1990(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  DAT_103b8fd78 = 1;
  local_28 = *(undefined4 *)(param_2 + 4);
  uStack_24 = *(undefined4 *)((long)param_2 + 0x24);
  uStack_20 = *(undefined4 *)(param_2 + 5);
  uStack_1c = *(undefined4 *)((long)param_2 + 0x2c);
  local_18 = *(undefined4 *)(param_2 + 6);
  uStack_14 = *(undefined4 *)((long)param_2 + 0x34);
  uStack_10 = *(undefined4 *)(param_2 + 7);
  uStack_c = *(undefined4 *)((long)param_2 + 0x3c);
  local_48 = *param_2;
  uStack_40 = param_2[1];
  local_38 = param_2[2];
  uStack_30 = param_2[3];
  FUN_1008a19f0(*(undefined4 *)((long)param_2 + 0x44),param_1,&local_48,param_3,1,param_4);
  return;
}

