// hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x1292040

/* hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint
   const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void __thiscall
hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseBeginCallback
          (hkpCenterOfMassChangerModifierConstraintAtom *this,hkContactPoint *param_1,
          hkpSimpleConstraintInfoInitInput *param_2,hkpBodyVelocity *param_3,
          hkpSimpleConstraintInfoInitInput *param_4,hkpBodyVelocity *param_5)

{
  float *pfVar1;
  float *pfVar2;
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
  
  pfVar1 = *(float **)(param_2 + 0x50);
  fVar3 = *(float *)(this + 0x30);
  fVar4 = *(float *)(this + 0x34);
  fVar5 = *(float *)(this + 0x38);
  pfVar2 = *(float **)(param_4 + 0x50);
  fVar6 = *(float *)(this + 0x40);
  fVar11 = *(float *)(this + 0x44);
  fVar7 = *(float *)(this + 0x48);
  fVar12 = fVar3 * *pfVar1 + fVar4 * pfVar1[4] + fVar5 * pfVar1[8];
  fVar13 = fVar3 * pfVar1[1] + fVar4 * pfVar1[5] + fVar5 * pfVar1[9];
  fVar14 = fVar3 * pfVar1[2] + fVar4 * pfVar1[6] + fVar5 * pfVar1[10];
  fVar15 = fVar3 * pfVar1[3] + fVar4 * pfVar1[7] + fVar5 * pfVar1[0xb];
  fVar8 = fVar6 * *pfVar2 + fVar11 * pfVar2[4] + fVar7 * pfVar2[8];
  fVar9 = fVar6 * pfVar2[1] + fVar11 * pfVar2[5] + fVar7 * pfVar2[9];
  fVar10 = fVar6 * pfVar2[2] + fVar11 * pfVar2[6] + fVar7 * pfVar2[10];
  fVar11 = fVar6 * pfVar2[3] + fVar11 * pfVar2[7] + fVar7 * pfVar2[0xb];
  *(float *)param_2 = *(float *)param_2 - fVar12;
  *(float *)(param_2 + 4) = *(float *)(param_2 + 4) - fVar13;
  *(float *)(param_2 + 8) = *(float *)(param_2 + 8) - fVar14;
  *(float *)(param_2 + 0xc) = *(float *)(param_2 + 0xc) - fVar15;
  *(float *)param_4 = *(float *)param_4 - fVar8;
  *(float *)(param_4 + 4) = *(float *)(param_4 + 4) - fVar9;
  *(float *)(param_4 + 8) = *(float *)(param_4 + 8) - fVar10;
  *(float *)(param_4 + 0xc) = *(float *)(param_4 + 0xc) - fVar11;
  fVar3 = *(float *)(param_5 + 0x10);
  fVar4 = *(float *)(param_5 + 0x14);
  fVar5 = *(float *)(param_5 + 0x18);
  fVar6 = *(float *)(param_5 + 0x1c);
  *(float *)param_3 =
       *(float *)param_3 -
       (*(float *)(param_3 + 0x18) * fVar13 - fVar14 * *(float *)(param_3 + 0x14));
  *(float *)(param_3 + 4) =
       *(float *)(param_3 + 4) -
       (*(float *)(param_3 + 0x10) * fVar14 - fVar12 * *(float *)(param_3 + 0x18));
  *(float *)(param_3 + 8) =
       *(float *)(param_3 + 8) -
       (*(float *)(param_3 + 0x14) * fVar12 - fVar13 * *(float *)(param_3 + 0x10));
  *(float *)(param_3 + 0xc) =
       *(float *)(param_3 + 0xc) -
       (*(float *)(param_3 + 0x1c) * fVar15 - fVar15 * *(float *)(param_3 + 0x1c));
  *(float *)param_5 = *(float *)param_5 - (fVar5 * fVar9 - fVar10 * fVar4);
  *(float *)(param_5 + 4) = *(float *)(param_5 + 4) - (fVar3 * fVar10 - fVar8 * fVar5);
  *(float *)(param_5 + 8) = *(float *)(param_5 + 8) - (fVar4 * fVar8 - fVar9 * fVar3);
  *(float *)(param_5 + 0xc) = *(float *)(param_5 + 0xc) - (fVar6 * fVar11 - fVar11 * fVar6);
  return;
}

