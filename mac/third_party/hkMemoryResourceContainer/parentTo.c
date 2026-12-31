// hkMemoryResourceContainer::parentTo(hkResourceContainer*)  macOS 0x100850bd0

undefined8 FUN_100850bd0(long *param_1,long *param_2)

{
  uint *puVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  bool bVar13;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  plVar11 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_2 != (long *)0x0) {
    plVar7 = param_2;
    do {
      if (plVar7 == param_1) {
        FUN_1007f0e10(local_250,local_238,0x200);
        uVar8 = FUN_1008177c0(local_250,"Cannot parent \'");
        uVar8 = FUN_100817a50(uVar8,param_1 + 2);
        uVar8 = FUN_1008177c0(uVar8,"\' to \'");
        uVar8 = FUN_100817a50(uVar8,param_2 + 2);
        FUN_1008177c0(uVar8,"\' as this would create a circular dependency ");
        FUN_1008121e0(0xabba4554,local_238,
                      "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/ResourceDatabase/hkResourceHandle.cpp"
                      ,0x19d);
        FUN_1007f0eb0(local_250);
        uVar8 = 1;
        goto LAB_100850fce;
      }
      plVar7 = (long *)(**(code **)(*plVar7 + 0x58))(plVar7);
    } while (plVar7 != (long *)0x0);
  }
  puVar1 = (uint *)(param_1 + 1);
  if (*(uint *)(param_1 + 1) < 0x10000) {
    lVar2 = param_1[3];
    bVar13 = param_1 == (long *)0x0;
  }
  else {
    do {
      uVar6 = *puVar1;
      cVar3 = _OSAtomicCompareAndSwap32(uVar6,uVar6 + 1 & 0xffff | uVar6 & 0xffff0000,puVar1);
    } while (cVar3 == '\0');
    lVar2 = param_1[3];
    if (0xffff < *(uint *)(param_1 + 1)) {
      do {
        uVar6 = *puVar1;
        cVar3 = _OSAtomicCompareAndSwap32(uVar6,uVar6 + 1 & 0xffff | uVar6 & 0xffff0000,puVar1);
      } while (cVar3 == '\0');
    }
    bVar13 = false;
  }
  iVar5 = -1;
  if (0 < *(int *)(lVar2 + 0x38)) {
    lVar9 = 0;
    do {
      if (*(long **)(*(long *)(lVar2 + 0x30) + lVar9 * 8) == param_1) {
        iVar5 = (int)lVar9;
        break;
      }
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < *(int *)(lVar2 + 0x38));
  }
  if ((!bVar13) && (0xffff < *puVar1)) {
    do {
      uVar6 = *puVar1;
      uVar10 = uVar6 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar10,puVar1);
    } while (cVar3 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*param_1 + 0x20))(param_1);
    }
  }
  lVar2 = param_1[3];
  lVar12 = (long)iVar5;
  lVar9 = *(long *)(lVar2 + 0x30);
  plVar11 = *(long **)(lVar9 + lVar12 * 8);
  if ((plVar11 != (long *)0x0) && (0xffff < *(uint *)(plVar11 + 1))) {
    do {
      uVar6 = *(uint *)(plVar11 + 1);
      uVar10 = uVar6 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar10,plVar11 + 1);
    } while (cVar3 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*plVar11 + 0x20))();
    }
  }
  *(undefined8 *)(lVar9 + lVar12 * 8) = 0;
  iVar4 = *(int *)(lVar2 + 0x38) + -1;
  *(int *)(lVar2 + 0x38) = iVar4;
  iVar5 = (iVar4 - iVar5) * 8;
  if (0 < iVar5) {
    lVar2 = *(long *)(lVar2 + 0x30) + 8 + lVar12 * 8;
    lVar9 = 0;
    do {
      *(undefined8 *)(lVar2 + -8 + lVar9) = *(undefined8 *)(lVar2 + lVar9);
      lVar9 = lVar9 + 8;
    } while ((int)lVar9 < iVar5);
  }
  if ((!bVar13) && (0xffff < *puVar1)) {
    do {
      uVar6 = *puVar1;
      cVar3 = _OSAtomicCompareAndSwap32(uVar6,uVar6 + 1 & 0xffff | uVar6 & 0xffff0000,puVar1);
    } while (cVar3 == '\0');
  }
  plVar11 = (long *)PTR____stack_chk_guard_100c10798;
  uVar6 = *(uint *)(param_2 + 7);
  if (uVar6 == (*(uint *)((long)param_2 + 0x3c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_2 + 6,8);
    uVar6 = *(uint *)(param_2 + 7);
  }
  lVar2 = param_2[6];
  if (bVar13) {
    *(undefined8 *)(lVar2 + (long)(int)uVar6 * 8) = 0;
    *(int *)(param_2 + 7) = (int)param_2[7] + 1;
  }
  else {
    if (0xffff < *puVar1) {
      do {
        uVar10 = *puVar1;
        cVar3 = _OSAtomicCompareAndSwap32(uVar10,uVar10 + 1 & 0xffff | uVar10 & 0xffff0000,puVar1);
      } while (cVar3 == '\0');
    }
    *(long **)(lVar2 + (long)(int)uVar6 * 8) = param_1;
    *(int *)(param_2 + 7) = (int)param_2[7] + 1;
    if (0xffff < *puVar1) {
      do {
        uVar6 = *puVar1;
        uVar10 = uVar6 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar10,puVar1);
      } while (cVar3 == '\0');
      if (uVar10 == 0) {
        (**(code **)(*param_1 + 0x20))(param_1);
      }
    }
  }
  param_1[3] = (long)param_2;
  uVar8 = 0;
  if (0xffff < *puVar1) {
    do {
      uVar6 = *puVar1;
      uVar10 = uVar6 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar10,puVar1);
    } while (cVar3 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*param_1 + 0x20))(param_1);
    }
  }
LAB_100850fce:
  if (*plVar11 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar8;
}

