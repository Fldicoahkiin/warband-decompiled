// hkpWorldLinearCaster::linearCast(hkpBroadPhase const&, hkpCollidable const*, hkpLinearCastInput const&, hkpCollidableCollidableFilter const*, hkpCollisionInput const&, hkpCollisionAgentConfig*, char*, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x1407ac0

/* hkpWorldLinearCaster::linearCast(hkpBroadPhase const&, hkpCollidable const*, hkpLinearCastInput
   const&, hkpCollidableCollidableFilter const*, hkpCollisionInput const&, hkpCollisionAgentConfig*,
   char*, hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpWorldLinearCaster::linearCast
          (hkpWorldLinearCaster *this,hkpBroadPhase *param_1,hkpCollidable *param_2,
          hkpLinearCastInput *param_3,hkpCollidableCollidableFilter *param_4,
          hkpCollisionInput *param_5,hkpCollisionAgentConfig *param_6,char *param_7,
          hkpCdPointCollector *param_8,hkpCdPointCollector *param_9)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 in_XMM4 [16];
  undefined1 auVar11 [16];
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  char *local_28;
  
  *(hkpCdPointCollector **)(this + 0x18) = param_8;
  *(hkpCdPointCollector **)(this + 0x20) = param_9;
  *(hkpLinearCastInput **)(this + 8) = param_3;
  *(hkpCollidableCollidableFilter **)(this + 0x10) = param_4;
  *(hkpCollidable **)(this + 0x28) = param_2;
  *(uint *)(this + 0x30) = (uint)*(byte *)(*(long *)param_2 + 0xc);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_5;
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_5 + 8);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_5 + 0xc);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_5 + 0x10);
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_5 + 0x18);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_5 + 0x20);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_5 + 0x28);
  uVar2 = *(undefined8 *)(param_5 + 0x38);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_5 + 0x30);
  *(undefined8 *)(this + 0x78) = uVar2;
  uVar2 = *(undefined8 *)(param_5 + 0x48);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_5 + 0x40);
  *(undefined8 *)(this + 0x88) = uVar2;
  uVar2 = *(undefined8 *)(param_5 + 0x58);
  *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_5 + 0x50);
  *(undefined8 *)(this + 0x98) = uVar2;
  local_28 = (char *)0x0;
  *(hkpCollisionAgentConfig **)(this + 0xb8) = param_6;
  lVar1 = *(long *)(param_2 + 0x10);
  fVar7 = *(float *)param_3 - *(float *)(lVar1 + 0x30);
  fVar8 = *(float *)(param_3 + 4) - *(float *)(lVar1 + 0x34);
  fVar9 = *(float *)(param_3 + 8) - *(float *)(lVar1 + 0x38);
  fVar10 = *(float *)(param_3 + 0xc) - *(float *)(lVar1 + 0x3c);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_3 + 0x14);
  *(float *)(this + 0xa0) = fVar7;
  *(float *)(this + 0xa4) = fVar8;
  *(float *)(this + 0xa8) = fVar9;
  *(float *)(this + 0xac) = fVar10;
  fVar3 = fVar7 * fVar7;
  fVar5 = fVar8 * fVar8;
  fVar6 = fVar9 * fVar9;
  fVar4 = fVar6 + fVar5 + fVar3;
  auVar11._4_4_ = fVar6 + fVar5 + fVar3;
  auVar11._0_4_ = fVar4;
  auVar11._8_4_ = fVar6 + fVar5 + fVar3;
  auVar11._12_4_ = fVar6 + fVar5 + fVar3;
  auVar11 = rsqrtps(in_XMM4,auVar11);
  fVar3 = auVar11._0_4_;
  *(uint *)(this + 0xb4) =
       ~-(uint)(fVar4 <= 0.0) &
       (uint)(fVar3 * (float)0x3f000000 * ((float)0x40400000 - fVar4 * fVar3 * fVar3) * fVar4);
  (**(code **)(**(long **)param_2 + 0x30))
            (*(undefined4 *)(param_3 + 0x14),*(long **)param_2,*(undefined8 *)(param_2 + 0x10),
             &local_78);
  local_38 = (local_68 - local_78) * (float)0x3f000000;
  fStack_34 = (fStack_64 - fStack_74) * (float)0x3f000000;
  fStack_30 = (fStack_60 - fStack_70) * (float)0x3f000000;
  fStack_2c = (fStack_5c - fStack_6c) * (float)0x3f000000;
  local_58 = local_78 + local_38;
  fStack_54 = fStack_74 + fStack_34;
  fStack_50 = fStack_70 + fStack_30;
  fStack_4c = fStack_6c + fStack_2c;
  local_28 = param_7;
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_3 + 0x10);
  local_48 = fVar7 + local_58;
  fStack_44 = fVar8 + fStack_54;
  fStack_40 = fVar9 + fStack_50;
  fStack_3c = fVar10 + fStack_4c;
  (**(code **)(*(long *)param_1 + 0xf8))(param_1,&local_58,this);
  return;
}

