// loadMOPP(std::vector<rglVec3, std::allocator<rglVec3>> const&, std::vector<int, std::allocator<int>> const&, bool)  macOS 0x100a69e95

undefined8 FUN_100a69e95(long *param_1,long *param_2)

{
  char cVar1;
  void *pvVar2;
  long *plVar3;
  undefined4 *puVar4;
  int *piVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  undefined1 local_68 [48];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  plVar3 = (long *)(**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))();
  FUN_1008c76f0(DAT_1012c18d8,plVar3);
  uVar14 = (ulong)(param_1[1] - *param_1) >> 4;
  uVar9 = *(uint *)((long)plVar3 + 0x34) & 0x3fffffff;
  iVar10 = (int)uVar14;
  if ((int)uVar9 < iVar10) {
    uVar9 = uVar9 * 2;
    uVar11 = (ulong)uVar9;
    if ((int)uVar9 < iVar10) {
      uVar11 = uVar14 & 0xffffffff;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar3 + 5,uVar11,0x10);
  }
  *(int *)(plVar3 + 6) = iVar10;
  if (0 < iVar10) {
    uVar14 = uVar14 & 0xffffffff;
    puVar8 = (undefined4 *)(plVar3[5] + 0xc);
    puVar4 = (undefined4 *)(*param_1 + 0xc);
    do {
      puVar8[-3] = puVar4[-3];
      puVar8[-2] = puVar4[-2];
      puVar8[-1] = puVar4[-1];
      *puVar8 = *puVar4;
      puVar8 = puVar8 + 4;
      puVar4 = puVar4 + 4;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  uVar14 = param_2[1] - *param_2 >> 2;
  if (uVar14 == 0) {
    uVar9 = iVar10 / 3;
    uVar12 = *(uint *)((long)plVar3 + 0x44) & 0x3fffffff;
    if ((int)uVar12 < (int)uVar9) {
      uVar12 = uVar12 * 2;
      if ((int)uVar12 < (int)uVar9) {
        uVar12 = uVar9;
      }
      FUN_1007fb270(&DAT_103b87f60,plVar3 + 7,uVar12,0x10);
    }
    *(uint *)(plVar3 + 8) = uVar9;
    if (2 < iVar10) {
      uVar14 = (ulong)uVar9;
      piVar5 = (int *)(plVar3[7] + 8);
      iVar10 = 2;
      do {
        piVar5[-2] = iVar10 + -2;
        piVar5[-1] = iVar10 + -1;
        *piVar5 = iVar10;
        piVar5 = piVar5 + 4;
        iVar10 = iVar10 + 3;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
  }
  else {
    uVar14 = uVar14 / 3;
    uVar9 = *(uint *)((long)plVar3 + 0x44) & 0x3fffffff;
    iVar10 = (int)uVar14;
    if ((int)uVar9 < iVar10) {
      uVar9 = uVar9 * 2;
      uVar11 = (ulong)uVar9;
      if ((int)uVar9 < iVar10) {
        uVar11 = uVar14 & 0xffffffff;
      }
      FUN_1007fb270(&DAT_103b87f60,plVar3 + 7,uVar11,0x10);
    }
    *(int *)(plVar3 + 8) = iVar10;
    if (0 < iVar10) {
      puVar8 = (undefined4 *)(plVar3[7] + 8);
      puVar4 = (undefined4 *)(*param_2 + 8);
      lVar13 = 0;
      do {
        puVar8[-2] = puVar4[-2];
        puVar8[-1] = puVar4[-1];
        *puVar8 = *puVar4;
        lVar13 = lVar13 + 1;
        puVar8 = puVar8 + 4;
        puVar4 = puVar4 + 3;
      } while (lVar13 < iVar10);
    }
  }
  FUN_100893ad0(local_68);
  FUN_100893b20(local_68);
  plVar6 = (long *)FUN_10088d7b0(plVar3 + 3,local_68,0);
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                    (*(long **)((long)pvVar2 + 0x58),0x70);
  FUN_100895e70(uVar7,plVar3,plVar6);
  if (0xffff < *(uint *)(plVar6 + 1)) {
    do {
      uVar9 = *(uint *)(plVar6 + 1);
      uVar12 = uVar9 + 0xffff & 0xffff;
      cVar1 = _OSAtomicCompareAndSwap32(uVar9,uVar9 & 0xffff0000 | uVar12,plVar6 + 1);
    } while (cVar1 == '\0');
    if (uVar12 == 0) {
      (**(code **)(*plVar6 + 0x20))(plVar6);
    }
  }
  if (0xffff < *(uint *)(plVar3 + 1)) {
    do {
      uVar9 = *(uint *)(plVar3 + 1);
      uVar12 = uVar9 + 0xffff & 0xffff;
      cVar1 = _OSAtomicCompareAndSwap32(uVar9,uVar9 & 0xffff0000 | uVar12,plVar3 + 1);
    } while (cVar1 == '\0');
    if (uVar12 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar7;
}

