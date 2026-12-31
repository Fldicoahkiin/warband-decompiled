// hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshSection::PrimitiveType, int, int, hkArrayBase<unsigned short>&, hkMemoryAllocator&)  Linux 0x11d1c00

/* hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshSection::PrimitiveType, int, int,
   hkArrayBase<unsigned short>&, hkMemoryAllocator&) */

void hkMeshPrimitiveUtil::appendTriangleIndices
               (int param_1,uint param_2,short param_3,long *param_4,hkMemoryAllocator *param_5)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  
  if (param_1 == 3) {
    lVar1 = param_4[1];
    iVar2 = param_2 + (int)lVar1;
    uVar10 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
    if ((int)uVar10 < iVar2) {
      iVar4 = uVar10 * 2;
      if (iVar4 < iVar2) {
        iVar4 = iVar2;
      }
      hkArrayUtil::_reserve(param_5,param_4,iVar4,2);
      iVar2 = (int)param_4[1] + param_2;
    }
    *(int *)(param_4 + 1) = iVar2;
    psVar6 = (short *)(*param_4 + (long)(int)lVar1 * 2);
    if (0 < (int)param_2) {
      uVar10 = -(((uint)psVar6 & 0xf) >> 1) & 7;
      if (param_2 < uVar10) {
        uVar10 = param_2;
      }
      if (param_2 < 9) {
        uVar10 = param_2;
      }
      uVar3 = 0;
      psVar5 = psVar6;
      if (uVar10 != 0) {
        do {
          sVar8 = (short)uVar3;
          uVar3 = uVar3 + 1;
          *psVar5 = param_3 + sVar8;
          psVar5 = psVar5 + 1;
        } while (uVar3 < uVar10);
        if (param_2 == uVar10) {
          return;
        }
      }
      uVar13 = param_2 - uVar10 >> 3;
      if (uVar13 != 0) {
        psVar5 = psVar6 + uVar10;
        uVar9 = 0;
        uVar14 = uVar3;
        iVar2 = uVar3 + 1;
        iVar4 = uVar3 + 2;
        iVar11 = uVar3 + 3;
        do {
          uVar9 = uVar9 + 1;
          *psVar5 = (short)uVar14 + param_3;
          psVar5[1] = (short)iVar2 + param_3;
          psVar5[2] = (short)iVar4 + param_3;
          psVar5[3] = (short)iVar11 + param_3;
          psVar5[4] = (short)(uVar14 + 4) + param_3;
          psVar5[5] = (short)(iVar2 + 4) + param_3;
          psVar5[6] = (short)(iVar4 + 4) + param_3;
          psVar5[7] = (short)(iVar11 + 4) + param_3;
          psVar5 = psVar5 + 8;
          uVar14 = uVar14 + 8;
          iVar2 = iVar2 + 8;
          iVar4 = iVar4 + 8;
          iVar11 = iVar11 + 8;
        } while (uVar9 < uVar13);
        uVar3 = uVar3 + uVar13 * 8;
        if (param_2 - uVar10 == uVar13 * 8) {
          return;
        }
      }
      psVar6 = psVar6 + (int)uVar3;
      do {
        sVar8 = (short)uVar3;
        uVar3 = uVar3 + 1;
        *psVar6 = param_3 + sVar8;
        psVar6 = psVar6 + 1;
      } while ((int)uVar3 < (int)param_2);
      return;
    }
  }
  else if (param_1 == 4) {
    lVar1 = param_4[1];
    iVar2 = param_2 * 3 + -6;
    iVar4 = iVar2 + (int)lVar1;
    uVar10 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
    if ((int)uVar10 < iVar4) {
      iVar11 = uVar10 * 2;
      if (iVar11 < iVar4) {
        iVar11 = iVar4;
      }
      hkArrayUtil::_reserve(param_5,param_4,iVar11,2);
      iVar4 = (int)param_4[1] + iVar2;
    }
    *(int *)(param_4 + 1) = iVar4;
    if (2 < (int)param_2) {
      uVar10 = 2;
      psVar6 = (short *)(*param_4 + (long)(int)lVar1 * 2);
      sVar8 = param_3;
      do {
        sVar7 = sVar8 + 1;
        *psVar6 = sVar8;
        sVar12 = param_3 + (short)uVar10;
        sVar8 = sVar7;
        if ((uVar10 & 1) == 0) {
          sVar8 = sVar12;
          sVar12 = sVar7;
        }
        uVar10 = uVar10 + 1;
        psVar6[2] = sVar8;
        psVar6[1] = sVar12;
        psVar6 = psVar6 + 3;
        sVar8 = sVar7;
      } while (uVar10 != param_2);
      return;
    }
  }
  return;
}

