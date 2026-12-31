// hkpMalleableConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  macOS 0x1007d6310

void FUN_1007d6310(long param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined1 local_a8 [16];
  short *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = param_2[0xe];
  uStack_10 = param_2[0xf];
  local_28 = param_2[0xc];
  uStack_20 = param_2[0xd];
  local_38 = param_2[10];
  uStack_30 = param_2[0xb];
  local_48 = param_2[8];
  uStack_40 = param_2[9];
  local_88 = *param_2;
  uStack_80 = param_2[1];
  local_78 = *(undefined4 *)(param_2 + 2);
  uStack_74 = *(undefined4 *)((long)param_2 + 0x14);
  uStack_70 = *(undefined4 *)(param_2 + 3);
  uStack_6c = *(undefined4 *)((long)param_2 + 0x1c);
  local_68 = *(undefined4 *)(param_2 + 4);
  uStack_60 = *(undefined4 *)(param_2 + 5);
  uStack_5c = *(undefined4 *)((long)param_2 + 0x2c);
  local_58 = *(undefined4 *)(param_2 + 6);
  uStack_54 = *(undefined4 *)((long)param_2 + 0x34);
  uStack_50 = *(undefined4 *)(param_2 + 7);
  uStack_4c = *(undefined4 *)((long)param_2 + 0x3c);
  fStack_64 = *(float *)((long)param_2 + 0x24) * *(float *)(param_1 + 0x40);
  local_8c = 0;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x30))(*(long **)(param_1 + 0x18),local_a8);
  if (*local_98 == 0x1e) {
    FUN_10077cce0(local_98,&local_88,1,param_3);
  }
  else {
    FUN_100760500(local_98,local_90,&local_88,param_3);
  }
  return;
}

