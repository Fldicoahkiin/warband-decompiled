// hkpReportContactMgr::addContactPointImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, hkpGskCache const*, hkContactPoint&)  macOS 0x1007c7210

undefined2
FUN_1007c7210(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5,
             undefined8 param_6,float *param_7)

{
  long lVar1;
  long lVar2;
  undefined2 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  float *local_60;
  undefined8 local_58;
  undefined8 local_50;
  float local_48;
  int local_44;
  long *local_40;
  undefined8 local_38;
  long local_30;
  undefined2 local_28;
  undefined2 local_26;
  
  lVar1 = param_1[3];
  lVar2 = param_1[4];
  fVar7 = *param_7 - *(float *)(lVar1 + 0x1c0);
  fVar4 = param_7[1] - *(float *)(lVar1 + 0x1c4);
  fVar8 = param_7[2] - *(float *)(lVar1 + 0x1c8);
  fVar9 = *param_7 - *(float *)(lVar2 + 0x1c0);
  fVar5 = param_7[1] - *(float *)(lVar2 + 0x1c4);
  fVar6 = param_7[2] - *(float *)(lVar2 + 0x1c8);
  local_48 = (((fVar5 * *(float *)(lVar2 + 0x240) - fVar9 * *(float *)(lVar2 + 0x244)) +
              *(float *)(lVar2 + 0x238)) -
             ((fVar4 * *(float *)(lVar1 + 0x240) - fVar7 * *(float *)(lVar1 + 0x244)) +
             *(float *)(lVar1 + 0x238))) * param_7[6] +
             (((*(float *)(lVar2 + 0x248) * fVar9 - fVar6 * *(float *)(lVar2 + 0x240)) +
              *(float *)(lVar2 + 0x234)) -
             ((*(float *)(lVar1 + 0x248) * fVar7 - fVar8 * *(float *)(lVar1 + 0x240)) +
             *(float *)(lVar1 + 0x234))) * param_7[5] +
             (((*(float *)(lVar2 + 0x244) * fVar6 - fVar5 * *(float *)(lVar2 + 0x248)) +
              *(float *)(lVar2 + 0x230)) -
             ((*(float *)(lVar1 + 0x244) * fVar8 - fVar4 * *(float *)(lVar1 + 0x248)) +
             *(float *)(lVar1 + 0x230))) * param_7[4];
  local_70 = 1;
  local_60 = param_7;
  local_50 = 0;
  local_44 = 0;
  local_28 = 0;
  if (*(int *)((long)param_1 + 0xc) == 0) {
    local_26 = *(undefined2 *)((long)param_1 + 0x1a);
  }
  else {
    local_26 = 0;
  }
  local_80 = param_2;
  local_78 = param_3;
  local_58 = param_6;
  local_40 = param_1;
  local_38 = param_4;
  local_30 = param_5;
  FUN_1007d0f00(param_1[2],&local_80);
  if (*(short *)(lVar1 + 0x298) != 0) {
    FUN_1007c47a0(lVar1,&local_80);
  }
  if (*(short *)(lVar2 + 0x298) != 0) {
    FUN_1007c47a0(lVar2,&local_80);
  }
  if (local_44 == 1) {
    (**(code **)(*param_1 + 0x38))(param_1,0,*(undefined8 *)(param_5 + 8));
    uVar3 = 0xffff;
  }
  else {
    *(undefined2 *)(param_1 + 5) = local_26;
    uVar3 = 0;
  }
  return uVar3;
}

