// hkpMovingSurfaceModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x1292240

/* hkpMovingSurfaceModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&,
   hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void hkpMovingSurfaceModifierConstraintAtom::collisionResponseBeginCallback
               (void *result,hkContactPoint *param_2,hkpSimpleConstraintInfoInitInput *param_3,
               hkpBodyVelocity *param_4,hkpSimpleConstraintInfoInitInput *param_5,
               hkpBodyVelocity *param_6)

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
  *(float *)param_6 = *(float *)param_6 + (fVar1 - (fVar7 + fVar6 + fVar5) * fVar1);
  *(float *)(param_6 + 4) = *(float *)(param_6 + 4) + (fVar2 - (fVar7 + fVar6 + fVar5) * fVar2);
  *(float *)(param_6 + 8) = *(float *)(param_6 + 8) + (fVar3 - (fVar7 + fVar6 + fVar5) * fVar3);
  *(float *)(param_6 + 0xc) = *(float *)(param_6 + 0xc) + (fVar4 - (fVar7 + fVar6 + fVar5) * fVar4);
  return;
}

