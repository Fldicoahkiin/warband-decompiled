// hkInertiaTensorComputer::shiftInertiaToCom(hkVector4f const&, hkSimdFloat32 const&, hkMatrix3f&)  Linux 0x13ab950

/* WARNING: Removing unreachable block (ram,0x013ab98a) */
/* hkInertiaTensorComputer::shiftInertiaToCom(hkVector4f const&, hkSimdFloat32 const&, hkMatrix3f&)
    */

void hkInertiaTensorComputer::shiftInertiaToCom
               (hkVector4f *param_1,hkSimdFloat32 *param_2,hkMatrix3f *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar6 = fVar2 * fVar1 * *(float *)param_2;
  fVar7 = fVar3 * fVar2 * fVar4;
  fVar8 = fVar1 * fVar3 * fVar5;
  *(float *)param_3 =
       (0.0 - *(float *)param_2) * (fVar2 * fVar2 + fVar3 * fVar3) + *(float *)param_3;
  *(float *)(param_3 + 4) = fVar6 + *(float *)(param_3 + 4);
  *(float *)(param_3 + 8) = fVar8 + *(float *)(param_3 + 8);
  *(float *)(param_3 + 0xc) = *(float *)(param_3 + 0xc) + 0.0;
  *(float *)(param_3 + 0x20) = fVar8 + *(float *)(param_3 + 0x20);
  *(float *)(param_3 + 0x24) = fVar7 + *(float *)(param_3 + 0x24);
  *(float *)(param_3 + 0x28) =
       (0.0 - fVar5) * (fVar1 * fVar1 + fVar2 * fVar2) + *(float *)(param_3 + 0x28);
  *(float *)(param_3 + 0x2c) = *(float *)(param_3 + 0x2c) + 0.0;
  *(float *)(param_3 + 0x10) = fVar6 + *(float *)(param_3 + 0x10);
  *(float *)(param_3 + 0x14) =
       (0.0 - fVar4) * (fVar1 * fVar1 + fVar3 * fVar3) + *(float *)(param_3 + 0x14);
  *(float *)(param_3 + 0x18) = fVar7 + *(float *)(param_3 + 0x18);
  *(float *)(param_3 + 0x1c) = *(float *)(param_3 + 0x1c) + 0.0;
  return;
}

