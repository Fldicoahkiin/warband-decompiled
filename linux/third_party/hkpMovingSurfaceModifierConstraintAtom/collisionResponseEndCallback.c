// hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback(hkContactPoint const&, float, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x1292280

/* hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback(hkContactPoint const&,
   float, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback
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
  
  fVar1 = *(float *)((long)result + 0x30);
  fVar2 = *(float *)((long)result + 0x34);
  fVar3 = *(float *)((long)result + 0x38);
  fVar4 = *(float *)((long)result + 0x3c);
  fVar5 = *(float *)(param_2 + 0x10) * fVar1;
  fVar6 = *(float *)(param_2 + 0x14) * fVar2;
  fVar7 = *(float *)(param_2 + 0x18) * fVar3;
  *(float *)param_7 = *(float *)param_7 - (fVar1 - (fVar7 + fVar6 + fVar5) * fVar1);
  *(float *)(param_7 + 4) = *(float *)(param_7 + 4) - (fVar2 - (fVar7 + fVar6 + fVar5) * fVar2);
  *(float *)(param_7 + 8) = *(float *)(param_7 + 8) - (fVar3 - (fVar7 + fVar6 + fVar5) * fVar3);
  *(float *)(param_7 + 0xc) = *(float *)(param_7 + 0xc) - (fVar4 - (fVar7 + fVar6 + fVar5) * fVar4);
  return;
}

