// hkpPointToPlaneConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&, hkpConstraintRuntime const*, hkVector4f&) const  Linux 0x12468d0

/* hkpPointToPlaneConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&,
   hkpConstraintRuntime const*, hkVector4f&) const */

void __thiscall
hkpPointToPlaneConstraintData::getAppliedLinearImpulse
          (hkpPointToPlaneConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkpConstraintRuntime *param_3,hkVector4f *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar18;
  ulong uVar19;
  float local_38 [4];
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar1 = *(float *)(this + 0x70);
  fVar2 = *(float *)(this + 0x74);
  fVar3 = *(float *)(this + 0x78);
  fVar4 = *(float *)param_2;
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_2 + 8);
  fVar7 = *(float *)(param_2 + 0xc);
  fVar8 = *(float *)(param_2 + 0x10);
  fVar9 = *(float *)(param_2 + 0x14);
  fVar10 = *(float *)(param_2 + 0x18);
  fVar11 = *(float *)(param_2 + 0x1c);
  fVar12 = *(float *)(param_2 + 0x20);
  fVar13 = *(float *)(param_2 + 0x24);
  fVar14 = *(float *)(param_2 + 0x28);
  fVar15 = *(float *)(param_2 + 0x2c);
  uVar19 = (ulong)(byte)this[0xb2];
  fVar16 = *(float *)(this + 0x80);
  fVar17 = *(float *)(this + 0x84);
  fVar18 = *(float *)(this + 0x88);
  local_38[0] = fVar1 * fVar4 + fVar2 * fVar8 + fVar3 * fVar12;
  local_38[1] = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13;
  local_38[2] = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14;
  local_38[3] = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15;
  fVar1 = *(float *)(this + 0x90);
  fVar2 = *(float *)(this + 0x94);
  fVar3 = *(float *)(this + 0x98);
  local_28 = fVar16 * fVar4 + fVar17 * fVar8 + fVar18 * fVar12;
  fStack_24 = fVar16 * fVar5 + fVar17 * fVar9 + fVar18 * fVar13;
  fStack_20 = fVar16 * fVar6 + fVar17 * fVar10 + fVar18 * fVar14;
  fStack_1c = fVar16 * fVar7 + fVar17 * fVar11 + fVar18 * fVar15;
  local_18 = fVar1 * fVar4 + fVar2 * fVar8 + fVar3 * fVar12;
  fStack_14 = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13;
  fStack_10 = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14;
  fStack_c = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15;
  fVar1 = *(float *)param_3;
  fVar2 = local_38[uVar19 * 4 + 1];
  fVar3 = local_38[uVar19 * 4 + 2];
  fVar4 = local_38[uVar19 * 4 + 3];
  *(float *)param_4 = fVar1 * local_38[uVar19 * 4];
  *(float *)(param_4 + 4) = fVar1 * fVar2;
  *(float *)(param_4 + 8) = fVar1 * fVar3;
  *(float *)(param_4 + 0xc) = fVar1 * fVar4;
  return;
}

