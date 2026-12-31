// hkpPrismaticConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&, hkpConstraintRuntime const*, hkVector4f&) const  Linux 0x1246f40

/* hkpPrismaticConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&,
   hkpConstraintRuntime const*, hkVector4f&) const */

void __thiscall
hkpPrismaticConstraintData::getAppliedLinearImpulse
          (hkpPrismaticConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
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
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_38 [4];
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar1 = *(float *)(this + 0x30);
  fVar2 = *(float *)(this + 0x34);
  fVar3 = *(float *)(this + 0x38);
  fVar4 = *(float *)param_1;
  fVar19 = *(float *)(param_1 + 4);
  fVar20 = *(float *)(param_1 + 8);
  fVar17 = *(float *)(param_1 + 0xc);
  fVar18 = *(float *)(param_1 + 0x10);
  fVar5 = *(float *)(param_1 + 0x14);
  fVar6 = *(float *)(param_1 + 0x18);
  fVar7 = *(float *)(param_1 + 0x1c);
  fVar8 = *(float *)(param_1 + 0x20);
  fVar9 = *(float *)(param_1 + 0x24);
  fVar10 = *(float *)(param_1 + 0x28);
  fVar11 = *(float *)(param_1 + 0x2c);
  uVar16 = (ulong)(byte)this[0xf2];
  fVar12 = *(float *)(this + 0x40);
  fVar13 = *(float *)(this + 0x44);
  fVar14 = *(float *)(this + 0x48);
  local_38[0] = fVar1 * fVar4 + fVar2 * fVar18 + fVar3 * fVar8;
  local_38[1] = fVar1 * fVar19 + fVar2 * fVar5 + fVar3 * fVar9;
  local_38[2] = fVar1 * fVar20 + fVar2 * fVar6 + fVar3 * fVar10;
  local_38[3] = fVar1 * fVar17 + fVar2 * fVar7 + fVar3 * fVar11;
  fVar2 = *(float *)(this + 0x50);
  fVar3 = *(float *)(this + 0x54);
  fVar15 = *(float *)(this + 0x58);
  local_28 = fVar12 * fVar4 + fVar13 * fVar18 + fVar14 * fVar8;
  fStack_24 = fVar12 * fVar19 + fVar13 * fVar5 + fVar14 * fVar9;
  fStack_20 = fVar12 * fVar20 + fVar13 * fVar6 + fVar14 * fVar10;
  fStack_1c = fVar12 * fVar17 + fVar13 * fVar7 + fVar14 * fVar11;
  fVar1 = *(float *)(param_3 + 0x38);
  local_18 = fVar2 * fVar4 + fVar3 * fVar18 + fVar15 * fVar8;
  fStack_14 = fVar2 * fVar19 + fVar3 * fVar5 + fVar15 * fVar9;
  fStack_10 = fVar2 * fVar20 + fVar3 * fVar6 + fVar15 * fVar10;
  fStack_c = fVar2 * fVar17 + fVar3 * fVar7 + fVar15 * fVar11;
  fVar3 = local_38[uVar16 * 4];
  fVar4 = local_38[uVar16 * 4 + 1];
  fVar19 = local_38[uVar16 * 4 + 2];
  fVar20 = local_38[uVar16 * 4 + 3];
  *(float *)param_4 = fVar1 * fVar3;
  *(float *)(param_4 + 4) = fVar1 * fVar4;
  *(float *)(param_4 + 8) = fVar1 * fVar19;
  *(float *)(param_4 + 0xc) = fVar1 * fVar20;
  uVar16 = (ulong)(byte)this[0x102];
  fVar2 = *(float *)(param_3 + 0x40);
  fVar17 = fVar2 * local_38[uVar16 * 4] + fVar1 * fVar3;
  fVar18 = fVar2 * local_38[uVar16 * 4 + 1] + fVar1 * fVar4;
  fVar19 = fVar2 * local_38[uVar16 * 4 + 2] + fVar1 * fVar19;
  fVar20 = fVar2 * local_38[uVar16 * 4 + 3] + fVar1 * fVar20;
  *(float *)param_4 = fVar17;
  *(float *)(param_4 + 4) = fVar18;
  *(float *)(param_4 + 8) = fVar19;
  *(float *)(param_4 + 0xc) = fVar20;
  uVar16 = (ulong)(byte)this[0x112];
  fVar1 = *(float *)(param_3 + 0x48);
  fVar2 = local_38[uVar16 * 4 + 1];
  fVar3 = local_38[uVar16 * 4 + 2];
  fVar4 = local_38[uVar16 * 4 + 3];
  *(float *)param_4 = fVar1 * local_38[uVar16 * 4] + fVar17;
  *(float *)(param_4 + 4) = fVar1 * fVar2 + fVar18;
  *(float *)(param_4 + 8) = fVar1 * fVar3 + fVar19;
  *(float *)(param_4 + 0xc) = fVar1 * fVar4 + fVar20;
  return;
}

