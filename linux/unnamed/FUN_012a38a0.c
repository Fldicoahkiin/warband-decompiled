// FUN_012a38a0  Linux 0x12a38a0

undefined8 FUN_012a38a0(long *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  
  iVar13 = 8;
  if (7 < param_2) {
    iVar13 = param_2;
  }
  uVar2 = *(uint *)(param_1 + 1);
  uVar3 = *(uint *)((long)param_1 + 0xc);
  piVar6 = (int *)*param_1;
  iVar16 = uVar3 + 1;
  lVar9 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))
                    (&hkContainerHeapAllocator::s_alloc,iVar13 * 0xc);
  if (lVar9 == 0) {
    uVar10 = 1;
  }
  else {
    *param_1 = lVar9;
    lVar11 = 0;
    iVar12 = 0;
    while( true ) {
      iVar12 = iVar12 + 1;
      *(undefined1 *)(lVar9 + 4 + lVar11) = 0;
      lVar11 = lVar11 + 0xc;
      if (iVar13 <= iVar12) break;
      lVar9 = *param_1;
    }
    *(undefined4 *)(param_1 + 1) = 0;
    *(int *)((long)param_1 + 0xc) = iVar13 + -1;
    if (0 < iVar16) {
      piVar14 = piVar6;
      do {
        while (iVar13 = piVar14[1], (char)iVar13 == '\0') {
          piVar14 = piVar14 + 3;
          if (piVar14 == piVar6 + (ulong)uVar3 * 3 + 3) goto LAB_012a39da;
        }
        iVar12 = (int)param_1[1];
        uVar15 = *(uint *)((long)param_1 + 0xc);
        iVar4 = piVar14[2];
        iVar5 = *piVar14;
        if ((int)uVar15 < iVar12 * 2) {
          FUN_012a38a0(param_1,uVar15 * 2 + 2);
          uVar15 = *(uint *)((long)param_1 + 0xc);
          iVar12 = (int)param_1[1];
        }
        uVar7 = iVar5 * -0x61c8864f;
        while( true ) {
          lVar9 = (ulong)(uVar7 & uVar15) * 0xc;
          piVar1 = (int *)(*param_1 + lVar9);
          if ((char)piVar1[1] == '\0') break;
          if (*piVar1 == iVar5) {
            iVar8 = 0;
            goto LAB_012a39b4;
          }
          uVar7 = (uVar7 & uVar15) + 1;
        }
        iVar8 = 1;
LAB_012a39b4:
        piVar14 = piVar14 + 3;
        *(int *)(param_1 + 1) = iVar12 + iVar8;
        *piVar1 = iVar5;
        *(char *)(piVar1 + 1) = (char)iVar13;
        *(int *)(*param_1 + 8 + lVar9) = iVar4;
      } while (piVar14 != piVar6 + (ulong)uVar3 * 3 + 3);
    }
LAB_012a39da:
    if ((uVar2 & 0x80000000) == 0) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,piVar6,iVar16 * 0xc);
    }
    uVar10 = 0;
  }
  return uVar10;
}

