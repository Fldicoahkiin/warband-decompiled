// hkpConstraintSolverSetup::solve(hkStepInfo const&, hkpSolverInfo const&, hkpConstraintQueryIn&, hkpSimulationIsland&, void*, int, hkpEntity* const*, int)  macOS 0x1007d6ea0

undefined4
FUN_1007d6ea0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,int *param_5,
             int param_6,long *param_7,int param_8)

{
  long lVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  void *pvVar9;
  int *piVar10;
  undefined1 *puVar11;
  int *piVar12;
  long lVar13;
  long *plVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  long lVar20;
  long lVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  ulong local_88;
  int *local_78;
  uint local_34;
  
  iVar4 = *(int *)(param_4 + 0x10);
  uVar24 = *(int *)(param_4 + 0x18) * 4 + 0x17U & 0xfffffff0;
  uVar17 = iVar4 + 0xb0 + param_8 * 0x80 + uVar24;
  local_88 = (ulong)uVar17;
  if (param_5 == (int *)0x0) {
    pvVar9 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar17;
    piVar6 = (int *)(**(code **)(**(long **)((long)pvVar9 + 0x68) + 0x20))
                              (*(long **)((long)pvVar9 + 0x68),&local_34);
    local_88 = (ulong)(int)local_34;
    piVar22 = (int *)((long)piVar6 + local_88);
    param_5 = piVar6;
  }
  else {
    piVar22 = (int *)((long)param_6 + (long)param_5);
    piVar6 = (int *)0x0;
  }
  lVar21 = (long)(param_8 * 0x80 + 0x90);
  piVar19 = (int *)((long)param_5 + lVar21);
  lVar20 = (iVar4 + 0x20) + lVar21;
  piVar16 = (int *)((long)param_5 + lVar20);
  lVar7 = (long)(int)uVar24;
  lVar1 = lVar20 + lVar7;
  piVar8 = (int *)((long)param_5 + lVar1);
  iVar4 = 0;
  if (piVar8 <= piVar22) {
    piVar12 = (int *)0x0;
    local_78 = (int *)0x0;
    piVar10 = piVar16;
LAB_1007d716c:
    *(undefined1 *)((long)param_5 + 1) = 0;
    *(undefined1 *)param_5 = 1;
    param_5[2] = 0;
    param_5[0x1e] = 0;
    param_5[0x1f] = 0;
    param_5[0x1c] = 0;
    param_5[0x1d] = 0;
    param_5[0xe] = 0;
    param_5[0xf] = 0;
    param_5[0xc] = 0;
    param_5[0xd] = 0;
    param_5[10] = 0;
    param_5[0xb] = 0;
    param_5[8] = 0;
    param_5[9] = 0;
    param_5[6] = 0;
    param_5[7] = 0;
    param_5[4] = 0;
    param_5[5] = 0;
    param_5[0x10] = 0x3f800000;
    param_5[0x11] = 0;
    param_5[0x12] = 0;
    param_5[0x13] = 0;
    param_5[0x14] = 0;
    param_5[0x15] = 0x3f800000;
    param_5[0x16] = 0;
    param_5[0x17] = 0;
    param_5[0x18] = 0;
    param_5[0x19] = 0;
    param_5[0x1a] = 0x3f800000;
    param_5[0x1b] = 0;
    if (0 < param_8) {
      iVar18 = 0x80;
      plVar14 = param_7;
      iVar15 = param_8;
      do {
        if (iVar18 != *(int *)(*plVar14 + 0xf0)) {
          *(int *)(*plVar14 + 0xf0) = iVar18;
        }
        plVar14 = plVar14 + 1;
        iVar18 = iVar18 + 0x80;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    puVar11 = (undefined1 *)FUN_1007ede60(param_1,param_7,param_8,0x150);
    *puVar11 = 3;
    if (0 < *(int *)(param_4 + 0x18)) {
      _memset(piVar10,0,(ulong)(*(int *)(param_4 + 0x18) - 1) * 4 + 4);
    }
    FUN_1007d8280(param_3,param_7,param_8,param_5,piVar19,piVar16,piVar12);
    cVar3 = FUN_10076d680(param_2,piVar19,param_5,piVar10);
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar2 = "MiNumJacobians";
      *(float *)(puVar2 + 1) = (float)*(int *)(param_4 + 0x14);
      *(undefined8 **)((long)pvVar9 + 8) = puVar2 + 2;
    }
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar2 = "MiNumEntities";
      *(float *)(puVar2 + 1) = (float)param_8;
      *(undefined8 **)((long)pvVar9 + 8) = puVar2 + 2;
    }
    uVar5 = 0;
    if (cVar3 != '\0') {
      thunk_FUN_10079a3a0(param_2,piVar10,piVar19,param_5);
      uVar5 = FUN_1007ee350(param_2,param_1,param_5 + 0x20,param_7,param_8,0x150);
      FUN_1007b0e30(*(undefined8 *)(*(long *)(*param_7 + 0x10) + 0xb8),param_7,param_8);
      if (*piVar19 != 0) {
        FUN_1007d0c80(*(undefined8 *)(param_4 + 0x20),piVar19 + 4);
      }
    }
    if (local_78 != (int *)0x0) {
      pvVar9 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar9 + 0x50) + 0x18))
                (*(long **)((long)pvVar9 + 0x50),local_78,iVar4);
    }
    if (piVar6 != (int *)0x0) {
      pvVar9 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar9 + 0x68) + 0x28))
                (*(long **)((long)pvVar9 + 0x68),piVar6,local_88);
    }
    return uVar5;
  }
  uVar17 = uVar24 + 0x7f & 0xffffff80;
  iVar4 = 0;
  piVar12 = (int *)0x0;
