// hkpConvexTransformShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x122f140

/* hkpConvexTransformShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpConvexTransformShape::castRayWithCollector
          (hkpConvexTransformShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char cVar4;
  undefined8 *in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_98;
  undefined4 local_90;
  float *local_88;
  hkpCdBody *local_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 local_38;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcCxTransform";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_68 = 0x3f800000;
  local_64 = 0xffffffff;
  local_38 = 0;
  local_58 = 0xffffffff;
  cVar4 = (**(code **)(*(long *)this + 0x38))(this,param_1,&local_78);
  if (cVar4 != '\0') {
    local_88 = *(float **)(param_2 + 0x10);
    local_98 = *(undefined8 *)(this + 0x28);
    local_90 = 0;
    fVar5 = local_78 * local_88[1];
    fVar6 = local_78 * local_88[2];
    fVar7 = local_78 * local_88[3];
    fVar8 = fStack_74 * local_88[6];
    fVar9 = fStack_74 * local_88[7];
    fStack_6c = fStack_70 * local_88[0xb];
    local_78 = local_78 * *local_88 + fStack_74 * local_88[4] + fStack_70 * local_88[8];
    fStack_74 = fVar5 + fStack_74 * local_88[5] + fStack_70 * local_88[9];
    fStack_70 = fVar6 + fVar8 + fStack_70 * local_88[10];
    fStack_6c = fVar7 + fVar9 + fStack_6c;
    local_80 = param_2;
    (*(code *)**(undefined8 **)param_3)(param_3,&local_98,&local_78);
  }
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

