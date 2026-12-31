// hkpFixedConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkTransformf const&)  Linux 0x1242d90

/* hkpFixedConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkTransformf
   const&) */

void __thiscall
hkpFixedConstraintData::setInWorldSpace
          (hkpFixedConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkTransformf *param_3)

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
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_1 + 0x28);
  fVar7 = *(float *)(param_1 + 0x2c);
  fVar8 = *(float *)(param_3 + 0x30);
  fVar9 = *(float *)(param_3 + 0x34);
  fVar10 = *(float *)(param_3 + 0x38);
  *(float *)(this + 0x60) =
       fVar8 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar9 +
       *(float *)(param_1 + 8) * fVar10;
  *(float *)(this + 100) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0x68) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0x6c) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_1 + 0x28);
  fVar7 = *(float *)(param_1 + 0x2c);
  fVar8 = *(float *)(param_3 + 0x20);
  fVar9 = *(float *)(param_3 + 0x24);
  fVar10 = *(float *)(param_3 + 0x28);
  *(float *)(this + 0x50) =
       fVar8 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar9 +
       *(float *)(param_1 + 8) * fVar10;
  *(float *)(this + 0x54) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0x58) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0x5c) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_1 + 0x28);
  fVar7 = *(float *)(param_1 + 0x2c);
  fVar8 = *(float *)(param_3 + 0x10);
  fVar9 = *(float *)(param_3 + 0x14);
  fVar10 = *(float *)(param_3 + 0x18);
  *(float *)(this + 0x40) =
       fVar8 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar9 +
       *(float *)(param_1 + 8) * fVar10;
  *(float *)(this + 0x44) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0x48) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0x4c) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_1 + 0x28);
  fVar7 = *(float *)(param_1 + 0x2c);
  fVar8 = *(float *)param_3;
  fVar9 = *(float *)(param_3 + 4);
  fVar10 = *(float *)(param_3 + 8);
  *(float *)(this + 0x30) =
       fVar8 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar9 +
       *(float *)(param_1 + 8) * fVar10;
  *(float *)(this + 0x34) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0x38) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0x3c) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_1 + 0x28);
  fVar7 = *(float *)(param_1 + 0x2c);
  fVar8 = *(float *)(param_3 + 0x30) - *(float *)(param_1 + 0x30);
  fVar9 = *(float *)(param_3 + 0x34) - *(float *)(param_1 + 0x34);
  fVar10 = *(float *)(param_3 + 0x38) - *(float *)(param_1 + 0x38);
  *(float *)(this + 0x60) =
       fVar8 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar9 +
       *(float *)(param_1 + 8) * fVar10;
  *(float *)(this + 100) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0x68) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0x6c) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_2 + 0x18);
  fVar4 = *(float *)(param_2 + 0x20);
  fVar5 = *(float *)(param_2 + 0x24);
  fVar6 = *(float *)(param_2 + 0x28);
  fVar7 = *(float *)(param_2 + 0x2c);
  fVar8 = *(float *)(param_3 + 0x30);
  fVar9 = *(float *)(param_3 + 0x34);
  fVar10 = *(float *)(param_3 + 0x38);
  *(float *)(this + 0xa0) =
       fVar8 * *(float *)param_2 + *(float *)(param_2 + 4) * fVar9 +
       *(float *)(param_2 + 8) * fVar10;
  *(float *)(this + 0xa4) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0xa8) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0xac) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_2 + 0x18);
  fVar4 = *(float *)(param_2 + 0x20);
  fVar5 = *(float *)(param_2 + 0x24);
  fVar6 = *(float *)(param_2 + 0x28);
  fVar7 = *(float *)(param_2 + 0x2c);
  fVar8 = *(float *)(param_3 + 0x20);
  fVar9 = *(float *)(param_3 + 0x24);
  fVar10 = *(float *)(param_3 + 0x28);
  *(float *)(this + 0x90) =
       fVar8 * *(float *)param_2 + *(float *)(param_2 + 4) * fVar9 +
       *(float *)(param_2 + 8) * fVar10;
  *(float *)(this + 0x94) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0x98) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0x9c) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_2 + 0x18);
  fVar4 = *(float *)(param_2 + 0x20);
  fVar5 = *(float *)(param_2 + 0x24);
  fVar6 = *(float *)(param_2 + 0x28);
  fVar7 = *(float *)(param_2 + 0x2c);
  fVar8 = *(float *)(param_3 + 0x10);
  fVar9 = *(float *)(param_3 + 0x14);
  fVar10 = *(float *)(param_3 + 0x18);
  *(float *)(this + 0x80) =
       fVar8 * *(float *)param_2 + *(float *)(param_2 + 4) * fVar9 +
       *(float *)(param_2 + 8) * fVar10;
  *(float *)(this + 0x84) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0x88) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0x8c) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_2 + 0x18);
  fVar4 = *(float *)(param_2 + 0x20);
  fVar5 = *(float *)(param_2 + 0x24);
  fVar6 = *(float *)(param_2 + 0x28);
  fVar7 = *(float *)(param_2 + 0x2c);
  fVar8 = *(float *)param_3;
  fVar9 = *(float *)(param_3 + 4);
  fVar10 = *(float *)(param_3 + 8);
  *(float *)(this + 0x70) =
       fVar8 * *(float *)param_2 + *(float *)(param_2 + 4) * fVar9 +
       *(float *)(param_2 + 8) * fVar10;
  *(float *)(this + 0x74) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0x78) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0x7c) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_2 + 0x18);
  fVar4 = *(float *)(param_2 + 0x20);
  fVar5 = *(float *)(param_2 + 0x24);
  fVar6 = *(float *)(param_2 + 0x28);
  fVar7 = *(float *)(param_2 + 0x2c);
  fVar8 = *(float *)(param_3 + 0x30) - *(float *)(param_2 + 0x30);
  fVar9 = *(float *)(param_3 + 0x34) - *(float *)(param_2 + 0x34);
  fVar10 = *(float *)(param_3 + 0x38) - *(float *)(param_2 + 0x38);
  *(float *)(this + 0xa0) =
       fVar8 * *(float *)param_2 + *(float *)(param_2 + 4) * fVar9 +
       *(float *)(param_2 + 8) * fVar10;
  *(float *)(this + 0xa4) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 0xa8) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0xac) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  return;
}

