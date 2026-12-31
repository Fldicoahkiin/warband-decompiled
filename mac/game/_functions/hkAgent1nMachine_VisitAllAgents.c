// _hkAgent1nMachine_VisitAllAgents  macOS 0x1008bee50

void FUN_1008bee50(long *param_1,undefined8 *param_2,code *param_3)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  bool bVar11;
  uint uVar12;
  void *pvVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  uint *puVar22;
  int iVar23;
  uint *puVar24;
  int iVar25;
  long local_148;
  uint *local_118;
  int local_10c;
  uint *local_108;
  uint *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  uint local_b8 [2];
  undefined8 uStack_b0;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_118 = *(uint **)*param_1;
  pvVar13 = _pthread_getspecific(DAT_103b88b88);
  puVar14 = (uint *)(**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x10))
                              (*(long **)((long)pvVar13 + 0x58),0x200);
  *puVar14 = 0;
  puVar22 = local_118 + 4;
  puVar15 = puVar14 + 4;
  local_10c = 1;
  local_148 = 0;
  uVar19 = 0;
  bVar11 = false;
  puVar20 = (uint *)((long)local_118 + (ulong)*local_118 + 0x10);
  local_100 = puVar14 + 0x80;
  do {
    puVar24 = puVar14 + 4;
    local_108 = (uint *)0x0;
    while( true ) {
      iVar25 = (int)local_148;
      if (bVar11) break;
      do {
        uVar12 = (uint)(*(byte *)((long)puVar22 + 3) >> 4);
        lVar17 = 0;
        do {
          puVar1 = (undefined4 *)((long)puVar22 + lVar17);
          uVar5 = puVar1[1];
          uVar6 = puVar1[2];
          uVar7 = puVar1[3];
          pbVar2 = (byte *)((long)puVar15 + lVar17);
          *(undefined4 *)pbVar2 = *puVar1;
          *(undefined4 *)(pbVar2 + 4) = uVar5;
          *(undefined4 *)(pbVar2 + 8) = uVar6;
          *(undefined4 *)(pbVar2 + 0xc) = uVar7;
          uVar12 = uVar12 - 1;
          lVar17 = lVar17 + 0x10;
        } while (0 < (int)uVar12);
        bVar3 = *(byte *)((long)puVar22 + 3);
        local_c0 = param_2[7];
        local_c8 = param_2[6];
        local_d0 = param_2[5];
        local_d8 = param_2[4];
        local_e0 = param_2[3];
        local_e8 = param_2[2];
        local_f8 = *param_2;
        local_f0 = param_2[1];
        uVar12 = (uint)(byte)*puVar15;
        if ((uVar12 & 0xf7) < 7) {
          lVar17 = 0x10;
          if ((0x4cU >> (uVar12 & 0x17) & 1) == 0) {
            if ((0x30U >> (uVar12 & 0x17) & 1) == 0) {
              if ((uVar12 & 0xf7) == 1) {
                puVar15 = puVar15 + 4;
              }
              goto LAB_1008bf02b;
            }
            lVar17 = 0x20;
          }
          puVar15 = (uint *)(*param_3)(&local_f8,puVar15,(byte *)(lVar17 + (long)puVar15));
        }
LAB_1008bf02b:
        puVar22 = (uint *)((long)puVar22 + (ulong)bVar3);
        if (puVar22 == puVar20) {
          if (local_108 != (uint *)0x0) {
            pvVar13 = _pthread_getspecific(DAT_103b88b88);
            (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x18))
                      (*(long **)((long)pvVar13 + 0x58),local_108,0x200);
          }
          if ((int)param_1[1] <= local_10c) goto LAB_1008bf3ee;
          local_108 = local_118;
          local_118 = *(uint **)(*param_1 + (long)local_10c * 8);
          puVar22 = local_118 + 4;
          puVar20 = (uint *)((long)local_118 + (ulong)*local_118 + 0x10);
          local_10c = local_10c + 1;
        }
      } while (puVar15 + 0x20 <= local_100);
      uVar19 = (int)puVar15 - (int)puVar24;
      bVar11 = true;
      puVar15 = local_b8;
      local_100 = (uint *)&local_38;
    }
    do {
      do {
        uVar12 = (uint)(*(byte *)((long)puVar22 + 3) >> 4);
        lVar17 = 0;
        do {
          puVar1 = (undefined4 *)((long)puVar22 + lVar17);
          uVar5 = puVar1[1];
          uVar6 = puVar1[2];
          uVar7 = puVar1[3];
          pbVar2 = (byte *)((long)puVar15 + lVar17);
          *(undefined4 *)pbVar2 = *puVar1;
          *(undefined4 *)(pbVar2 + 4) = uVar5;
          *(undefined4 *)(pbVar2 + 8) = uVar6;
          *(undefined4 *)(pbVar2 + 0xc) = uVar7;
          uVar12 = uVar12 - 1;
          lVar17 = lVar17 + 0x10;
        } while (0 < (int)uVar12);
        bVar3 = *(byte *)((long)puVar22 + 3);
        local_c0 = param_2[7];
        local_c8 = param_2[6];
        local_d0 = param_2[5];
        local_d8 = param_2[4];
        local_e0 = param_2[3];
        local_e8 = param_2[2];
        local_f8 = *param_2;
        local_f0 = param_2[1];
        uVar12 = (uint)(byte)*puVar15;
        if ((uVar12 & 0xf7) < 7) {
          lVar17 = 0x10;
          if ((0x4cU >> (uVar12 & 0x17) & 1) == 0) {
            if ((0x30U >> (uVar12 & 0x17) & 1) == 0) {
              if ((uVar12 & 0xf7) == 1) {
                puVar15 = puVar15 + 4;
              }
              goto LAB_1008bf19d;
            }
            lVar17 = 0x20;
          }
          puVar15 = (uint *)(*param_3)(&local_f8,puVar15,(byte *)(lVar17 + (long)puVar15));
        }
LAB_1008bf19d:
        puVar22 = (uint *)((long)puVar22 + (ulong)bVar3);
        if (puVar22 == puVar20) {
          if (local_108 != (uint *)0x0) {
            pvVar13 = _pthread_getspecific(DAT_103b88b88);
            (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x18))
                      (*(long **)((long)pvVar13 + 0x58),local_108,0x200);
          }
          if ((int)param_1[1] <= local_10c) {
LAB_1008bf3ee:
            if (bVar11) {
              puVar22 = local_b8;
              iVar23 = (int)puVar15 - (int)puVar22;
              puVar24 = (uint *)((long)puVar24 + (long)(int)uVar19);
              iVar21 = iVar23 >> 4;
              do {
                uVar12 = puVar22[1];
                uVar8 = puVar22[2];
                uVar9 = puVar22[3];
                *puVar24 = *puVar22;
                puVar24[1] = uVar12;
                puVar24[2] = uVar8;
                puVar24[3] = uVar9;
                puVar24 = puVar24 + 4;
                puVar22 = puVar22 + 4;
                iVar21 = iVar21 + -1;
              } while (0 < iVar21);
              uVar19 = iVar23 + uVar19;
            }
            else {
              uVar19 = (int)puVar15 - (int)puVar24;
            }
            *puVar14 = uVar19;
            iVar21 = iVar25 + 1;
            uVar19 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
            if ((int)uVar19 < iVar21) {
              iVar23 = uVar19 * 2;
              if (iVar23 < iVar21) {
                iVar23 = iVar21;
              }
              FUN_1007fb270(&DAT_103b87f60,param_1,iVar23,8);
            }
            *(int *)(param_1 + 1) = iVar21;
            *(uint **)(*param_1 + (long)iVar25 * 8) = puVar14;
            if (local_118 != (uint *)0x0) {
              pvVar13 = _pthread_getspecific(DAT_103b88b88);
              (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x18))
                        (*(long **)((long)pvVar13 + 0x58),local_118,0x200);
            }
            if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
              ___stack_chk_fail();
            }
            return;
          }
          local_108 = local_118;
          local_118 = *(uint **)(*param_1 + (long)local_10c * 8);
          puVar22 = local_118 + 4;
          puVar20 = (uint *)((long)local_118 + (ulong)*local_118 + 0x10);
          local_10c = local_10c + 1;
        }
      } while (puVar15 + 0x20 <= local_100);
      iVar23 = (int)puVar15 - (int)local_b8;
      iVar21 = iVar23 >> 4;
      if ((int)(0x1f0 - uVar19) < iVar23) goto LAB_1008bf290;
      puVar16 = (uint *)((long)(int)uVar19 + (long)puVar24);
      puVar15 = local_b8;
      iVar18 = iVar21;
      do {
        uVar12 = puVar15[1];
        uVar8 = puVar15[2];
        uVar9 = puVar15[3];
        *puVar16 = *puVar15;
        puVar16[1] = uVar12;
        puVar16[2] = uVar8;
        puVar16[3] = uVar9;
        puVar16 = puVar16 + 4;
        puVar15 = puVar15 + 4;
        iVar18 = iVar18 + -1;
      } while (0 < iVar18);
      uVar19 = uVar19 + iVar23;
      puVar15 = local_b8;
    } while ((int)uVar19 < 0x1f0);
    bVar11 = false;
