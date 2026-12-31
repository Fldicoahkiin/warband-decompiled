// FUN_01360740  Linux 0x1360740

void FUN_01360740(hkOArchive *param_1,int param_2,uint param_3,void *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  hkLifoAllocator *phVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  ulong uVar8;
  void *pvVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *in_FS_OFFSET;
  
  if (param_2 == 8) {
    hkOArchive::writeArrayGeneric(param_1,param_4,8,param_3);
    return;
  }
  uVar13 = param_3 * 4 + 0x7f & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar9 = *(void **)(phVar3 + 0x18);
  if ((*(int *)(phVar3 + 0x10) < (int)uVar13) ||
     (uVar8 = (long)(int)uVar13 + (long)pvVar9, *(ulong *)(phVar3 + 0x20) < uVar8)) {
    pvVar9 = (void *)hkLifoAllocator::allocateFromNewSlab(phVar3,uVar13);
  }
  else {
    *(ulong *)(phVar3 + 0x18) = uVar8;
  }
  if (0 < (int)param_3) {
    uVar7 = param_3 >> 2;
    uVar10 = uVar7 * 4;
    if ((param_4 < (void *)((long)pvVar9 + (long)(int)param_3 * 4) &&
         pvVar9 < (void *)((long)param_4 + (long)(int)param_3 * 8) || param_3 < 10) || (uVar7 == 0))
    {
      uVar10 = 0;
    }
    else {
      lVar11 = 0;
      uVar12 = 0;
      do {
        puVar2 = (undefined4 *)((long)param_4 + lVar11 * 2);
        uVar4 = puVar2[2];
        uVar12 = uVar12 + 1;
        puVar1 = (undefined4 *)((long)param_4 + lVar11 * 2 + 0x10);
        uVar5 = *puVar1;
        uVar6 = puVar1[2];
        puVar1 = (undefined4 *)((long)pvVar9 + lVar11);
        *puVar1 = *puVar2;
        puVar1[1] = uVar4;
        puVar1[2] = uVar5;
        puVar1[3] = uVar6;
        lVar11 = lVar11 + 0x10;
      } while (uVar12 < uVar7);
      if (param_3 == uVar10) goto LAB_01360855;
    }
    lVar11 = 0;
    do {
      *(int *)((long)pvVar9 + lVar11 * 4 + (long)(int)uVar10 * 4) =
           (int)*(undefined8 *)((long)param_4 + lVar11 * 8 + (long)(int)uVar10 * 8);
      lVar11 = lVar11 + 1;
    } while ((int)(uVar10 + (int)lVar11) < (int)param_3);
  }
LAB_01360855:
  hkOArchive::writeArrayGeneric(param_1,pvVar9,param_2,param_3);
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar13) ||
      (*(long *)(phVar3 + 0x18) != (long)(int)uVar13 + (long)pvVar9)) ||
     (pvVar9 == *(void **)(phVar3 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar3,pvVar9,uVar13);
    return;
  }
  *(void **)(phVar3 + 0x18) = pvVar9;
  return;
}

