// hkpRagdollConstraintData::setAsymmetricConeAngle(float, float)  Windows 0x6ac4c0

void __thiscall FUN_006ac4c0(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = (float *)(param_1 + 0x70);
  FUN_00653580(pfVar1,-((param_2 + param_3) * 0.5));
  fVar6 = local_14 * local_14 - 0.5;
  fVar2 = local_18 * *(float *)(param_1 + 0x68) +
          local_1c * *(float *)(param_1 + 100) + local_20 * *(float *)(param_1 + 0x60);
  fVar5 = local_14 * (local_1c * *(float *)(param_1 + 0x68) - local_18 * *(float *)(param_1 + 100))
          + fVar2 * local_20 + fVar6 * *(float *)(param_1 + 0x60);
  fVar4 = (*(float *)(param_1 + 0x60) * local_18 - local_20 * *(float *)(param_1 + 0x68)) * local_14
          + local_1c * fVar2 + fVar6 * *(float *)(param_1 + 100);
  fVar3 = (local_20 * *(float *)(param_1 + 100) - *(float *)(param_1 + 0x60) * local_1c) * local_14
          + local_18 * fVar2 + fVar6 * *(float *)(param_1 + 0x68);
  fVar2 = local_14 * 0.0 + fVar2 * local_14 + fVar6 * *(float *)(param_1 + 0x6c);
  *(float *)(param_1 + 0x60) = fVar5 + fVar5;
  *(float *)(param_1 + 100) = fVar4 + fVar4;
  *(float *)(param_1 + 0x68) = fVar3 + fVar3;
  *(float *)(param_1 + 0x6c) = fVar2 + fVar2;
  *(float *)(param_1 + 0x80) =
       *(float *)(param_1 + 0x78) * *(float *)(param_1 + 100) -
       *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x84) =
       *pfVar1 * *(float *)(param_1 + 0x68) -
       *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x78);
  *(float *)(param_1 + 0x88) =
       *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x74) - *pfVar1 * *(float *)(param_1 + 100)
  ;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(float *)(param_1 + 0x11c) = (param_3 - param_2) * 0.5;
  return;
}

