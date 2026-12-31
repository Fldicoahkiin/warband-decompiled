// FUN_01375620  Linux 0x1375620

undefined8
FUN_01375620(long *param_1,hkClass *param_2,undefined8 param_3,char *param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  
  hkOstream::printf(param_4,"\n%s<hkobject>",*param_1);
  iVar13 = (int)param_1[1];
  iVar12 = iVar13 + 2;
  uVar1 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar1 < iVar12) {
    iVar13 = uVar1 * 2;
    iVar5 = iVar12;
    if (iVar12 <= iVar13) {
      iVar5 = iVar13;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar5,1);
    iVar13 = (int)param_1[1];
  }
  uVar1 = iVar12 - iVar13;
  puVar11 = (undefined1 *)((long)iVar13 + *param_1);
  if (0 < (int)uVar1) {
    uVar9 = -(int)puVar11 & 0xf;
    if (uVar1 < uVar9) {
      uVar9 = uVar1;
    }
    if (uVar1 < 0x13) {
      uVar9 = uVar1;
    }
    uVar2 = 0;
    puVar8 = puVar11;
    if (uVar9 != 0) {
      do {
        uVar2 = uVar2 + 1;
        *puVar8 = 9;
        puVar8 = puVar8 + 1;
      } while (uVar2 < uVar9);
      if (uVar1 == uVar9) goto LAB_0137572f;
    }
    uVar10 = uVar1 - uVar9 >> 4;
    if (uVar10 != 0) {
      puVar4 = (undefined8 *)(puVar11 + uVar9);
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *puVar4 = 0x909090909090909;
        puVar4[1] = 0x909090909090909;
        puVar4 = puVar4 + 2;
      } while (uVar6 < uVar10);
      uVar2 = uVar2 + uVar10 * 0x10;
      if (uVar1 - uVar9 == uVar10 * 0x10) goto LAB_0137572f;
    }
    lVar7 = 0;
    do {
      puVar11[lVar7 + (int)uVar2] = 9;
      lVar7 = lVar7 + 1;
    } while ((int)(uVar2 + (int)lVar7) < (int)uVar1);
  }
LAB_0137572f:
  *(int *)(param_1 + 1) = iVar12;
  *(undefined1 *)(*param_1 + -1 + (long)iVar12) = 0;
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  for (iVar13 = 0; iVar12 = hkClass::getNumMembers(param_2), iVar13 < iVar12; iVar13 = iVar13 + 1) {
    uVar3 = hkClass::getMember(param_2,iVar13);
    FUN_013747f0(param_1,uVar3,param_3,param_4,param_5);
  }
  iVar13 = (int)param_1[1];
  uVar1 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar1 < iVar13) {
    iVar12 = uVar1 * 2;
    iVar5 = iVar13;
    if (iVar13 <= iVar12) {
      iVar5 = iVar12;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar5,1);
    uVar1 = iVar13 - (int)param_1[1];
    puVar11 = (undefined1 *)((long)(int)param_1[1] + *param_1);
    if (0 < (int)uVar1) {
      uVar9 = -(int)puVar11 & 0xf;
      if (uVar1 < uVar9) {
        uVar9 = uVar1;
      }
      if (uVar1 < 0x13) {
        uVar9 = uVar1;
      }
      uVar2 = 0;
      puVar8 = puVar11;
      if (uVar9 != 0) {
        do {
          uVar2 = uVar2 + 1;
          *puVar8 = 9;
          puVar8 = puVar8 + 1;
        } while (uVar2 < uVar9);
        if (uVar1 == uVar9) goto LAB_0137585f;
      }
      uVar10 = uVar1 - uVar9 >> 4;
      if (uVar10 != 0) {
        puVar4 = (undefined8 *)(puVar11 + uVar9);
        uVar6 = 0;
        do {
          uVar6 = uVar6 + 1;
          *puVar4 = 0x909090909090909;
          puVar4[1] = 0x909090909090909;
          puVar4 = puVar4 + 2;
        } while (uVar6 < uVar10);
        uVar2 = uVar2 + uVar10 * 0x10;
        if (uVar1 - uVar9 == uVar10 * 0x10) goto LAB_0137585f;
      }
      lVar7 = 0;
      do {
        puVar11[lVar7 + (int)uVar2] = 9;
        lVar7 = lVar7 + 1;
      } while ((int)(uVar2 + (int)lVar7) < (int)uVar1);
    }
  }
LAB_0137585f:
  *(int *)(param_1 + 1) = iVar13;
  *(undefined1 *)(*param_1 + -1 + (long)iVar13) = 0;
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  hkOstream::printf(param_4,"\n%s</hkobject>",*param_1);
  return 0;
}

