// hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseEndCallback(hkContactPoint const&, float, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x1292100

/* hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseEndCallback(hkContactPoint const&,
   float, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void __thiscall
hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseEndCallback
          (hkpCenterOfMassChangerModifierConstraintAtom *this,hkContactPoint *param_1,float param_2,
          hkpSimpleConstraintInfoInitInput *param_3,hkpBodyVelocity *param_4,
          hkpSimpleConstraintInfoInitInput *param_5,hkpBodyVelocity *param_6)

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
  
  pfVar1 = *(float **)(param_3 + 0x50);
  fVar3 = *(float *)(this + 0x30);
  fVar4 = *(float *)(this + 0x34);
  fVar5 = *(float *)(this + 0x38);
  pfVar2 = *(float **)(param_5 + 0x50);
  fVar7 = fVar3 * *pfVar1 + fVar4 * pfVar1[4] + fVar5 * pfVar1[8];
  fVar8 = fVar3 * pfVar1[1] + fVar4 * pfVar1[5] + fVar5 * pfVar1[9];
  fVar9 = fVar3 * pfVar1[2] + fVar4 * pfVar1[6] + fVar5 * pfVar1[10];
  fVar10 = fVar3 * pfVar1[3] + fVar4 * pfVar1[7] + fVar5 * pfVar1[0xb];
  fVar3 = *(float *)(this + 0x40);
  fVar4 = *(float *)(this + 0x44);
  fVar5 = *(float *)(this + 0x48);
  fVar11 = fVar3 * *pfVar2 + fVar4 * pfVar2[4] + fVar5 * pfVar2[8];
  fVar12 = fVar3 * pfVar2[1] + fVar4 * pfVar2[5] + fVar5 * pfVar2[9];
  fVar13 = fVar3 * pfVar2[2] + fVar4 * pfVar2[6] + fVar5 * pfVar2[10];
  fVar14 = fVar3 * pfVar2[3] + fVar4 * pfVar2[7] + fVar5 * pfVar2[0xb];
  fVar3 = *(float *)(param_6 + 0x10);
  fVar4 = *(float *)(param_6 + 0x14);
  fVar5 = *(float *)(param_6 + 0x18);
  fVar6 = *(float *)(param_6 + 0x1c);
  *(float *)param_4 =
       (*(float *)(param_4 + 0x18) * fVar8 - fVar9 * *(float *)(param_4 + 0x14)) + *(float *)param_4
  ;
  *(float *)(param_4 + 4) =
       (*(float *)(param_4 + 0x10) * fVar9 - fVar7 * *(float *)(param_4 + 0x18)) +
       *(float *)(param_4 + 4);
  *(float *)(param_4 + 8) =
       (*(float *)(param_4 + 0x14) * fVar7 - fVar8 * *(float *)(param_4 + 0x10)) +
       *(float *)(param_4 + 8);
  *(float *)(param_4 + 0xc) =
       (*(float *)(param_4 + 0x1c) * fVar10 - fVar10 * *(float *)(param_4 + 0x1c)) +
       *(float *)(param_4 + 0xc);
  *(float *)param_6 = (fVar5 * fVar12 - fVar13 * fVar4) + *(float *)param_6;
  *(float *)(param_6 + 4) = (fVar3 * fVar13 - fVar11 * fVar5) + *(float *)(param_6 + 4);
  *(float *)(param_6 + 8) = (fVar4 * fVar11 - fVar12 * fVar3) + *(float *)(param_6 + 8);
  *(float *)(param_6 + 0xc) = (fVar6 * fVar14 - fVar14 * fVar6) + *(float *)(param_6 + 0xc);
  return;
}

