// hkpMovingSurfaceModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  macOS 0x1007d29b0

void FUN_1007d29b0(long param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_R9;
  float fVar5;
  
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  fVar4 = *(float *)(param_1 + 0x3c);
  fVar5 = fVar3 * *(float *)(param_2 + 0x18) +
          fVar2 * *(float *)(param_2 + 0x14) + *(float *)(param_2 + 0x10) * fVar1;
  *in_R9 = *in_R9 + (fVar1 - fVar5 * fVar1);
  in_R9[1] = in_R9[1] + (fVar2 - fVar5 * fVar2);
  in_R9[2] = in_R9[2] + (fVar3 - fVar5 * fVar3);
  in_R9[3] = in_R9[3] + (fVar4 - fVar5 * fVar4);
  return;
}

