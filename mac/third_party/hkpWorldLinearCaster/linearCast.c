// hkpWorldLinearCaster::linearCast(hkpBroadPhase const&, hkpCollidable const*, hkpLinearCastInput const&, hkpCollidableCollidableFilter const*, hkpCollisionInput const&, hkpCollisionAgentConfig*, char*, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x100899180

void FUN_100899180(long param_1,long *param_2,long *param_3,float *param_4,undefined8 param_5,
                  undefined8 *param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                  undefined8 param_10)

{
  float fVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  long local_30;
  
  puVar4 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined8 *)(param_1 + 0x18) = param_9;
  *(undefined8 *)(param_1 + 0x20) = param_10;
  *(float **)(param_1 + 8) = param_4;
  *(long **)(param_1 + 0x28) = param_3;
  *(undefined8 *)(param_1 + 0x10) = param_5;
  *(uint *)(param_1 + 0x30) = (uint)*(byte *)(*param_3 + 0xc);
  *(undefined8 *)(param_1 + 0x60) = param_6[4];
  *(undefined8 *)(param_1 + 0x58) = param_6[3];
  *(undefined8 *)(param_1 + 0x50) = param_6[2];
  uVar2 = *param_6;
  *(undefined8 *)(param_1 + 0x48) = param_6[1];
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_6 + 5);
  uVar2 = param_6[7];
  *(undefined8 *)(param_1 + 0x70) = param_6[6];
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  uVar2 = param_6[9];
  *(undefined8 *)(param_1 + 0x80) = param_6[8];
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  uVar2 = param_6[0xb];
  *(undefined8 *)(param_1 + 0x90) = param_6[10];
  *(undefined8 *)(param_1 + 0x98) = uVar2;
  *(undefined8 *)(param_1 + 0xb8) = param_7;
  local_48 = 0;
  lVar3 = param_3[2];
  fVar7 = *param_4 - *(float *)(lVar3 + 0x30);
  fVar8 = param_4[1] - *(float *)(lVar3 + 0x34);
  fVar9 = param_4[2] - *(float *)(lVar3 + 0x38);
  fVar10 = param_4[3] - *(float *)(lVar3 + 0x3c);
  fVar1 = param_4[5];
  *(float *)(param_1 + 0xa0) = fVar7;
  *(float *)(param_1 + 0xa4) = fVar8;
  *(float *)(param_1 + 0xa8) = fVar9;
  *(float *)(param_1 + 0xac) = fVar10;
  fVar5 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
  fVar6 = 0.0;
  if (0.0 < fVar5) {
    fVar6 = SQRT(fVar5);
  }
  *(float *)(param_1 + 0xb4) = fVar6;
  *(float *)(param_1 + 0x50) = fVar1;
  (**(code **)(*(long *)*param_3 + 0x30))((long *)*param_3,param_3[2],&local_98);
  local_78 = (local_88 - local_98) * 0.5 + local_98;
  local_74 = (local_84 - local_94) * 0.5 + local_94;
  local_70 = (local_80 - local_90) * 0.5 + local_90;
  local_6c = (local_7c - local_8c) * 0.5 + local_8c;
  local_68 = local_78 + fVar7;
  local_64 = fVar8 + local_74;
  local_60 = fVar9 + local_70;
  local_5c = fVar10 + local_6c;
  local_58 = (local_88 - local_98) * 0.5;
  fStack_54 = (local_84 - local_94) * 0.5;
  fStack_50 = (local_80 - local_90) * 0.5;
  fStack_4c = (local_7c - local_8c) * 0.5;
  local_48 = param_8;
  *(float *)(param_1 + 0xb0) = param_4[4];
  (**(code **)(*param_2 + 0xf8))(param_2,&local_78,param_1);
  if (*(long *)puVar4 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

