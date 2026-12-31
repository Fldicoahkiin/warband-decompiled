// hkpCharacterProxy::findSurface(hkpRootCdPoint const&, hkArray<hkpRootCdPoint, hkContainerHeapAllocator>&) const  Linux 0x131c360

/* hkpCharacterProxy::findSurface(hkpRootCdPoint const&, hkArray<hkpRootCdPoint,
   hkContainerHeapAllocator>&) const */

int __thiscall
hkpCharacterProxy::findSurface(hkpCharacterProxy *this,hkpRootCdPoint *param_1,hkArray *param_2)

{
  char cVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar3 = -1;
  if (0 < *(int *)(param_2 + 8)) {
    lVar2 = *(long *)(param_1 + 0x30);
    pfVar5 = *(float **)param_2;
    iVar4 = 0;
    fVar14 = 0.1;
    do {
      fVar7 = 0.0;
      fVar8 = 0.0;
      fVar9 = 0.0;
      if (*(char *)(lVar2 + 0x28) == '\x01') {
        lVar6 = *(char *)(lVar2 + 0x20) + lVar2;
        fVar9 = *(float *)param_1 - *(float *)(lVar6 + 0x1c0);
        fVar10 = *(float *)(param_1 + 4) - *(float *)(lVar6 + 0x1c4);
        fVar8 = *(float *)(param_1 + 8) - *(float *)(lVar6 + 0x1c8);
        fVar7 = (fVar8 * *(float *)(lVar6 + 0x244) - *(float *)(lVar6 + 0x248) * fVar10) +
                *(float *)(lVar6 + 0x230);
        fVar8 = (fVar9 * *(float *)(lVar6 + 0x248) - *(float *)(lVar6 + 0x240) * fVar8) +
                *(float *)(lVar6 + 0x234);
        fVar9 = (fVar10 * *(float *)(lVar6 + 0x240) - *(float *)(lVar6 + 0x244) * fVar9) +
                *(float *)(lVar6 + 0x238);
        lVar6 = *(long *)(pfVar5 + 0xc);
        cVar1 = *(char *)(lVar6 + 0x28);
      }
      else {
        lVar6 = *(long *)(pfVar5 + 0xc);
        cVar1 = *(char *)(lVar6 + 0x28);
      }
      fVar11 = 0.0;
      fVar13 = 0.0;
      fVar10 = 0.0;
      if (cVar1 == '\x01') {
        lVar6 = lVar6 + *(char *)(lVar6 + 0x20);
        fVar11 = *pfVar5 - *(float *)(lVar6 + 0x1c0);
        fVar12 = pfVar5[1] - *(float *)(lVar6 + 0x1c4);
        fVar13 = pfVar5[2] - *(float *)(lVar6 + 0x1c8);
        fVar10 = (fVar13 * *(float *)(lVar6 + 0x244) - *(float *)(lVar6 + 0x248) * fVar12) +
                 *(float *)(lVar6 + 0x230);
        fVar13 = (fVar11 * *(float *)(lVar6 + 0x248) - *(float *)(lVar6 + 0x240) * fVar13) +
                 *(float *)(lVar6 + 0x234);
        fVar11 = (fVar12 * *(float *)(lVar6 + 0x240) - *(float *)(lVar6 + 0x244) * fVar11) +
                 *(float *)(lVar6 + 0x238);
      }
      fVar7 = ((float)0x3f800000 -
              (*(float *)(param_1 + 0x18) * pfVar5[6] +
              *(float *)(param_1 + 0x14) * pfVar5[5] + *(float *)(param_1 + 0x10) * pfVar5[4])) *
              *(float *)(this + 0xb0) * *(float *)(this + 0xb0) * 10.0 +
              ((fVar9 - fVar11) * (fVar9 - fVar11) +
              (fVar8 - fVar13) * (fVar8 - fVar13) + (fVar7 - fVar10) * (fVar7 - fVar10)) * 0.1 +
              (*(float *)(param_1 + 0x1c) - pfVar5[7]) * (*(float *)(param_1 + 0x1c) - pfVar5[7]);
      if (fVar7 < fVar14) {
        fVar14 = fVar7;
        iVar3 = iVar4;
      }
      iVar4 = iVar4 + 1;
      pfVar5 = pfVar5 + 0x10;
    } while (iVar4 != *(int *)(param_2 + 8));
  }
  return iVar3;
}

