// hkpMoppDefaultSplitter::split(hkpMoppTreeInternalNode*, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&, hkpMoppDefaultSplitter::hkpMoppDsSide, int)  macOS 0x10073e960

long * FUN_10073e960(long param_1,long param_2,undefined8 *param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  uint *puVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  long *plVar11;
  uint *puVar12;
  long lVar13;
  uint uVar14;
  float fVar15;
  long lVar16;
  long local_2a8;
  undefined1 local_2a0 [4];
  undefined1 local_29c [4];
  undefined1 local_298 [16];
  undefined1 local_288 [16];
  undefined1 local_278 [4];
  undefined1 local_274 [4];
  undefined1 local_270 [24];
  uint local_258 [130];
  int local_50 [3];
  float local_44 [3];
  long local_38;
  
  plVar11 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  cVar1 = *(char *)(*(long *)(param_1 + 0x10) + 0x14);
  if (*(int *)(param_3 + 1) == 1) {
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0x38) == 0)) {
      (**(code **)(**(long **)(param_1 + 0x48) + 0x38))
                (*(long **)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x58),param_1,0x800);
    }
    plVar4 = (long *)FUN_10073e5c0(param_1,param_2,param_3);
  }
  else {
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0x28) == 0)) {
      (**(code **)(**(long **)(param_1 + 0x48) + 0x38))
                (*(long **)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x58),param_1,0x800);
    }
    plVar4 = *(long **)(param_1 + 0x20);
    *(long *)(param_1 + 0x20) = *plVar4;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    *(undefined2 *)(plVar4 + 8) = 0;
    *(undefined4 *)((long)plVar4 + 0x3c) = 0;
    *(undefined4 *)((long)plVar4 + 0x44) = 0xffffffff;
    *(undefined4 *)(plVar4 + 0xc) = 0xffffffff;
    *(undefined1 *)(plVar4 + 1) = 0;
    *(undefined4 *)(plVar4 + 0xf) = 0x49742400;
    *(undefined4 *)(plVar4 + 0xe) = 0x501502f9;
    plVar4[0xd] = 0;
    plVar4[0x11] = 0;
    plVar4[0x10] = 0;
    *(undefined4 *)(plVar4 + 0x12) = *(undefined4 *)(param_3 + 1);
    *plVar4 = param_2;
    if (param_2 == 0) {
      *(long **)(param_1 + 0x58) = plVar4;
    }
    else {
      if (param_4 == 0) {
        *(long **)(param_2 + 0x80) = plVar4;
      }
      else {
        *(long **)(param_2 + 0x88) = plVar4;
      }
      plVar4[4] = *(long *)(param_2 + 0x20);
      lVar13 = *(long *)(param_2 + 0x10);
      plVar4[3] = *(long *)(param_2 + 0x18);
      plVar4[2] = lVar13;
    }
    FUN_10073e780(param_1,param_2,local_50,local_44);
    lVar13 = 0;
    local_2a8 = 0;
    do {
      lVar6 = (long)local_50[lVar13];
      fVar15 = *(float *)(*(long *)(param_1 + 0x68) + 0x10 + lVar6 * 0x20) + local_44[lVar13];
      if (*(float *)(plVar4 + 0xf) <= fVar15 && fVar15 != *(float *)(plVar4 + 0xf)) break;
      local_2a8 = *(long *)(param_1 + 0x68) + lVar6 * 0x20;
      lVar16 = (long)plVar4 + lVar6 * 8 + 0x14;
      (**(code **)(**(long **)(param_1 + 0x50) + 0x40))();
      if (1 < *(int *)(param_3 + 1)) {
        hkAlgorithm::
        quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
                  (*param_3,0,*(int *)(param_3 + 1) + -1);
      }
      FUN_10073dd70(param_1,plVar4,local_2a8,param_3,plVar4 + lVar6 + 2,param_5,lVar16);
      if (plVar4[0xd] == 0) {
        FUN_1007f0e10(local_270,local_258,0x200);
        FUN_1008177c0(local_270,"Could not find splitting plane for child");
        FUN_1008121e0(0xabba2344,local_258,
                      "/Users/buildmaster/NightlyJobs/20141121-02/Source/Physics2012/Internal/Collide/Mopp/Builder/Splitter/hkpMoppDefaultSplitter.cpp"
                      ,0x305);
        FUN_1007f0eb0(local_270);
        *plVar4 = *(long *)(param_1 + 0x20);
        *(long **)(param_1 + 0x20) = plVar4;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        plVar4 = (long *)0x0;
        plVar11 = (long *)PTR____stack_chk_guard_100c10798;
        goto LAB_10073ee9f;
      }
      lVar13 = lVar13 + 1;
    } while ((int)lVar13 < 3);
    iVar7 = (int)lVar13;
    if (iVar7 < 3) {
      piVar9 = local_50 + iVar7;
      iVar7 = 3 - iVar7;
      do {
        lVar13 = (long)*piVar9;
        (**(code **)(**(long **)(param_1 + 0x50) + 0x48))
                  (*(long **)(param_1 + 0x50),lVar13 * 0x20 + *(long *)(param_1 + 0x68),lVar13,
                   *param_3,*(undefined4 *)(param_3 + 1),plVar4 + lVar13 + 2,
                   (long)plVar4 + lVar13 * 8 + 0x14);
        piVar9 = piVar9 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (3 < *(int *)(param_1 + 0x60)) {
      iVar7 = 3;
      lVar13 = 0x40;
      do {
        lVar6 = *(long *)(param_1 + 0x68);
        fVar15 = *(float *)(lVar6 + 0x30 + lVar13);
        if (*(float *)(plVar4 + 0xf) <= fVar15 && fVar15 != *(float *)(plVar4 + 0xf))
        goto LAB_10073ec9a;
        local_2a8 = lVar6 + 0x20 + lVar13;
        (**(code **)(**(long **)(param_1 + 0x50) + 0x40))
                  (*(long **)(param_1 + 0x50),lVar6 + 0x20 + lVar13,iVar7,*param_3,
                   *(undefined4 *)(param_3 + 1),local_278,local_274);
        if (1 < *(int *)(param_3 + 1)) {
          hkAlgorithm::
          quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
                    (*param_3,0,*(int *)(param_3 + 1) + -1);
        }
        FUN_10073dd70(param_1,plVar4,local_2a8,param_3,local_278,param_5);
        lVar13 = lVar13 + 0x20;
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(param_1 + 0x60));
      local_2a8 = lVar6 + lVar13;
    }
LAB_10073ec9a:
    puVar10 = (uint *)*param_3;
    uVar14 = *puVar10;
    plVar4[6] = -0x100000000;
    *(undefined4 *)(plVar4 + 7) = 0;
    iVar7 = *(int *)(param_3 + 1);
    uVar8 = uVar14;
    if (0 < iVar7) {
      do {
        uVar2 = *puVar10;
        if (uVar8 < uVar2) {
          uVar8 = uVar2;
        }
        if (uVar2 < uVar14) {
          uVar14 = uVar2;
        }
        iVar3 = (**(code **)(**(long **)(param_1 + 0x50) + 0x58))
                          (*(long **)(param_1 + 0x50),puVar10);
        if ((int)plVar4[6] < iVar3) {
          *(int *)(plVar4 + 6) = iVar3;
        }
        puVar5 = local_258;
        puVar12 = (uint *)(plVar4 + 7);
        if (0 < iVar3) {
          do {
            uVar2 = *puVar5;
            if (uVar2 < puVar12[-1]) {
              puVar12[-1] = uVar2;
            }
            if (*puVar12 < uVar2) {
              *puVar12 = uVar2;
            }
            puVar12 = puVar12 + 1;
            puVar5 = puVar5 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        iVar7 = iVar7 + -1;
        puVar10 = puVar10 + 5;
      } while (0 < iVar7);
      iVar7 = *(int *)(param_3 + 1);
    }
    *(int *)((long)plVar4 + 0xc) = iVar7;
    *(uint *)(plVar4 + 5) = uVar14;
    *(uint *)((long)plVar4 + 0x2c) = uVar8;
    lVar13 = plVar4[0xd];
    if (local_2a8 != lVar13) {
      (**(code **)(**(long **)(param_1 + 0x50) + 0x40))
                (*(long **)(param_1 + 0x50),lVar13,*(undefined4 *)(lVar13 + 0x14),*param_3,
                 *(undefined4 *)(param_3 + 1),local_29c,local_2a0);
    }
    FUN_10073df80(param_1,param_3,plVar4,param_5,local_288,local_298);
    lVar13 = FUN_10073e960(param_1,plVar4,local_298,1,param_5 + 1);
    plVar4[0x11] = lVar13;
    lVar13 = FUN_10073e960(param_1,plVar4,local_288,0,param_5 + 1);
    plVar4[0x10] = lVar13;
    plVar11 = (long *)PTR____stack_chk_guard_100c10798;
    if ((plVar4[0x11] == 0) || (lVar13 == 0)) {
      *plVar4 = *(long *)(param_1 + 0x20);
      *(long **)(param_1 + 0x20) = plVar4;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      plVar4 = (long *)0x0;
    }
  }
LAB_10073ee9f:
  if (*plVar11 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar4;
}

