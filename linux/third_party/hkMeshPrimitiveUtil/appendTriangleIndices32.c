// hkMeshPrimitiveUtil::appendTriangleIndices32(hkMeshSection::PrimitiveType, unsigned int const*, int, int, hkArray<unsigned int, hkContainerHeapAllocator>&)  Linux 0x11d2300

/* hkMeshPrimitiveUtil::appendTriangleIndices32(hkMeshSection::PrimitiveType, unsigned int const*,
   int, int, hkArray<unsigned int, hkContainerHeapAllocator>&) */

void hkMeshPrimitiveUtil::appendTriangleIndices32
               (int param_1,int *param_2,uint param_3,int param_4,long *param_5)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  
  if (param_1 == 3) {
    lVar5 = param_5[1];
    iVar3 = param_3 + (int)lVar5;
    uVar7 = *(uint *)((long)param_5 + 0xc) & 0x3fffffff;
    if ((int)uVar7 < iVar3) {
      iVar4 = uVar7 * 2;
      if (iVar4 < iVar3) {
        iVar4 = iVar3;
      }
      hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar4,4)
      ;
      iVar3 = (int)param_5[1] + param_3;
    }
    *(int *)(param_5 + 1) = iVar3;
    piVar9 = (int *)(*param_5 + (long)(int)lVar5 * 4);
    if (param_4 == 0) {
      if (0 < (int)param_3) {
        uVar11 = param_3 >> 2;
        uVar7 = uVar11 * 4;
        if ((piVar9 < param_2 + 4 && param_2 < piVar9 + 4 || param_3 < 0xc) || (uVar11 == 0)) {
          uVar7 = 0;
        }
        else {
          lVar5 = 0;
          uVar6 = 0;
          do {
            uVar2 = ((undefined8 *)((long)param_2 + lVar5))[1];
            uVar6 = uVar6 + 1;
            *(undefined8 *)((long)piVar9 + lVar5) = *(undefined8 *)((long)param_2 + lVar5);
            ((undefined8 *)((long)piVar9 + lVar5))[1] = uVar2;
            lVar5 = lVar5 + 0x10;
          } while (uVar6 < uVar11);
          param_2 = param_2 + uVar7;
          piVar9 = piVar9 + uVar7;
          if (param_3 == uVar7) {
            return;
          }
        }
        lVar5 = 0;
        do {
          piVar9[lVar5] = param_2[lVar5];
          lVar5 = lVar5 + 1;
        } while ((int)(uVar7 + (int)lVar5) < (int)param_3);
        return;
      }
    }
    else if (0 < (int)param_3) {
      uVar11 = param_3 >> 2;
      uVar7 = uVar11 * 4;
      if ((param_2 < piVar9 + 4 && piVar9 < param_2 + 4 || param_3 < 8) || (uVar11 == 0)) {
        uVar7 = 0;
      }
      else {
        lVar5 = 0;
        uVar6 = 0;
        do {
          piVar10 = (int *)((long)param_2 + lVar5);
          iVar3 = piVar10[1];
          iVar4 = piVar10[2];
          iVar8 = piVar10[3];
          uVar6 = uVar6 + 1;
          piVar1 = (int *)((long)piVar9 + lVar5);
          *piVar1 = *piVar10 + param_4;
          piVar1[1] = iVar3 + param_4;
          piVar1[2] = iVar4 + param_4;
          piVar1[3] = iVar8 + param_4;
          lVar5 = lVar5 + 0x10;
        } while (uVar6 < uVar11);
        if (param_3 == uVar7) {
          return;
        }
      }
      lVar5 = 0;
      do {
        piVar9[(int)uVar7 + lVar5] = param_2[(int)uVar7 + lVar5] + param_4;
        lVar5 = lVar5 + 1;
      } while ((int)(uVar7 + (int)lVar5) < (int)param_3);
      return;
    }
  }
  else if (param_1 == 4) {
    iVar3 = param_3 * 3 + -6;
    lVar5 = param_5[1];
    iVar4 = iVar3 + (int)lVar5;
    uVar7 = *(uint *)((long)param_5 + 0xc) & 0x3fffffff;
    if ((int)uVar7 < iVar4) {
      iVar8 = uVar7 * 2;
      if (iVar8 < iVar4) {
        iVar8 = iVar4;
      }
      hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar8,4)
      ;
      iVar4 = (int)param_5[1] + iVar3;
    }
    *(int *)(param_5 + 1) = iVar4;
    if (2 < (int)param_3) {
      uVar7 = 2;
      piVar9 = (int *)(*param_5 + (long)(int)lVar5 * 4);
      do {
        piVar10 = param_2 + 1;
        *piVar9 = *param_2 + param_4;
        if ((uVar7 & 1) == 0) {
          piVar9[1] = param_4 + *piVar10;
          piVar9[2] = param_2[2] + param_4;
        }
        else {
          piVar9[1] = param_4 + param_2[2];
          piVar9[2] = *piVar10 + param_4;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 3;
        param_2 = piVar10;
      } while (uVar7 != param_3);
    }
  }
  return;
}

