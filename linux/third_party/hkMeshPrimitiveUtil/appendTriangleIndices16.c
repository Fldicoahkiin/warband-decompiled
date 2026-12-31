// hkMeshPrimitiveUtil::appendTriangleIndices16(hkMeshSection::PrimitiveType, unsigned short const*, int, int, hkArray<unsigned short, hkContainerHeapAllocator>&)  Linux 0x11d20d0

/* hkMeshPrimitiveUtil::appendTriangleIndices16(hkMeshSection::PrimitiveType, unsigned short const*,
   int, int, hkArray<unsigned short, hkContainerHeapAllocator>&) */

void hkMeshPrimitiveUtil::appendTriangleIndices16
               (int param_1,short *param_2,uint param_3,int param_4,long *param_5)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  short sVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  short *psVar18;
  
  sVar13 = (short)param_4;
  if (param_1 == 3) {
    lVar12 = param_5[1];
    iVar10 = param_3 + (int)lVar12;
    uVar15 = *(uint *)((long)param_5 + 0xc) & 0x3fffffff;
    if ((int)uVar15 < iVar10) {
      iVar11 = uVar15 * 2;
      if (iVar11 < iVar10) {
        iVar11 = iVar10;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar11,2);
      iVar10 = (int)param_5[1] + param_3;
    }
    *(int *)(param_5 + 1) = iVar10;
    psVar1 = (short *)(*param_5 + (long)(int)lVar12 * 2);
    if (param_4 == 0) {
      hkString::memCpy(psVar1,param_2,param_3 * 2);
      return;
    }
    if (0 < (int)param_3) {
      uVar17 = param_3 >> 3;
      uVar15 = uVar17 * 8;
      if ((psVar1 < param_2 + 8 && param_2 < psVar1 + 8 || param_3 < 9) || (uVar17 == 0)) {
        uVar15 = 0;
      }
      else {
        lVar12 = 0;
        uVar14 = 0;
        do {
          psVar2 = (short *)((long)param_2 + lVar12);
          sVar3 = psVar2[1];
          sVar4 = psVar2[2];
          sVar5 = psVar2[3];
          sVar6 = psVar2[4];
          sVar7 = psVar2[5];
          sVar8 = psVar2[6];
          sVar9 = psVar2[7];
          uVar14 = uVar14 + 1;
          psVar18 = (short *)((long)psVar1 + lVar12);
          *psVar18 = *psVar2 + sVar13;
          psVar18[1] = sVar3 + sVar13;
          psVar18[2] = sVar4 + sVar13;
          psVar18[3] = sVar5 + sVar13;
          psVar18[4] = sVar6 + sVar13;
          psVar18[5] = sVar7 + sVar13;
          psVar18[6] = sVar8 + sVar13;
          psVar18[7] = sVar9 + sVar13;
          lVar12 = lVar12 + 0x10;
        } while (uVar14 < uVar17);
        if (uVar15 == param_3) {
          return;
        }
      }
      lVar12 = 0;
      do {
        psVar1[(int)uVar15 + lVar12] = sVar13 + param_2[(int)uVar15 + lVar12];
        lVar12 = lVar12 + 1;
      } while ((int)(uVar15 + (int)lVar12) < (int)param_3);
      return;
    }
  }
  else if (param_1 == 4) {
    iVar10 = param_3 * 3 + -6;
    lVar12 = param_5[1];
    iVar11 = iVar10 + (int)lVar12;
    uVar15 = *(uint *)((long)param_5 + 0xc) & 0x3fffffff;
    if ((int)uVar15 < iVar11) {
      iVar16 = uVar15 * 2;
      if (iVar16 < iVar11) {
        iVar16 = iVar11;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar16,2);
      iVar11 = (int)param_5[1] + iVar10;
    }
    *(int *)(param_5 + 1) = iVar11;
    if (2 < (int)param_3) {
      uVar15 = 2;
      psVar1 = (short *)(*param_5 + (long)(int)lVar12 * 2);
      do {
        psVar18 = param_2 + 1;
        *psVar1 = sVar13 + *param_2;
        if ((uVar15 & 1) == 0) {
          psVar1[1] = sVar13 + *psVar18;
          psVar1[2] = sVar13 + param_2[2];
        }
        else {
          psVar1[1] = sVar13 + param_2[2];
          psVar1[2] = sVar13 + *psVar18;
        }
        uVar15 = uVar15 + 1;
        psVar1 = psVar1 + 3;
        param_2 = psVar18;
      } while (uVar15 != param_3);
    }
  }
  return;
}