LAB_1007d6f9d:
LAB_1007d6fb4:
  do {
    if (piVar22 <= piVar19) {
      iVar4 = (int)piVar8 - (int)piVar6;
      pvVar9 = _pthread_getspecific(DAT_103b88b88);
      param_5 = (int *)(**(code **)(**(long **)((long)pvVar9 + 0x50) + 0x10))
                                 (*(long **)((long)pvVar9 + 0x50),iVar4);
      piVar16 = (int *)((long)param_5 + lVar20);
      piVar22 = (int *)((long)param_5 + (long)iVar4);
      piVar19 = (int *)((long)param_5 + lVar21);
      piVar8 = (int *)((long)param_5 + lVar1);
      piVar10 = piVar16;
      local_78 = param_5;
      if (lVar1 <= iVar4) goto LAB_1007d716c;
      goto LAB_1007d6f9d;
    }
    if (piVar16 < piVar22) {
      pvVar9 = _pthread_getspecific(DAT_103b88b88);
      if (*(int *)((long)pvVar9 + 0x10) < (int)uVar17) {
LAB_1007d713e:
        piVar10 = (int *)FUN_1008137f0(pvVar9);
      }
      else {
        piVar10 = *(int **)((long)pvVar9 + 0x18);
        puVar11 = (undefined1 *)((long)(int)uVar17 + (long)piVar10);
        if (*(undefined1 **)((long)pvVar9 + 0x20) < puVar11) goto LAB_1007d713e;
        *(undefined1 **)((long)pvVar9 + 0x18) = puVar11;
      }
      local_78 = piVar10;
      goto LAB_1007d7167;
    }
    iVar15 = *(int *)(param_4 + 0xc) + 0x10;
    iVar23 = (int)piVar22 - (int)piVar19;
    iVar4 = iVar23 - iVar15;
    iVar18 = -iVar4;
    if (iVar4 < 1) {
      iVar18 = 0;
    }
    iVar18 = iVar18 + iVar15 + *(int *)(param_4 + 0x10);
    iVar4 = iVar18 + uVar24;
    pvVar9 = _pthread_getspecific(DAT_103b88b88);
    local_78 = (int *)(**(code **)(**(long **)((long)pvVar9 + 0x50) + 0x10))
                                (*(long **)((long)pvVar9 + 0x50),iVar4);
    if (iVar23 - iVar15 < 0) break;
    piVar16 = (int *)((long)piVar22 - (long)iVar15);
    piVar22 = (int *)((long)local_78 + (long)iVar4);
    lVar13 = iVar18 + lVar7;
    piVar8 = (int *)((long)local_78 + lVar13);
    piVar12 = local_78;
    if (lVar13 <= iVar4) {
      piVar10 = (int *)((long)iVar18 + (long)local_78);
      goto LAB_1007d7151;
    }
  } while( true );
  piVar22 = (int *)((long)local_78 + (long)iVar4);
  lVar13 = (long)(*(int *)(param_4 + 0x10) + 0x20);
  piVar16 = (int *)((long)local_78 + lVar13);
  lVar13 = lVar13 + lVar7;
  piVar8 = (int *)((long)local_78 + lVar13);
  piVar12 = (int *)0x0;
  piVar19 = local_78;
  if (lVar13 <= iVar4) {
    piVar12 = (int *)0x0;
    piVar10 = piVar16;
LAB_1007d7151:
LAB_1007d7167:
    goto LAB_1007d716c;
  }
  goto LAB_1007d6fb4;
}