LAB_1008bf290:
    *puVar14 = uVar19;
    if (local_10c <= iVar25) {
      iVar18 = (int)param_1[1];
      iVar25 = iVar18 + 1;
      uVar12 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      if ((int)uVar12 <= iVar18) {
        iVar4 = uVar12 * 2;
        if (iVar4 < iVar25) {
          iVar4 = iVar25;
        }
        FUN_1007fb270(&DAT_103b87f60,param_1,iVar4,8);
      }
      FUN_10080f170(*param_1 + 8 + (long)local_10c * 8,*param_1 + (long)local_10c * 8,
                    (iVar18 - local_10c) * 8);
      *(int *)(param_1 + 1) = iVar25;
      local_10c = local_10c + 1;
    }
    *(uint **)(*param_1 + local_148 * 8) = puVar14;
    puVar14 = local_108;
    if (local_108 == (uint *)0x0) {
      pvVar13 = _pthread_getspecific(DAT_103b88b88);
      puVar14 = (uint *)(**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x10))
                                  (*(long **)((long)pvVar13 + 0x58),0x200);
      *puVar14 = 0;
    }
    local_148 = local_148 + 1;
    puVar15 = puVar14 + 4;
    local_100 = puVar14 + 0x80;
    if (bVar11) {
      puVar24 = local_b8;
      puVar16 = puVar15;
      do {
        uVar10 = *(undefined8 *)(puVar24 + 2);
        *(undefined8 *)puVar16 = *(undefined8 *)puVar24;
        *(undefined8 *)(puVar16 + 2) = uVar10;
        puVar16 = puVar16 + 4;
        puVar24 = puVar24 + 4;
        iVar21 = iVar21 + -1;
      } while (0 < iVar21);
      puVar15 = (uint *)((long)puVar15 + (long)iVar23);
      bVar11 = false;
    }
  } while( true );
}

