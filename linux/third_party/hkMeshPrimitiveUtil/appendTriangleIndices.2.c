// hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshSection::PrimitiveType, int, int, hkArray<unsigned int, hkContainerHeapAllocator>&)  Linux 0x11d1e60

/* hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshSection::PrimitiveType, int, int,
   hkArray<unsigned int, hkContainerHeapAllocator>&) */

void hkMeshPrimitiveUtil::appendTriangleIndices(int param_1,uint param_2,int param_3,long *param_4)

{
  undefined1 auVar1 [14];
  undefined1 auVar2 [14];
  undefined1 auVar3 [12];
  long lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  uint *puVar14;
  int iVar15;
  int iVar16;
  short sVar18;
  ushort uVar19;
  undefined1 auVar17 [16];
  uint uVar20;
  undefined1 auVar21 [16];
  short sVar22;
  
  if (param_1 == 3) {
    lVar4 = param_4[1];
    iVar16 = param_2 + (int)lVar4;
    uVar11 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
    if ((int)uVar11 < iVar16) {
      iVar6 = uVar11 * 2;
      if (iVar6 < iVar16) {
        iVar6 = iVar16;
      }
      hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar6,4)
      ;
      iVar16 = (int)param_4[1] + param_2;
    }
    *(int *)(param_4 + 1) = iVar16;
    puVar14 = (uint *)(*param_4 + (long)(int)lVar4 * 4);
    if (0 < (int)param_2) {
      uVar11 = -(((uint)puVar14 & 0xf) >> 2) & 3;
      if (param_2 < uVar11) {
        uVar11 = param_2;
      }
      if (param_2 < 9) {
        uVar11 = param_2;
      }
      uVar5 = 0;
      puVar8 = puVar14;
      if (uVar11 != 0) {
        do {
          uVar10 = param_3 + uVar5;
          uVar5 = uVar5 + 1;
          *puVar8 = uVar10 & 0xffff;
          puVar8 = puVar8 + 1;
        } while (uVar5 < uVar11);
        if (param_2 == uVar11) {
          return;
        }
      }
      uVar10 = param_2 - uVar11 >> 3;
      if (uVar10 != 0) {
        pauVar13 = (undefined1 (*) [16])(puVar14 + uVar11);
        sVar22 = (short)param_3;
        uVar7 = 0;
        uVar20 = uVar5;
        iVar16 = uVar5 + 1;
        iVar6 = uVar5 + 2;
        iVar12 = uVar5 + 3;
        do {
          uVar7 = uVar7 + 1;
          sVar18 = (short)iVar12 + sVar22;
          uVar19 = (short)(uVar20 + 4) + sVar22;
          auVar3._2_2_ = uVar19;
          auVar3._0_2_ = sVar18;
          auVar17._2_2_ = 0;
          auVar17._0_2_ = uVar19;
          auVar17._4_2_ = (short)(iVar16 + 4) + sVar22;
          auVar17._6_2_ = 0;
          auVar17._8_2_ = (short)(iVar6 + 4) + sVar22;
          auVar17._10_2_ = 0;
          auVar17._12_2_ = (short)(iVar12 + 4) + sVar22;
          auVar17._14_2_ = 0;
          pauVar13[1] = auVar17;
          auVar3._4_8_ = 0;
          auVar1._12_2_ = sVar18;
          auVar1._0_12_ = auVar3 << 0x30;
          auVar2._6_8_ = 0;
          auVar2._0_6_ = (uint6)(CONCAT44(auVar1._10_4_,CONCAT22((short)iVar6 + sVar22,sVar18)) >>
                                0x10);
          auVar21._6_8_ = SUB148(auVar2 << 0x40,6);
          auVar21._4_2_ = (short)iVar16 + sVar22;
          auVar21._2_2_ = 0;
          auVar21._0_2_ = (short)uVar20 + sVar22;
          auVar21._14_2_ = 0;
          *pauVar13 = auVar21;
          pauVar13 = pauVar13 + 2;
          uVar20 = uVar20 + 8;
          iVar16 = iVar16 + 8;
          iVar6 = iVar6 + 8;
          iVar12 = iVar12 + 8;
        } while (uVar7 < uVar10);
        uVar5 = uVar5 + uVar10 * 8;
        if (param_2 - uVar11 == uVar10 * 8) {
          return;
        }
      }
      puVar14 = puVar14 + (int)uVar5;
      do {
        uVar11 = param_3 + uVar5;
        uVar5 = uVar5 + 1;
        *puVar14 = uVar11 & 0xffff;
        puVar14 = puVar14 + 1;
      } while ((int)uVar5 < (int)param_2);
      return;
    }
  }
  else if (param_1 == 4) {
    lVar4 = param_4[1];
    iVar16 = param_2 * 3 + -6;
    iVar6 = iVar16 + (int)lVar4;
    uVar11 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
    if ((int)uVar11 < iVar6) {
      iVar12 = uVar11 * 2;
      if (iVar12 < iVar6) {
        iVar12 = iVar6;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar12,4);
      iVar6 = (int)param_4[1] + iVar16;
    }
    *(int *)(param_4 + 1) = iVar6;
    if (2 < (int)param_2) {
      iVar6 = param_3 + 2;
      piVar9 = (int *)(*param_4 + (long)(int)lVar4 * 4);
      iVar16 = param_3;
      do {
        iVar16 = iVar16 + 1;
        *piVar9 = iVar6 + -2;
        if ((iVar6 - param_3 & 1U) == 0) {
          iVar15 = iVar16;
          iVar12 = iVar6;
        }
        else {
          iVar15 = iVar6;
          iVar12 = iVar16;
        }
        iVar6 = iVar6 + 1;
        piVar9[2] = iVar12;
        piVar9[1] = iVar15;
        piVar9 = piVar9 + 3;
      } while (iVar6 != param_2 + param_3);
      return;
    }
  }
  return;
}

