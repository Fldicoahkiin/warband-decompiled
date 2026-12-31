// hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback(hkContactPoint const&, float, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x1292280

/* hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback(hkContactPoint const&,
   float, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback
               (hkContactPoint *param_1,float param_2,hkpSimpleConstraintInfoInitInput *param_3,
               hkpBodyVelocity *param_4,hkpSimpleConstraintInfoInitInput *param_5,
               hkpBodyVelocity *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_R9;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  fVar4 = *(float *)(param_1 + 0x3c);
  fVar5 = *(float *)(param_3 + 0x10) * fVar1;
  fVar6 = *(float *)(param_3 + 0x14) * fVar2;
  fVar7 = *(float *)(param_3 + 0x18) * fVar3;
  *in_R9 = *in_R9 - (fVar1 - (fVar7 + fVar6 + fVar5) * fVar1);
  in_R9[1] = in_R9[1] - (fVar2 - (fVar7 + fVar6 + fVar5) * fVar2);
  in_R9[2] = in_R9[2] - (fVar3 - (fVar7 + fVar6 + fVar5) * fVar3);
  in_R9[3] = in_R9[3] - (fVar4 - (fVar7 + fVar6 + fVar5) * fVar4);
  return;
}

