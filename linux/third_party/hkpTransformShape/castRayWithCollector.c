// hkpTransformShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x123b6a0

/* hkpTransformShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpTransformShape::castRayWithCollector
          (hkpTransformShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined8 *in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float fVar8;
  long *local_c8;
  undefined4 local_c0;
  hkTransformf *local_b8;
  hkpCdBody *local_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  hkTransformf local_68 [72];
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcTransform";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  fVar4 = *(float *)(this + 100);
  fVar5 = *(float *)(this + 0x6c);
  local_88 = *(undefined8 *)(param_1 + 0x20);
  fVar6 = *(float *)param_1 - *(float *)(this + 0x70);
  fVar7 = *(float *)(param_1 + 4) - *(float *)(this + 0x74);
  fVar8 = *(float *)(param_1 + 8) - *(float *)(this + 0x78);
  local_80 = *(undefined8 *)(param_1 + 0x28);
  local_78 = *(undefined8 *)(param_1 + 0x30);
  local_a8 = fVar6 * *(float *)(this + 0x40) + fVar7 * *(float *)(this + 0x44) +
             fVar8 * *(float *)(this + 0x48);
  fStack_a4 = fVar6 * *(float *)(this + 0x50) + fVar7 * *(float *)(this + 0x54) +
              fVar8 * *(float *)(this + 0x58);
  fStack_a0 = fVar6 * *(float *)(this + 0x60) + fVar7 * fVar4 + fVar8 * *(float *)(this + 0x68);
  fStack_9c = fVar6 * fVar4 + fVar7 * fVar5 + fVar8 * fVar5;
  local_70 = *(undefined8 *)(param_1 + 0x38);
  fVar6 = *(float *)(param_1 + 0x10) - *(float *)(this + 0x70);
  fVar7 = *(float *)(param_1 + 0x14) - *(float *)(this + 0x74);
  fVar8 = *(float *)(param_1 + 0x18) - *(float *)(this + 0x78);
  local_98 = fVar6 * *(float *)(this + 0x40) + fVar7 * *(float *)(this + 0x44) +
             fVar8 * *(float *)(this + 0x48);
  fStack_94 = fVar6 * *(float *)(this + 0x50) + fVar7 * *(float *)(this + 0x54) +
              fVar8 * *(float *)(this + 0x58);
  fStack_90 = fVar6 * *(float *)(this + 0x60) + fVar7 * fVar4 + fVar8 * *(float *)(this + 0x68);
  fStack_8c = fVar6 * fVar4 + fVar7 * fVar5 + fVar8 * fVar5;
  hkTransformf::setMul(local_68,*(hkTransformf **)(param_2 + 0x10),(hkTransformf *)(this + 0x40));
  local_c8 = *(long **)(this + 0x20);
  local_c0 = 0;
  local_b8 = local_68;
  local_b0 = param_2;
  (**(code **)(*local_c8 + 0x40))(local_c8,&local_a8,&local_c8,param_3);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

