// hkcdPlanarGeometry::extractGeometry(hkGeometry&, hkArray<unsigned long, hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>*) const  macOS 0x1007a1160

void FUN_1007a1160(long param_1,long param_2)

{
  ulong *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint *puVar19;
  undefined8 uVar20;
  int iVar21;
  uint uVar22;
  long lVar23;
  float fVar24;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  undefined4 *local_1e0;
  int local_1d8;
  uint local_1d4;
  undefined8 local_1d0;
  undefined4 local_1c8;
  int iStack_1c4;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined8 local_1b0;
  undefined4 local_1a8;
  int local_1a4;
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
  
  local_60 = *(long *)PTR____stack_chk_guard_100c10798;
  local_1d0 = 0;
  local_1c8 = 0;
  iStack_1c4 = 0x80000000;
  local_1c0 = 0;
  local_1b8 = 0;
  local_1b4 = 0xffffffff;
  local_1b0 = 0;
  local_1a8 = 0;
  local_1a4 = -0x80000000;
  local_1e0 = (undefined4 *)0x0;
  local_1d8 = 0;
  local_1d4 = 0x80000000;
  puVar19 = *(uint **)(*(long *)(param_1 + 0x20) + 0x10);
  uVar15 = *puVar19;
  uVar22 = 0;
  while( true ) {
    if ((int)uVar15 < 0) {
      uVar22 = uVar22 + puVar19[(long)(int)uVar22 + 2];
    }
    else {
      uVar22 = uVar22 + 1;
      if ((uVar15 & 0x40000000) == 0) {
        do {
          lVar16 = (long)(int)uVar22;
          uVar22 = uVar22 + 1;
        } while ((*(byte *)((long)puVar19 + lVar16 * 4 + 3) & 0x40) == 0);
      }
    }
    uVar10 = 0;
    if (*(int *)(*(long *)(param_1 + 0x20) + 0x18) - 4U <= uVar22) break;
    uVar15 = puVar19[(int)uVar22];
    if (-1 < (int)uVar15) {
      uVar20 = 0;
      iVar14 = 0x80000000;
      uVar10 = 0;
      if (uVar22 != 0) {
        do {
          puVar12 = puVar19 + (int)(uVar22 + 2);
          iVar14 = -2;
          lVar16 = -0x400000000;
          do {
            lVar16 = lVar16 + 0x200000000;
            iVar14 = iVar14 + 2;
            uVar15 = *puVar12;
            puVar12 = puVar12 + 2;
          } while ((uVar15 & 0x20000000) == 0);
          lVar23 = (long)(int)uVar22;
          iVar21 = iVar14 >> 1;
          if ((int)(local_1d4 & 0x3fffffff) < iVar21) {
            iVar7 = (local_1d4 & 0x3fffffff) * 2;
            if (iVar7 < iVar21) {
              iVar7 = iVar21;
            }
            FUN_1007fb270(&DAT_103b87f60,&local_1e0,iVar7,4);
          }
          lVar13 = *(long *)(param_1 + 0x18);
          lVar17 = *(long *)(lVar13 + 0x20);
          lVar18 = ((ulong)puVar19[lVar23 + 2] & 0xfffffff) * 0x40;
          puVar1 = (ulong *)(lVar17 + lVar18);
          if ((puVar19[lVar23 + 2] & 0x10000000) == 0) {
            local_120 = *puVar1;
            uStack_118 = puVar1[1];
            local_110 = puVar1[2];
            uStack_108 = puVar1[3];
            puVar1 = (ulong *)(lVar17 + 0x20 + lVar18);
            local_100 = *puVar1;
            uStack_f8 = puVar1[1];
            puVar1 = (ulong *)(lVar17 + 0x30 + lVar18);
            local_f0 = *puVar1;
            uStack_e8 = puVar1[1];
          }
          else {
            uVar3 = *(ulong *)(lVar17 + 0x10 + lVar18);
            lVar4 = *(long *)(lVar17 + 0x18 + lVar18);
            uStack_108 = -lVar4;
            local_120 = (*puVar1 >> 0xe) * -0x4000;
            uStack_118 = (*(ulong *)(lVar17 + 8 + lVar18) >> 0xe) * -0x4000;
            local_110 = (ulong)(~(uint)uVar3 + (uint)(lVar4 == 0)) & 0x7ff |
                        (uVar3 >> 0xe) * -0x4000;
            local_100 = *(ulong *)(lVar17 + 0x20 + lVar18) ^ 0x8000000000000000;
            uStack_f8 = *(ulong *)(lVar17 + 0x28 + lVar18) ^ 0x8000000000000000;
            local_f0 = *(ulong *)(lVar17 + 0x30 + lVar18) ^ 0x8000000000000000;
            uStack_e8 = *(ulong *)(lVar17 + 0x38 + lVar18) ^ 0x8000000000000000;
          }
          lVar17 = *(long *)(lVar13 + 0x20);
          lVar18 = ((ulong)puVar19[(lVar16 >> 0x20 | 1U) + lVar23 + 2] & 0xfffffff) * 0x40;
          puVar1 = (ulong *)(lVar17 + lVar18);
          if ((puVar19[(lVar16 >> 0x20 | 1U) + lVar23 + 2] & 0x10000000) == 0) {
            local_e0 = *puVar1;
            uStack_d8 = puVar1[1];
            local_d0 = puVar1[2];
            uStack_c8 = puVar1[3];
            puVar1 = (ulong *)(lVar17 + 0x20 + lVar18);
            local_c0 = *puVar1;
            uStack_b8 = puVar1[1];
            puVar1 = (ulong *)(lVar17 + 0x30 + lVar18);
            local_b0 = *puVar1;
            uStack_a8 = puVar1[1];
          }
          else {
            uVar3 = *(ulong *)(lVar17 + 0x10 + lVar18);
            lVar16 = *(long *)(lVar17 + 0x18 + lVar18);
            uStack_c8 = -lVar16;
            local_e0 = (*puVar1 >> 0xe) * -0x4000;
            uStack_d8 = (*(ulong *)(lVar17 + 8 + lVar18) >> 0xe) * -0x4000;
            local_d0 = (ulong)(~(uint)uVar3 + (uint)(lVar16 == 0)) & 0x7ff |
                       (uVar3 >> 0xe) * -0x4000;
            local_c0 = *(ulong *)(lVar17 + 0x20 + lVar18) ^ 0x8000000000000000;
            uStack_b8 = *(ulong *)(lVar17 + 0x28 + lVar18) ^ 0x8000000000000000;
            local_b0 = *(ulong *)(lVar17 + 0x30 + lVar18) ^ 0x8000000000000000;
            uStack_a8 = *(ulong *)(lVar17 + 0x38 + lVar18) ^ 0x8000000000000000;
          }
          local_1d8 = iVar21;
          if (0 < iVar14) {
            lVar16 = 0;
            while( true ) {
              lVar13 = *(long *)(lVar13 + 0x20);
              lVar17 = ((ulong)puVar19[lVar23 + lVar16 * 2 + 3] & 0xfffffff) * 0x40;
              puVar1 = (ulong *)(lVar13 + lVar17);
              if ((puVar19[lVar23 + lVar16 * 2 + 3] & 0x10000000) == 0) {
                local_a0 = *puVar1;
                uStack_98 = puVar1[1];
                local_90 = puVar1[2];
                uStack_88 = puVar1[3];
                puVar1 = (ulong *)(lVar13 + 0x20 + lVar17);
                local_80 = *puVar1;
                uStack_78 = puVar1[1];
                puVar1 = (ulong *)(lVar13 + 0x30 + lVar17);
                local_70 = *puVar1;
                uStack_68 = puVar1[1];
              }
              else {
                uVar3 = *(ulong *)(lVar13 + 0x10 + lVar17);
                lVar18 = *(long *)(lVar13 + 0x18 + lVar17);
                uStack_88 = -lVar18;
                local_a0 = (*puVar1 >> 0xe) * -0x4000;
                uStack_98 = (*(ulong *)(lVar13 + 8 + lVar17) >> 0xe) * -0x4000;
                local_90 = (ulong)(~(uint)uVar3 + (uint)(lVar18 == 0)) & 0x7ff |
                           (uVar3 >> 0xe) * -0x4000;
                local_80 = *(ulong *)(lVar13 + 0x20 + lVar17) ^ 0x8000000000000000;
                uStack_78 = *(ulong *)(lVar13 + 0x28 + lVar17) ^ 0x8000000000000000;
                local_70 = *(ulong *)(lVar13 + 0x30 + lVar17) ^ 0x8000000000000000;
                uStack_68 = *(ulong *)(lVar13 + 0x38 + lVar17) ^ 0x8000000000000000;
              }
              FUN_1007a76d0(&local_120,local_140,local_160,local_180,local_1a0);
              iVar7 = FUN_1007a23d0(local_140,local_1a0);
              iVar8 = FUN_1007a23d0(local_160,local_1a0);
              iVar9 = FUN_1007a23d0(local_180,local_1a0);
              lVar13 = *(long *)(param_1 + 0x18);
              fVar24 = 1.0 / *(float *)(lVar13 + 0x1c);
              local_1f0 = *(float *)(lVar13 + 0x10) + fVar24 * (float)iVar7;
              local_1ec = fVar24 * (float)iVar8 + *(float *)(lVar13 + 0x14);
              local_1e8 = fVar24 * (float)iVar9 + *(float *)(lVar13 + 0x18);
              local_1e4 = fVar24 * (float)iVar9 + *(float *)(lVar13 + 0x1c);
              uVar10 = FUN_10073a570(&local_1d0,&local_1f0);
              local_1e0[lVar16] = uVar10;
              local_d0 = local_90;
              uStack_c8 = uStack_88;
              local_e0 = local_a0;
              uStack_d8 = uStack_98;
              local_b0 = local_70;
              uStack_a8 = uStack_68;
              local_c0 = local_80;
              uStack_b8 = uStack_78;
              lVar16 = lVar16 + 1;
              if (iVar21 <= (int)lVar16) break;
              lVar13 = *(long *)(param_1 + 0x18);
            }
          }
          if (4 < iVar14) {
            uVar15 = puVar19[lVar23];
            uVar5 = puVar19[lVar23 + 1];
            lVar16 = 2;
            do {
              uVar11 = *(uint *)(param_2 + 0x28);
              if (uVar11 == (*(uint *)(param_2 + 0x2c) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_2 + 0x20,0x10);
                uVar11 = *(uint *)(param_2 + 0x28);
              }
              *(uint *)(param_2 + 0x28) = uVar11 + 1;
              lVar13 = *(long *)(param_2 + 0x20);
              uVar10 = local_1e0[lVar16 + -1];
              uVar2 = local_1e0[lVar16];
              lVar17 = (long)(int)uVar11 * 0x10;
              *(undefined4 *)(lVar13 + lVar17) = *local_1e0;
              *(undefined4 *)(lVar13 + 4 + lVar17) = uVar10;
              *(undefined4 *)(lVar13 + 8 + lVar17) = uVar2;
              *(uint *)(lVar13 + 0xc + lVar17) =
                   (uVar15 & 0x800000) << 8 | uVar15 << 0x10 | (uint)(ushort)uVar5;
              lVar16 = lVar16 + 1;
            } while ((int)lVar16 < iVar21);
          }
          puVar19 = *(uint **)(*(long *)(param_1 + 0x20) + 0x10);
          uVar15 = puVar19[lVar23];
          do {
            if ((int)uVar15 < 0) {
              uVar22 = uVar22 + puVar19[(long)(int)uVar22 + 2];
            }
            else {
              uVar22 = uVar22 + 1;
              if ((uVar15 & 0x40000000) == 0) {
                do {
                  lVar16 = (long)(int)uVar22;
                  uVar22 = uVar22 + 1;
                } while ((*(byte *)((long)puVar19 + lVar16 * 4 + 3) & 0x40) == 0);
              }
            }
            if (*(int *)(*(long *)(param_1 + 0x20) + 0x18) - 4U <= uVar22) goto LAB_1007a1a60;
            uVar15 = puVar19[(int)uVar22];
          } while ((int)uVar15 < 0);
        } while (uVar22 != 0);
LAB_1007a1a60:
        uVar20 = local_1d0;
        iVar14 = iStack_1c4;
        uVar10 = local_1c8;
      }
LAB_1007a1a87:
      puVar6 = PTR____stack_chk_guard_100c10798;
      local_1d0 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 0x10) = uVar20;
      local_1c8 = *(undefined4 *)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x18) = uVar10;
      iStack_1c4 = *(int *)(param_2 + 0x1c);
      *(int *)(param_2 + 0x1c) = iVar14;
      local_1d8 = 0;
      if (-1 < (int)local_1d4) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_1e0,local_1d4 << 2);
      }
      local_1e0 = (undefined4 *)0x0;
      local_1d4 = 0x80000000;
      local_1a8 = 0;
      if (-1 < local_1a4) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_1b0,local_1a4 << 3);
      }
      local_1b0 = 0;
      local_1a4 = 0x80000000;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMemoryAllocator *)&local_1c0);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_1c0
                );
      local_1c8 = 0;
      if (-1 < iStack_1c4) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_1d0,iStack_1c4 << 4);
      }
      if (*(long *)puVar6 != local_60) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  }
  iVar14 = 0x80000000;
  uVar20 = 0;
  goto LAB_1007a1a87;
}

