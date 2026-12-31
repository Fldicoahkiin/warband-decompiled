// hkpPoweredChainMapper::setTargetOrientation(int, hkQuaternionf const&)  Linux 0x1329700

/* hkpPoweredChainMapper::setTargetOrientation(int, hkQuaternionf const&) */

void __thiscall
hkpPoweredChainMapper::setTargetOrientation
          (hkpPoweredChainMapper *this,int param_1,hkQuaternionf *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  int *piVar13;
  
  iVar12 = 0;
  piVar13 = (int *)((long)param_1 * 0x10 + *(long *)(this + 0x10));
  if (0 < piVar13[1]) {
    do {
      fVar1 = *(float *)param_2;
      fVar2 = *(float *)(param_2 + 4);
      fVar3 = *(float *)(param_2 + 8);
      fVar4 = *(float *)(param_2 + 0xc);
      iVar9 = *piVar13 + iVar12;
      iVar12 = iVar12 + 1;
      plVar10 = (long *)((long)iVar9 * 0x10 + *(long *)(this + 0x20));
      lVar11 = (long)(int)plVar10[1] * 0x60 + *(long *)(*plVar10 + 0x40);
      fVar5 = *(float *)(lVar11 + 0x30);
      fVar6 = *(float *)(lVar11 + 0x34);
      fVar7 = *(float *)(lVar11 + 0x38);
      fVar8 = *(float *)(lVar11 + 0x3c);
      *(float *)(lVar11 + 0x20) = (fVar7 * fVar2 - fVar3 * fVar6) + fVar4 * fVar5 + fVar8 * fVar1;
      *(float *)(lVar11 + 0x24) = (fVar5 * fVar3 - fVar1 * fVar7) + fVar4 * fVar6 + fVar8 * fVar2;
      *(float *)(lVar11 + 0x28) = (fVar6 * fVar1 - fVar2 * fVar5) + fVar4 * fVar7 + fVar8 * fVar3;
      *(float *)(lVar11 + 0x2c) = fVar8 * fVar4 - (fVar7 * fVar3 + fVar6 * fVar2 + fVar5 * fVar1);
    } while (iVar12 < piVar13[1]);
  }
  return;
}

