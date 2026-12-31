// hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback(hkContactPoint const&, float, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x12921d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback(hkContactPoint const&, float,
   hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback
               (void *result,hkContactPoint *param_2,float param_3,
               hkpSimpleConstraintInfoInitInput *param_4,hkpBodyVelocity *param_5,
               hkpSimpleConstraintInfoInitInput *param_6,hkpBodyVelocity *param_7)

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
  
  fVar5 = fRam000000000487ce5c;
  fVar4 = fRam000000000487ce58;
  fVar3 = fRam000000000487ce54;
  fVar2 = _DAT_0487ce50;
  fVar1 = *(float *)((long)result + 0x28);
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
  *(float *)param_7 = (*(float *)param_7 - fVar7) * fVar1 + fVar7;
  *(float *)(param_7 + 4) = (*(float *)(param_7 + 4) - fVar8) * fVar1 + fVar8;
  *(float *)(param_7 + 8) = (*(float *)(param_7 + 8) - fVar9) * fVar1 + fVar9;
  *(float *)(param_7 + 0xc) = (*(float *)(param_7 + 0xc) - fVar6) * fVar1 + fVar6;
  *(float *)(param_7 + 0x10) = (*(float *)(param_7 + 0x10) - fVar2) * fVar1 + fVar2;
  *(float *)(param_7 + 0x14) = (*(float *)(param_7 + 0x14) - fVar3) * fVar1 + fVar3;
  *(float *)(param_7 + 0x18) = (*(float *)(param_7 + 0x18) - fVar4) * fVar1 + fVar4;
  *(float *)(param_7 + 0x1c) = (*(float *)(param_7 + 0x1c) - fVar5) * fVar1 + fVar5;
  return;
}

