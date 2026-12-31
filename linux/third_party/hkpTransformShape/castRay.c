// hkpTransformShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x123b8c0

/* hkpTransformShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined4 __thiscall
hkpTransformShape::castRay
          (hkpTransformShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined8 *in_FS_OFFSET;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtrcTransform";
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  fVar5 = *(float *)(this + 0x40);
  fVar6 = *(float *)(this + 0x44);
  fVar7 = *(float *)(this + 0x48);
  fVar8 = *(float *)(this + 0x50);
  fVar9 = *(float *)(this + 0x54);
  fVar10 = *(float *)(this + 0x58);
  fVar11 = *(float *)(this + 0x60);
  fVar12 = *(float *)(this + 100);
  fVar13 = *(float *)(this + 0x68);
  fVar14 = *(float *)(this + 0x6c);
  fVar15 = *(float *)(this + 0x70);
  fVar16 = *(float *)(this + 0x74);
  fVar17 = *(float *)(this + 0x78);
  local_38 = *(undefined8 *)(param_1 + 0x20);
  fVar19 = *(float *)param_1 - fVar15;
  fVar20 = *(float *)(param_1 + 4) - fVar16;
  fVar21 = *(float *)(param_1 + 8) - fVar17;
  local_30 = *(undefined8 *)(param_1 + 0x28);
  local_28 = *(undefined8 *)(param_1 + 0x30);
  local_58 = fVar19 * fVar5 + fVar20 * fVar6 + fVar21 * fVar7;
  fStack_54 = fVar19 * fVar8 + fVar20 * fVar9 + fVar21 * fVar10;
  fStack_50 = fVar19 * fVar11 + fVar20 * fVar12 + fVar21 * fVar13;
  fStack_4c = fVar19 * fVar12 + fVar20 * fVar14 + fVar21 * fVar14;
  fVar19 = *(float *)(param_1 + 0x10);
  fVar20 = *(float *)(param_1 + 0x14);
  fVar21 = *(float *)(param_1 + 0x18);
  local_20 = *(undefined8 *)(param_1 + 0x38);
  *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + 1;
  fVar19 = fVar19 - fVar15;
  fVar20 = fVar20 - fVar16;
  fVar21 = fVar21 - fVar17;
  local_48 = fVar19 * fVar5 + fVar20 * fVar6 + fVar21 * fVar7;
  fStack_44 = fVar19 * fVar8 + fVar20 * fVar9 + fVar21 * fVar10;
  fStack_40 = fVar19 * fVar11 + fVar20 * fVar12 + fVar21 * fVar13;
  fStack_3c = fVar19 * fVar12 + fVar20 * fVar14 + fVar21 * fVar14;
  uVar18 = (**(code **)(**(long **)(this + 0x20) + 0x38))(*(long **)(this + 0x20),&local_58,param_2)
  ;
  iVar1 = *(int *)(param_2 + 0x40);
  *(int *)(param_2 + 0x40) = iVar1 + -1;
  if ((char)uVar18 != '\0') {
    fVar5 = *(float *)param_2;
    fVar6 = *(float *)(param_2 + 4);
    fVar7 = *(float *)(param_2 + 8);
    fVar8 = *(float *)(this + 0x44);
    fVar9 = *(float *)(this + 0x48);
    fVar10 = *(float *)(this + 0x4c);
    fVar11 = *(float *)(this + 0x54);
    fVar12 = *(float *)(this + 0x58);
    fVar13 = *(float *)(this + 0x5c);
    fVar14 = *(float *)(this + 100);
    fVar15 = *(float *)(this + 0x68);
    fVar16 = *(float *)(this + 0x6c);
    *(float *)param_2 =
         fVar5 * *(float *)(this + 0x40) + fVar6 * *(float *)(this + 0x50) +
         fVar7 * *(float *)(this + 0x60);
    *(float *)(param_2 + 4) = fVar5 * fVar8 + fVar6 * fVar11 + fVar7 * fVar14;
    *(float *)(param_2 + 8) = fVar5 * fVar9 + fVar6 * fVar12 + fVar7 * fVar15;
    *(float *)(param_2 + 0xc) = fVar5 * fVar10 + fVar6 * fVar13 + fVar7 * fVar16;
    *(undefined4 *)(param_2 + (long)(iVar1 + -1) * 4 + 0x20) = 0;
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return uVar18;
}

