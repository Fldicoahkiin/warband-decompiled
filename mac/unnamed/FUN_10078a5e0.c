// FUN_10078a5e0  macOS 0x10078a5e0

void FUN_10078a5e0(long param_1,long param_2,int param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_98;
  undefined4 local_90;
  int local_8c;
  long local_88;
  int local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 *local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  ulong uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_b0 = 0;
  local_a8 = param_4;
  if (0 < param_3) {
    lVar2 = param_1 + 0x28;
    lVar13 = 0;
    do {
      iVar7 = **(int **)(param_2 + lVar13 * 8);
      lVar17 = *(long *)(param_1 + 0x118);
      lVar15 = (long)iVar7 * 0x10;
      uVar14 = *(uint *)(lVar17 + 8 + lVar15);
      uVar12 = (ulong)(uVar14 >> 0x15 & 0xf);
      lVar11 = *(long *)(lVar2 + uVar12 * 0x28);
      lVar16 = (ulong)(uVar14 & 0xffff) * 0x20;
      uVar4 = *(undefined4 *)(lVar11 + 0x10 + lVar16);
      uVar5 = *(undefined4 *)(lVar11 + 0x14 + lVar16);
      uVar6 = *(undefined4 *)(lVar11 + 0x18 + lVar16);
      local_78 = *(undefined8 *)(lVar11 + lVar16);
      uStack_70 = ((undefined8 *)(lVar11 + lVar16))[1];
      iVar8 = *(int *)(param_1 + 0x120);
      local_58 = CONCAT44(*(undefined4 *)(lVar11 + 0x14 + lVar16),
                          *(undefined4 *)(lVar11 + 0x10 + lVar16));
      uStack_50 = (ulong)*(uint *)(lVar11 + 0x18 + lVar16);
      puVar1 = (undefined8 *)(lVar11 + lVar16);
      local_68 = (undefined8 *)*puVar1;
      uStack_60 = *(undefined4 *)(puVar1 + 1);
      uStack_5c = *(undefined4 *)((long)puVar1 + 0xc);
      FUN_100792520(lVar2 + uVar12 * 0x28,uVar14 & 0xffff,&local_68);
      *(undefined2 *)(*(long *)(lVar2 + uVar12 * 0x28) + lVar16) =
           *(undefined2 *)(param_1 + 0x38 + uVar12 * 0x28);
      *(short *)(param_1 + 0x38 + uVar12 * 0x28) = (short)uVar14;
      piVar3 = (int *)(param_1 + 0x3c + uVar12 * 0x28);
      *piVar3 = *piVar3 + -1;
      **(undefined4 **)(lVar17 + lVar15) = 0;
      iVar9 = *(int *)(param_1 + 0x120) + -1;
      *(int *)(param_1 + 0x120) = iVar9;
      if (iVar9 != iVar7) {
        lVar11 = *(long *)(param_1 + 0x118);
        *(undefined8 *)(lVar11 + lVar15) = *(undefined8 *)(lVar11 + (long)iVar9 * 0x10);
        *(undefined8 *)(lVar11 + 8 + lVar15) = *(undefined8 *)(lVar11 + 8 + (long)iVar9 * 0x10);
      }
      if (iVar7 < iVar8 + -1) {
        **(int **)(lVar17 + lVar15) = iVar7;
        uVar14 = *(uint *)(lVar17 + 8 + lVar15);
        *(short *)(*(long *)(lVar2 + (ulong)(uVar14 >> 0x15 & 0xf) * 0x28) + 0x1e +
                  (ulong)(uVar14 & 0xffff) * 0x20) = (short)iVar7;
      }
      local_a0 = *(undefined8 *)(param_2 + lVar13 * 8);
      lVar17 = 0;
      do {
        local_b0 = *(undefined8 *)(param_1 + 0x118);
        local_68 = &local_b0;
        local_58 = local_78;
        uStack_50 = uStack_70;
        local_3c = 0;
        local_98 = 0;
        local_90 = 0;
        local_8c = 0x80000000;
        local_80 = 0x40;
        local_48 = uVar4;
        local_44 = uVar5;
        local_40 = uVar6;
        pvVar10 = _pthread_getspecific(DAT_103b88b88);
        if (*(int *)((long)pvVar10 + 0x10) < 0x80) {
LAB_10078a8c7:
          lVar11 = FUN_1008137f0(pvVar10,0x80);
        }
        else {
          lVar11 = *(long *)((long)pvVar10 + 0x18);
          if (*(ulong *)((long)pvVar10 + 0x20) < lVar11 + 0x80U) goto LAB_10078a8c7;
          *(ulong *)((long)pvVar10 + 0x18) = lVar11 + 0x80U;
        }
        local_8c = -0x7fffffc0;
        local_98 = lVar11;
        local_88 = lVar11;
        hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
        unary<hkpTreeBroadPhaseSpatialTree16,hkcdTreeQueriesStacks::Dynamic<64,unsigned_short>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpTreeBroadPhaseInternals::NewPairsQuery>>
                  ((hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0x50 + lVar17),(Dynamic *)&local_98,
                   (AabbOverlapsNoEarlyExitWrapper *)&local_68);
        iVar7 = local_80;
        lVar11 = local_88;
        if (local_88 == local_98) {
          local_90 = 0;
        }
        pvVar10 = _pthread_getspecific(DAT_103b88b88);
        uVar14 = iVar7 * 2 + 0x7fU & 0xffffff80;
        if (((*(int *)((long)pvVar10 + 0x10) < (int)uVar14) ||
            ((int)uVar14 + lVar11 != *(long *)((long)pvVar10 + 0x18))) ||
           (*(long *)((long)pvVar10 + 0x28) == lVar11)) {
          FUN_100813ba0(pvVar10,lVar11);
        }
        else {
          *(long *)((long)pvVar10 + 0x18) = lVar11;
        }
        local_90 = 0;
        if (-1 < local_8c) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_98,local_8c * 2 & 0x7ffffffe);
        }
        lVar17 = lVar17 + 0x28;
      } while (lVar17 != 0x78);
      lVar13 = lVar13 + 1;
    } while ((int)lVar13 != param_3);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

