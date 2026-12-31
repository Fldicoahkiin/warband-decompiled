// hkpTransformAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x121fde0

/* hkpTransformAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput
   const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpTransformAgent::processCollision
          (hkpTransformAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 *in_FS_OFFSET;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_108;
  undefined4 local_100;
  hkTransformf *local_f8;
  hkpCdBody *local_f0;
  hkTransformf local_e8 [64];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtTransform";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  lVar1 = *(long *)param_1;
  hkTransformf::setMul(local_e8,*(hkTransformf **)(param_1 + 0x10),(hkTransformf *)(lVar1 + 0x40));
  lVar3 = *(long *)(param_1 + 0x10);
  local_100 = 0;
  local_a8 = *(undefined8 *)(lVar3 + 0x40);
  uStack_a0 = *(undefined8 *)(lVar3 + 0x48);
  fVar14 = *(float *)(lVar3 + 0x60);
  fVar15 = *(float *)(lVar3 + 100);
  fVar16 = *(float *)(lVar3 + 0x68);
  fVar5 = *(float *)(lVar3 + 0x6c);
  local_98 = *(undefined8 *)(lVar3 + 0x50);
  uStack_90 = *(undefined8 *)(lVar3 + 0x58);
  fVar6 = *(float *)(lVar1 + 0x30);
  fVar7 = *(float *)(lVar1 + 0x34);
  fVar8 = *(float *)(lVar1 + 0x38);
  fVar9 = *(float *)(lVar1 + 0x3c);
  local_88 = (fVar8 * fVar15 - fVar16 * fVar7) + fVar5 * fVar6 + fVar9 * fVar14;
  fStack_84 = (fVar6 * fVar16 - fVar14 * fVar8) + fVar5 * fVar7 + fVar9 * fVar15;
  fStack_80 = (fVar7 * fVar14 - fVar15 * fVar6) + fVar5 * fVar8 + fVar9 * fVar16;
  fVar10 = *(float *)(lVar3 + 0x70);
  fVar11 = *(float *)(lVar3 + 0x74);
  fVar12 = *(float *)(lVar3 + 0x78);
  fVar13 = *(float *)(lVar3 + 0x7c);
  fStack_7c = fVar9 * fVar5 - (fVar8 * fVar16 + fVar7 * fVar15 + fVar6 * fVar14);
  fVar14 = *(float *)(lVar1 + 0x30);
  fVar15 = *(float *)(lVar1 + 0x34);
  fVar16 = *(float *)(lVar1 + 0x38);
  fVar5 = *(float *)(lVar1 + 0x3c);
  local_78 = (fVar16 * fVar11 - fVar12 * fVar15) + fVar13 * fVar14 + fVar5 * fVar10;
  fStack_74 = (fVar14 * fVar12 - fVar10 * fVar16) + fVar13 * fVar15 + fVar5 * fVar11;
  fStack_70 = (fVar15 * fVar10 - fVar11 * fVar14) + fVar13 * fVar16 + fVar5 * fVar12;
  fStack_6c = fVar5 * fVar13 - (fVar16 * fVar12 + fVar15 * fVar11 + fVar14 * fVar10);
  fVar14 = *(float *)(lVar3 + 0x80) - *(float *)(lVar1 + 0x70);
  fVar15 = *(float *)(lVar3 + 0x84) - *(float *)(lVar1 + 0x74);
  fVar16 = *(float *)(lVar3 + 0x88) - *(float *)(lVar1 + 0x78);
  local_58 = *(undefined8 *)(lVar3 + 0x90);
  uStack_50 = *(undefined8 *)(lVar3 + 0x98);
  local_48 = *(undefined4 *)(lVar3 + 0xa0);
  local_68 = fVar14 * *(float *)(lVar1 + 0x40) + *(float *)(lVar1 + 0x44) * fVar15 +
             *(float *)(lVar1 + 0x48) * fVar16;
  fStack_64 = fVar14 * *(float *)(lVar1 + 0x50) + *(float *)(lVar1 + 0x54) * fVar15 +
              *(float *)(lVar1 + 0x58) * fVar16;
  fStack_60 = fVar14 * *(float *)(lVar1 + 0x60) + *(float *)(lVar1 + 100) * fVar15 +
              *(float *)(lVar1 + 0x68) * fVar16;
  fStack_5c = fVar14 * *(float *)(lVar1 + 100) + *(float *)(lVar1 + 0x6c) * fVar15 +
              *(float *)(lVar1 + 0x6c) * fVar16;
  local_108 = *(undefined8 *)(lVar1 + 0x20);
  local_f8 = local_e8;
  local_f0 = param_1;
  (**(code **)(**(long **)(this + 0x18) + 0x40))
            (*(long **)(this + 0x18),&local_108,param_2,param_3,param_4);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

