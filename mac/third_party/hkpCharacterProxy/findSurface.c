// hkpCharacterProxy::findSurface(hkpRootCdPoint const&, hkArray<hkpRootCdPoint, hkContainerHeapAllocator>&) const  macOS 0x100823410

float FUN_100823410(long param_1,float *param_2,float *param_3)

{
  long lVar1;
  long lVar2;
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
  
  lVar1 = *(long *)(param_2 + 0xc);
  fVar10 = 0.0;
  fVar3 = 0.0;
  fVar5 = 0.0;
  fVar8 = 0.0;
  if (*(char *)(lVar1 + 0x28) == '\x01') {
    lVar2 = (long)*(char *)(lVar1 + 0x20);
    fVar3 = 0.0;
    fVar5 = 0.0;
    fVar8 = 0.0;
    if (lVar1 + lVar2 != 0) {
      fVar6 = *param_2 - *(float *)(lVar2 + 0x1c0 + lVar1);
      fVar4 = param_2[1] - *(float *)(lVar2 + 0x1c4 + lVar1);
      fVar9 = param_2[2] - *(float *)(lVar2 + 0x1c8 + lVar1);
      fVar3 = *(float *)(lVar2 + 0x240 + lVar1);
      fVar7 = *(float *)(lVar2 + 0x244 + lVar1);
      fVar5 = *(float *)(lVar2 + 0x248 + lVar1);
      fVar8 = (fVar7 * fVar9 - fVar4 * fVar5) + *(float *)(lVar2 + 0x230 + lVar1);
      fVar5 = (fVar5 * fVar6 - fVar9 * fVar3) + *(float *)(lVar2 + 0x234 + lVar1);
      fVar3 = (fVar4 * fVar3 - fVar6 * fVar7) + *(float *)(lVar2 + 0x238 + lVar1);
    }
  }
  lVar1 = *(long *)(param_3 + 0xc);
  if (*(char *)(lVar1 + 0x28) == '\x01') {
    lVar2 = (long)*(char *)(lVar1 + 0x20);
    fVar4 = 0.0;
    fVar7 = 0.0;
    if (lVar1 + lVar2 != 0) {
      fVar12 = *param_3 - *(float *)(lVar2 + 0x1c0 + lVar1);
      fVar11 = param_3[1] - *(float *)(lVar2 + 0x1c4 + lVar1);
      fVar9 = param_3[2] - *(float *)(lVar2 + 0x1c8 + lVar1);
      fVar10 = *(float *)(lVar2 + 0x240 + lVar1);
      fVar6 = *(float *)(lVar2 + 0x244 + lVar1);
      fVar4 = *(float *)(lVar2 + 0x248 + lVar1);
      fVar7 = (fVar6 * fVar9 - fVar11 * fVar4) + *(float *)(lVar2 + 0x230 + lVar1);
      fVar4 = (fVar4 * fVar12 - fVar9 * fVar10) + *(float *)(lVar2 + 0x234 + lVar1);
      fVar10 = (fVar11 * fVar10 - fVar12 * fVar6) + *(float *)(lVar2 + 0x238 + lVar1);
    }
  }
  else {
    fVar4 = 0.0;
    fVar7 = 0.0;
  }
  return ((fVar3 - fVar10) * (fVar3 - fVar10) +
         (fVar5 - fVar4) * (fVar5 - fVar4) + (fVar8 - fVar7) * (fVar8 - fVar7)) * 0.1 +
         *(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0xb0) *
         (1.0 - (param_2[4] * param_3[4] + param_2[5] * param_3[5] + param_2[6] * param_3[6])) *
         10.0 + (param_2[7] - param_3[7]) * (param_2[7] - param_3[7]);
}

