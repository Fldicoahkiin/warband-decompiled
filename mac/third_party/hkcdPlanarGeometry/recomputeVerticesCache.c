// hkcdPlanarGeometry::recomputeVerticesCache(int)  macOS 0x1007a04f0

void FUN_1007a04f0(long param_1,int param_2)

{
  ulong *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  double dVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  long *plVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  uint *puVar23;
  long *plVar24;
  uint uVar25;
  long lVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1a8;
  undefined1 local_1a0 [32];
  undefined1 local_180 [32];
  undefined1 local_160 [32];
  undefined1 local_140 [32];
  ulong local_120;
  ulong uStack_118;
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  ulong uStack_68;
  long local_60;
  
  plVar24 = (long *)PTR____stack_chk_guard_100c10798;
  local_60 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar2 = *(long *)(param_1 + 0x18);
  plVar13 = *(long **)(param_1 + 0x28);
  if (plVar13 == (long *)0x0) {
    pvVar12 = _pthread_getspecific(DAT_103b88b88);
    plVar13 = (long *)(**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                                (*(long **)((long)pvVar12 + 0x58),0x20);
    plVar13[3] = 0;
    plVar13[2] = 0;
    plVar13[1] = 0;
    *plVar13 = 0;
    *(undefined4 *)(plVar13 + 1) = 0xffff0001;
    plVar13[2] = 0;
    *(undefined4 *)(plVar13 + 3) = 0;
    *(undefined4 *)((long)plVar13 + 0x1c) = 0x80000000;
    *plVar13 = (long)(PTR_vtable_100c105d0 + 0x10);
    plVar3 = *(long **)(param_1 + 0x28);
    if (((plVar3 != (long *)0x0) && (plVar3 != plVar13)) && (0xffff < *(uint *)(plVar3 + 1))) {
      do {
        uVar18 = *(uint *)(plVar3 + 1);
        uVar20 = uVar18 + 0xffff & 0xffff;
        cVar8 = _OSAtomicCompareAndSwap32(uVar18,uVar18 & 0xffff0000 | uVar20,plVar3 + 1);
      } while (cVar8 == '\0');
      if (uVar20 == 0) {
        (**(code **)(*plVar3 + 0x20))();
      }
    }
    *(long **)(param_1 + 0x28) = plVar13;
  }
  *(undefined4 *)(plVar13 + 3) = 0;
  if (0 < param_2) {
    uVar18 = *(uint *)(*(long *)(param_1 + 0x28) + 0x1c) & 0x3fffffff;
    if ((int)uVar18 < param_2) {
      iVar19 = uVar18 * 2;
      if (iVar19 < param_2) {
        iVar19 = param_2;
      }
      FUN_1007fb270(&DAT_103b87f60,*(long *)(param_1 + 0x28) + 0x10,iVar19,0x20);
    }
  }
  lVar21 = *(long *)(param_1 + 0x20);
  puVar17 = *(uint **)(lVar21 + 0x10);
  uVar18 = *puVar17;
  uVar20 = 0;
  do {
    if ((int)uVar18 < 0) {
      uVar20 = uVar20 + puVar17[(long)(int)uVar20 + 2];
    }
    else {
      uVar20 = uVar20 + 1;
      if ((uVar18 & 0x40000000) == 0) {
        do {
          lVar22 = (long)(int)uVar20;
          uVar20 = uVar20 + 1;
        } while ((*(byte *)((long)puVar17 + lVar22 * 4 + 3) & 0x40) == 0);
      }
    }
    if (*(int *)(lVar21 + 0x18) - 4U <= uVar20) goto LAB_1007a0ec0;
    uVar18 = puVar17[(int)uVar20];
  } while ((int)uVar18 < 0);
  while (uVar20 != 0) {
    puVar23 = puVar17 + (int)(uVar20 + 2);
    iVar19 = -2;
    lVar22 = -0x400000000;
    do {
      lVar22 = lVar22 + 0x200000000;
      iVar19 = iVar19 + 2;
      uVar18 = *puVar23;
      puVar23 = puVar23 + 2;
    } while ((uVar18 & 0x20000000) == 0);
    uVar18 = puVar17[(lVar22 >> 0x20 | 1U) + 2 + (long)(int)uVar20];
    lVar22 = *(long *)(lVar2 + 0x20);
    lVar26 = ((ulong)puVar17[(long)(int)uVar20 + 2] & 0xfffffff) * 0x40;
    puVar1 = (ulong *)(lVar22 + lVar26);
    if ((puVar17[(long)(int)uVar20 + 2] & 0x10000000) == 0) {
      local_120 = *puVar1;
      uStack_118 = puVar1[1];
      local_110 = puVar1[2];
      uStack_108 = puVar1[3];
      puVar1 = (ulong *)(lVar22 + 0x20 + lVar26);
      local_100 = *puVar1;
      uStack_f8 = puVar1[1];
      puVar1 = (ulong *)(lVar22 + 0x30 + lVar26);
      local_f0 = *puVar1;
      uStack_e8 = puVar1[1];
    }
    else {
      uVar4 = *(ulong *)(lVar22 + 0x10 + lVar26);
      lVar5 = *(long *)(lVar22 + 0x18 + lVar26);
      uStack_108 = -lVar5;
      local_120 = (*puVar1 >> 0xe) * -0x4000;
      uStack_118 = (*(ulong *)(lVar22 + 8 + lVar26) >> 0xe) * -0x4000;
      local_110 = (ulong)(~(uint)uVar4 + (uint)(lVar5 == 0)) & 0x7ff | (uVar4 >> 0xe) * -0x4000;
      local_100 = *(ulong *)(lVar22 + 0x20 + lVar26) ^ 0x8000000000000000;
      uStack_f8 = *(ulong *)(lVar22 + 0x28 + lVar26) ^ 0x8000000000000000;
      local_f0 = *(ulong *)(lVar22 + 0x30 + lVar26) ^ 0x8000000000000000;
      uStack_e8 = *(ulong *)(lVar22 + 0x38 + lVar26) ^ 0x8000000000000000;
    }
    if (0 < iVar19) {
      lVar21 = 0;
      do {
        lVar26 = (ulong)(uVar18 & 0xfffffff) * 0x40;
        uVar25 = uVar18 & 0x10000000;
        uVar18 = puVar17[(long)(int)uVar20 + lVar21 * 2 + 3];
        lVar22 = *(long *)(lVar2 + 0x20);
        puVar1 = (ulong *)(lVar22 + lVar26);
        if (uVar25 == 0) {
          local_e0 = *puVar1;
          uStack_d8 = puVar1[1];
          local_d0 = puVar1[2];
          uStack_c8 = puVar1[3];
          puVar1 = (ulong *)(lVar22 + 0x20 + lVar26);
          local_c0 = *puVar1;
          uStack_b8 = puVar1[1];
          puVar1 = (ulong *)(lVar22 + 0x30 + lVar26);
          local_b0 = *puVar1;
          uStack_a8 = puVar1[1];
        }
        else {
          uVar4 = *(ulong *)(lVar22 + 0x10 + lVar26);
          lVar5 = *(long *)(lVar22 + 0x18 + lVar26);
          uStack_c8 = -lVar5;
          local_e0 = (*puVar1 >> 0xe) * -0x4000;
          uStack_d8 = (*(ulong *)(lVar22 + 8 + lVar26) >> 0xe) * -0x4000;
          local_d0 = (ulong)(~(uint)uVar4 + (uint)(lVar5 == 0)) & 0x7ff | (uVar4 >> 0xe) * -0x4000;
          local_c0 = *(ulong *)(lVar22 + 0x20 + lVar26) ^ 0x8000000000000000;
          uStack_b8 = *(ulong *)(lVar22 + 0x28 + lVar26) ^ 0x8000000000000000;
          local_b0 = *(ulong *)(lVar22 + 0x30 + lVar26) ^ 0x8000000000000000;
          uStack_a8 = *(ulong *)(lVar22 + 0x38 + lVar26) ^ 0x8000000000000000;
        }
        lVar22 = *(long *)(lVar2 + 0x20);
        lVar26 = (ulong)(uVar18 & 0xfffffff) * 0x40;
        puVar1 = (ulong *)(lVar22 + lVar26);
        if ((uVar18 & 0x10000000) == 0) {
          local_a0 = *puVar1;
          uStack_98 = puVar1[1];
          local_90 = puVar1[2];
          uStack_88 = puVar1[3];
          puVar1 = (ulong *)(lVar22 + 0x20 + lVar26);
          local_80 = *puVar1;
          uStack_78 = puVar1[1];
          puVar1 = (ulong *)(lVar22 + 0x30 + lVar26);
          local_70 = *puVar1;
          uStack_68 = puVar1[1];
        }
        else {
          uVar4 = *(ulong *)(lVar22 + 0x10 + lVar26);
          lVar5 = *(long *)(lVar22 + 0x18 + lVar26);
          uStack_88 = -lVar5;
          local_a0 = (*puVar1 >> 0xe) * -0x4000;
          uStack_98 = (*(ulong *)(lVar22 + 8 + lVar26) >> 0xe) * -0x4000;
          local_90 = (ulong)(~(uint)uVar4 + (uint)(lVar5 == 0)) & 0x7ff | (uVar4 >> 0xe) * -0x4000;
          local_80 = *(ulong *)(lVar22 + 0x20 + lVar26) ^ 0x8000000000000000;
          uStack_78 = *(ulong *)(lVar22 + 0x28 + lVar26) ^ 0x8000000000000000;
          local_70 = *(ulong *)(lVar22 + 0x30 + lVar26) ^ 0x8000000000000000;
          uStack_68 = *(ulong *)(lVar22 + 0x38 + lVar26) ^ 0x8000000000000000;
        }
        lVar22 = *(long *)(param_1 + 0x28);
        uVar25 = *(uint *)(lVar22 + 0x18);
        if (uVar25 == (*(uint *)(lVar22 + 0x1c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,lVar22 + 0x10,0x20);
          uVar25 = *(uint *)(lVar22 + 0x18);
        }
        *(uint *)(lVar22 + 0x18) = uVar25 + 1;
        lVar22 = *(long *)(lVar22 + 0x10);
        FUN_1007a3570(&local_100,&local_c0,&local_80,&local_1e0);
        dVar6 = local_1e0 / local_1c8;
        dVar14 = (double)(((ulong)dVar6 & 0x7ff0000000000000) + 0xfcc0000000000000);
        dVar29 = 0.0;
        if (-1 < (long)dVar14) {
          dVar29 = dVar14;
        }
        dVar28 = local_1a8 / local_1c8;
        dVar30 = local_1d8 / local_1c8;
        dVar15 = (double)(((ulong)dVar30 & 0x7ff0000000000000) + 0xfcc0000000000000);
        dVar14 = 0.0;
        if (-1 < (long)dVar15) {
          dVar14 = dVar15;
        }
        lVar26 = (long)(int)uVar25 * 0x20;
        dVar27 = local_1d0 / local_1c8;
        dVar16 = (double)(((ulong)dVar27 & 0x7ff0000000000000) + 0xfcc0000000000000);
        dVar15 = 0.0;
        if (-1 < (long)dVar16) {
          dVar15 = dVar16;
        }
        bVar7 = 1.0 <= ABS(dVar28 * dVar27) + ABS(dVar15 / local_1c8) + dVar15;
        if (bVar7 && (bVar7 && (1.0 <= ABS(dVar28 * dVar30) + ABS(dVar14 / local_1c8) + dVar14 &&
                               1.0 <= ABS(dVar6 * dVar28) + ABS(dVar29 / local_1c8) + dVar29))) {
          FUN_1007a76d0(&local_120,local_140,local_160,local_180,local_1a0);
          iVar9 = FUN_1007a23d0(local_140,local_1a0);
          iVar10 = FUN_1007a23d0(local_160,local_1a0);
          iVar11 = FUN_1007a23d0(local_180,local_1a0);
          *(double *)(lVar22 + lVar26) = (double)iVar9;
          *(double *)(lVar22 + 8 + lVar26) = (double)iVar10;
          *(double *)(lVar22 + 0x10 + lVar26) = (double)iVar11;
          *(double *)(lVar22 + 0x18 + lVar26) = (double)iVar11;
        }
        else {
          *(double *)(lVar22 + lVar26) = dVar6;
          *(double *)(lVar22 + 8 + lVar26) = dVar30;
          *(double *)(lVar22 + 0x10 + lVar26) = dVar27;
          *(double *)(lVar22 + 0x18 + lVar26) = dVar27;
        }
        puVar17[(long)(int)uVar20 + lVar21 * 2 + 4] =
             *(int *)(*(long *)(param_1 + 0x28) + 0x18) + 0x1fffffffU & 0x1fffffff |
             puVar17[(long)(int)uVar20 + lVar21 * 2 + 4] & 0xe0000000;
        lVar21 = lVar21 + 1;
      } while ((int)lVar21 < iVar19 >> 1);
      lVar21 = *(long *)(param_1 + 0x20);
      plVar24 = (long *)PTR____stack_chk_guard_100c10798;
    }
    puVar17 = *(uint **)(lVar21 + 0x10);
    uVar18 = puVar17[(int)uVar20];
    do {
      if ((int)uVar18 < 0) {
        uVar20 = uVar20 + puVar17[(long)(int)uVar20 + 2];
      }
      else {
        uVar20 = uVar20 + 1;
        if ((uVar18 & 0x40000000) == 0) {
          do {
            lVar22 = (long)(int)uVar20;
            uVar20 = uVar20 + 1;
          } while ((*(byte *)((long)puVar17 + lVar22 * 4 + 3) & 0x40) == 0);
        }
      }
      if (*(int *)(lVar21 + 0x18) - 4U <= uVar20) goto LAB_1007a0ec0;
      uVar18 = puVar17[(int)uVar20];
    } while ((int)uVar18 < 0);
  }
LAB_1007a0ec0:
  if (*plVar24 != local_60) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

