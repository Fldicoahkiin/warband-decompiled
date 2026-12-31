// scaleVolumeMassProperties(hkVector4f const&, hkMassProperties&)  Linux 0x1321290

/* scaleVolumeMassProperties(hkVector4f const&, hkMassProperties&) */

void scaleVolumeMassProperties(hkVector4f *param_1,hkMassProperties *param_2)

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
  float fVar11;
  undefined4 uStack_2c;
  undefined4 uStack_1c;
  undefined4 uStack_c;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_2 + 0x48);
  fVar3 = *(float *)(param_2 + 0x20);
  fVar7 = *(float *)(param_2 + 0x34);
  fVar4 = *(float *)(param_1 + 8);
  fVar5 = *(float *)param_1;
  fVar6 = fVar1 * fVar1 * 0.5 * ((fVar2 + fVar3) - fVar7);
  fVar10 = fVar4 * fVar4 * 0.5 * ((fVar7 + fVar3) - fVar2);
  fVar9 = fVar5 * fVar5 * 0.5 * ((fVar2 + fVar7) - fVar3);
  fVar11 = *(float *)(param_2 + 0x30) * fVar1 * fVar5;
  fVar7 = fVar4 * fVar5 * *(float *)(param_2 + 0x40);
  fVar8 = fVar4 * fVar1 * *(float *)(param_2 + 0x44);
  *(float *)param_2 = fVar4 * *(float *)param_2 * fVar1 * fVar5;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  *(float *)(param_2 + 0x10) = *(float *)(param_2 + 0x10) * *(float *)param_1;
  *(float *)(param_2 + 0x14) = *(float *)(param_2 + 0x14) * fVar1;
  *(float *)(param_2 + 0x18) = *(float *)(param_2 + 0x18) * fVar2;
  *(float *)(param_2 + 0x1c) = *(float *)(param_2 + 0x1c) * fVar3;
  *(ulong *)(param_2 + 0x20) = CONCAT44(fVar11,fVar10 + fVar6);
  *(ulong *)(param_2 + 0x28) = CONCAT44(uStack_2c,fVar7);
  *(ulong *)(param_2 + 0x30) = CONCAT44(fVar10 + fVar9,fVar11);
  *(ulong *)(param_2 + 0x38) = CONCAT44(uStack_1c,fVar8);
  *(ulong *)(param_2 + 0x40) = CONCAT44(fVar8,fVar7);
  *(ulong *)(param_2 + 0x48) = CONCAT44(uStack_c,fVar6 + fVar9);
  return;
}

