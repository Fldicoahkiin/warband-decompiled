// hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback(hkContactPoint const&, float, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x12921d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback(hkContactPoint const&, float,
   hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback
               (hkContactPoint *param_1,float param_2,hkpSimpleConstraintInfoInitInput *param_3,
               hkpBodyVelocity *param_4,hkpSimpleConstraintInfoInitInput *param_5,
               hkpBodyVelocity *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_R9;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar5 = fRam000000000487ce5c;
  fVar4 = fRam000000000487ce58;
  fVar3 = fRam000000000487ce54;
  fVar2 = _DAT_0487ce50;
  fVar1 = *(float *)(param_1 + 0x28);
  fVar7 = (*(float *)(param_5 + 4) - fRam000000000487ce44) * fVar1 + fRam000000000487ce44;
  fVar8 = (*(float *)(param_5 + 8) - fRam000000000487ce48) * fVar1 + fRam000000000487ce48;
  fVar9 = (*(float *)(param_5 + 0xc) - fRam000000000487ce4c) * fVar1 + fRam000000000487ce4c;
  *(float *)param_5 = (*(float *)param_5 - _DAT_0487ce40) * fVar1 + _DAT_0487ce40;
  *(float *)(param_5 + 4) = fVar7;
  *(float *)(param_5 + 8) = fVar8;
  *(float *)(param_5 + 0xc) = fVar9;
  fVar6 = fRam000000000487ce6c;
  fVar9 = fRam000000000487ce68;
  fVar8 = fRam000000000487ce64;
  fVar7 = _DAT_0487ce60;
  *(float *)(param_5 + 0x10) = (*(float *)(param_5 + 0x10) - fVar2) * fVar1 + fVar2;
  *(float *)(param_5 + 0x14) = (*(float *)(param_5 + 0x14) - fVar3) * fVar1 + fVar3;
  *(float *)(param_5 + 0x18) = (*(float *)(param_5 + 0x18) - fVar4) * fVar1 + fVar4;
  *(float *)(param_5 + 0x1c) = (*(float *)(param_5 + 0x1c) - fVar5) * fVar1 + fVar5;
  fVar5 = fRam000000000487ce7c;
  fVar4 = fRam000000000487ce78;
  fVar3 = fRam000000000487ce74;
  fVar2 = _DAT_0487ce70;
  *in_R9 = (*in_R9 - fVar7) * fVar1 + fVar7;
  in_R9[1] = (in_R9[1] - fVar8) * fVar1 + fVar8;
  in_R9[2] = (in_R9[2] - fVar9) * fVar1 + fVar9;
  in_R9[3] = (in_R9[3] - fVar6) * fVar1 + fVar6;
  in_R9[4] = (in_R9[4] - fVar2) * fVar1 + fVar2;
  in_R9[5] = (in_R9[5] - fVar3) * fVar1 + fVar3;
  in_R9[6] = (in_R9[6] - fVar4) * fVar1 + fVar4;
  in_R9[7] = (in_R9[7] - fVar5) * fVar1 + fVar5;
  return;
}

