// Terrain_generator::build_flora_meshes_for_set(Placed_flora_set&)  macOS 0x10097719a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10097719a(long param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long *plVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  long lVar23;
  undefined4 uVar24;
  ulong uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 local_518;
  ulong local_510;
  undefined8 local_508;
  ulong local_500;
  undefined8 local_4f8;
  ulong local_4f0;
  undefined8 local_4e8;
  undefined8 local_4e0;
  int local_4d8 [2];
  long *local_4d0;
  void *local_4c8;
  void *pvStack_4c0;
  undefined8 local_4b8;
  undefined4 local_4b0;
  int local_4ac;
  long local_4a8;
  long local_4a0;
  long local_498;
  long local_490;
  undefined8 *local_488;
  undefined8 *puStack_480;
  undefined8 *local_478;
  void *local_468;
  int *local_460;
  undefined1 local_458 [8];
  undefined1 *local_450;
  undefined1 local_440 [128];
  undefined1 local_3c0 [8];
  undefined1 *local_3b8;
  undefined1 local_3a8 [128];
  long local_328 [75];
  void *local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8 [2];
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  ___bzero(local_328,600);
  local_488 = (undefined8 *)0x0;
  puStack_480 = (undefined8 *)0x0;
  local_478 = (undefined8 *)0x0;
  local_490 = param_1;
  if (0 < *param_2) {
    iVar8 = 0;
    do {
      lVar23 = local_490;
      local_460 = (int *)FUN_100948e84(param_2,iVar8);
      lVar9 = DAT_102826718;
      fVar1 = (float)local_460[0x15];
      fVar2 = (float)local_460[0x16];
      fVar3 = (float)local_460[0x17];
      fVar37 = (float)*(undefined8 *)(local_460 + 5);
      fVar39 = (float)((ulong)*(undefined8 *)(local_460 + 5) >> 0x20);
      fVar29 = (float)*(undefined8 *)(local_460 + 9);
      fVar31 = (float)((ulong)*(undefined8 *)(local_460 + 9) >> 0x20);
      fVar30 = fVar29 * 0.0;
      fVar32 = fVar31 * 0.0;
      fVar33 = (float)*(undefined8 *)(local_460 + 0xd);
      fVar35 = (float)((ulong)*(undefined8 *)(local_460 + 0xd) >> 0x20);
      fVar34 = fVar33 * 0.0;
      fVar36 = fVar35 * 0.0;
      fVar27 = (float)local_460[0xb] * 0.0;
      fVar38 = fVar37 * 0.0;
      fVar40 = fVar39 * 0.0;
      fVar28 = (float)local_460[0xf] * 0.0;
      fVar26 = (float)local_460[7] * 0.0;
      local_518 = CONCAT44(fVar1 * fVar39 + fVar32 + fVar36,fVar1 * fVar37 + fVar30 + fVar34);
      local_510 = (ulong)(uint)(fVar1 * (float)local_460[7] + fVar27 + fVar28);
      local_508 = CONCAT44(fVar2 * fVar31 + fVar40 + fVar36,fVar2 * fVar29 + fVar38 + fVar34);
      local_500 = (ulong)(uint)(fVar2 * (float)local_460[0xb] + fVar26 + fVar28);
      local_4f8 = CONCAT44(fVar3 * fVar35 + fVar40 + fVar32,fVar3 * fVar33 + fVar38 + fVar30);
      local_4f0 = (ulong)(uint)(fVar3 * (float)local_460[0xf] + fVar26 + fVar27);
      local_4e8 = *(undefined8 *)(local_460 + 0x11);
      local_4e0 = *(undefined8 *)(local_460 + 0x13);
      local_4b8 = 0;
      local_4c8 = (void *)0x0;
      pvStack_4c0 = (void *)0x0;
      lVar20 = (long)*local_460 * 0xb8;
      iVar14 = *(int *)(DAT_102826718 + 0xa0 + lVar20);
      iVar14 = (iVar14 * 100 + local_460[0x19]) % iVar14;
      local_460[0x19] = iVar14;
      iVar4 = *(int *)(lVar23 + 0xf932a0);
      lVar19 = 0;
      do {
        iVar7 = local_460[lVar19 + 1] / iVar4;
        if (iVar7 < 0) {
          iVar15 = 0;
        }
        else {
          iVar5 = *(int *)(lVar23 + 0xfb72b4 + lVar19 * 4);
          iVar15 = iVar5 + -1;
          if (iVar7 < iVar5) {
            iVar15 = iVar7;
          }
        }
        local_4d8[lVar19] = iVar15;
        lVar19 = lVar19 + 1;
      } while (lVar19 != 2);
      lVar23 = *(long *)(lVar9 + 0xb0 + lVar20);
      lVar19 = (long)iVar14 * 0xd0;
      local_4ac = iVar8;
      if (0 < *(int *)(lVar23 + 0x14 + lVar19)) {
        lVar23 = *(long *)(lVar23 + 0x98 + lVar19);
        uVar18 = *(ulong *)(lVar9 + 0x98 + lVar20);
        if (((((uVar18 & 0x80000) == 0) && ((DAT_102822d78 & 1) != 0)) && ((uVar18 & 0x600000) != 0)
            ) && (iVar8 = *(int *)(lVar23 + 0xc0), 1 < iVar8)) {
          local_4a8 = lVar9;
          local_4a0 = lVar20;
          if ((char)local_460[0x2d] == '\0') {
            lVar9 = FUN_100a45d54(*(undefined8 *)(local_490 + 0xf921a8));
            uVar10 = FUN_1008dc33c(*(undefined8 *)
                                    (*(long *)(local_4a8 + 0xb0 + local_4a0) + 0x98 +
                                    (long)local_460[0x19] * 0xd0),0);
            FUN_100978644(lVar9,uVar10);
            *(undefined8 *)(lVar9 + 0xa0) = local_4e0;
            *(undefined8 *)(lVar9 + 0x98) = local_4e8;
            *(ulong *)(lVar9 + 0x90) = local_4f0;
            *(undefined8 *)(lVar9 + 0x88) = local_4f8;
            *(ulong *)(lVar9 + 0x80) = local_500;
            *(undefined8 *)(lVar9 + 0x78) = local_508;
            *(ulong *)(lVar9 + 0x70) = local_510;
            *(undefined8 *)(lVar9 + 0x68) = local_518;
            iVar14 = local_460[0x17];
            *(undefined8 *)(lVar9 + 0x17c) = *(undefined8 *)(local_460 + 0x15);
            *(int *)(lVar9 + 0x184) = iVar14;
            FUN_10097868e(uVar10,&DAT_100b4f080);
          }
          lVar21 = (long)iVar8 + -1;
          lVar19 = *(long *)(lVar23 + 0x48 + lVar21 * 0x18);
          lVar20 = local_4a0;
          lVar9 = local_4a8;
          if (*(long *)(lVar23 + 0x50 + lVar21 * 0x18) != lVar19) {
            local_4d0 = (long *)(lVar23 + 0x48 + lVar21 * 0x18);
            uVar18 = 0;
            do {
              lVar9 = *(long *)(lVar19 + uVar18 * 8);
              FUN_100ab16ee(local_3c0,"nt_low_material");
              local_498 = lVar9;
              FUN_100ab192e(local_3c0,*(long *)(lVar9 + 0x150) + 8);
              puVar12 = local_488;
              local_468 = (void *)0x0;
              lVar9 = (long)puStack_480 - (long)local_488;
              if (lVar9 == 0) {
LAB_1009775e1:
                pvVar11 = operator_new(0x3d0);
                FUN_1008d6e5c(pvVar11);
                *(undefined4 *)((long)pvVar11 + 0x2b8) = 0xffff;
                lVar9 = *(long *)(*(long *)(local_498 + 0x150) + 0x168);
                local_468 = pvVar11;
                if ((*(int *)(lVar9 + 0x1c) == 0) ||
                   (iVar8 = _strcmp(*(char **)(lVar9 + 0x10),"flora_shader"), iVar8 != 0)) {
                  FUN_100ab16ee(local_458,"tree_billboards_bark");
                  uVar24 = 0x4002000;
                }
                else {
                  FUN_100ab16ee(local_458,"tree_billboards_flora");
                  uVar24 = 0x4002004;
                }
                puVar12 = DAT_10384bf00;
                for (puVar17 = DAT_10384bef8; puVar12 != puVar17; puVar17 = puVar17 + 1) {
                  puVar22 = (undefined8 *)*puVar17;
                  cVar6 = FUN_100ab18fe(puVar22 + 1,local_3c0);
                  if (cVar6 != '\0') goto LAB_1009777c6;
                }
                puVar12 = operator_new__(0x1b8);
                *puVar12 = 1;
                puVar22 = puVar12 + 1;
                FUN_100a5ae3a(puVar22);
                plVar13 = operator_new(0x18);
                plVar13[2] = (long)puVar22;
                plVar13[1] = (long)&DAT_10384bf70;
                *plVar13 = (long)DAT_10384bf70;
                DAT_10384bf70[1] = (long)plVar13;
                _DAT_10384bf80 = _DAT_10384bf80 + 1;
                DAT_10384bf70 = plVar13;
                FUN_100ab1816(puVar12 + 2,local_3c0);
                *(undefined4 *)(puVar12 + 0x17) = uVar24;
                FUN_100ab1816(puVar12 + 0x18,local_458);
                puVar12[0x33] = 0;
                puVar12[0x32] = 0;
                puVar12[0x31] = 0;
                puVar12[0x30] = 0;
                puVar12[0x2f] = 0;
                puVar12[0x2b] = 0x3f8000003f800000;
                *(undefined4 *)(puVar12 + 0x2c) = 0x3f800000;
                *(undefined4 *)(puVar12 + 0x2d) = 0x3f800000;
                uVar10 = FUN_100a5c042(puVar12 + 0x18);
                puVar12[0x2e] = uVar10;
                FUN_100ab16ee(&local_d0,"dynamic_material");
                local_4b0 = 0;
                FUN_100a59e5a(puVar22,&local_d0,&local_4b0);
                if ((undefined4 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
                  _free((undefined4 *)CONCAT44(uStack_c4,local_c8));
                }
LAB_1009777c6:
                puVar22[0x2e] = *(undefined8 *)(*(long *)(local_498 + 0x150) + 0x170);
                puVar22[0x2f] = *(undefined8 *)(*(long *)(local_498 + 0x150) + 0x178);
                puVar22[0x30] = *(undefined8 *)(*(long *)(local_498 + 0x150) + 0x180);
                puVar22[0x31] = *(undefined8 *)(*(long *)(local_498 + 0x150) + 0x188);
                puVar22[0x32] = *(undefined8 *)(*(long *)(local_498 + 0x150) + 400);
                uVar10 = *(undefined8 *)(*(long *)(local_498 + 0x150) + 0x150);
                puVar22[0x2b] = *(undefined8 *)(*(long *)(local_498 + 0x150) + 0x158);
                puVar22[0x2a] = uVar10;
                *(undefined4 *)(puVar22 + 0x2c) =
                     *(undefined4 *)(*(long *)(local_498 + 0x150) + 0x160);
                FUN_1008d7250(local_468,puVar22);
                FUN_100ab1816((long)local_468 + 0xb8,local_3c0);
                *(undefined4 *)((long)local_468 + 0x170) = 0;
                if (*(int *)((long)local_468 + 0x2c4) != 0) {
                  *(undefined4 *)((long)local_468 + 0x2c4) = 0;
                  *(undefined1 *)((long)local_468 + 0x3c9) = 0;
                }
                if (*(int *)((long)local_468 + 0x2e4) != 0) {
                  *(undefined4 *)((long)local_468 + 0x2e4) = 0;
                  *(undefined1 *)((long)local_468 + 0x3c9) = 0;
                }
                if (puStack_480 == local_478) {
                  FUN_1008d7c88(&local_488,&local_468);
                }
                else {
                  *puStack_480 = local_468;
                  puStack_480 = puStack_480 + 1;
                }
                if (local_450 != local_440) {
                  _free(local_450);
                }
                pvVar11 = local_468;
              }
              else {
                pvVar11 = (void *)0x0;
                uVar16 = 0;
                do {
                  cVar6 = FUN_100ab18fe(puVar12[uVar16] + 0xb8,local_3c0);
                  if (cVar6 != '\0') {
                    pvVar11 = (void *)puVar12[uVar16];
                    local_468 = pvVar11;
                  }
                  uVar16 = uVar16 + 1;
                } while (uVar16 < (ulong)(lVar9 >> 3));
                if (pvVar11 == (void *)0x0) goto LAB_1009775e1;
              }
              FUN_10092c536(pvVar11,*(undefined8 *)(*local_4d0 + uVar18 * 8),&local_518,0xffffffff,
                            0xffffffff,0);
              if (local_3b8 != local_3a8) {
                _free(local_3b8);
              }
              uVar18 = uVar18 + 1;
              lVar19 = *local_4d0;
              lVar20 = local_4a0;
              lVar9 = local_4a8;
            } while (uVar18 < (ulong)(local_4d0[1] - lVar19 >> 3));
          }
        }
        else if (&local_4c8 != (void **)(lVar23 + 0x48)) {
          FUN_1009786e0(&local_4c8,*(undefined8 *)(lVar23 + 0x48),*(undefined8 *)(lVar23 + 0x50));
        }
      }
      local_460[0x2c] = 0;
      if (pvStack_4c0 != local_4c8) {
        local_498 = lVar9 + 0x98 + lVar20;
        plVar13 = local_328 + (long)local_4d8[0] * 0xf + (long)local_4d8[1] * 3;
        uVar18 = 0;
        uVar16 = 0;
        do {
          iVar8 = (int)uVar18;
          lVar9 = *(long *)((long)local_4c8 + uVar16 * 8);
          lVar23 = *plVar13;
          lVar20 = -0x100000000;
          uVar18 = 0;
          do {
            uVar25 = uVar18;
            if ((ulong)(plVar13[1] - lVar23 >> 3) <= uVar25) goto LAB_100977ac2;
            lVar20 = lVar20 + 0x100000000;
            uVar18 = uVar25 + 1;
          } while (*(long *)(lVar9 + 0x150) != *(long *)(*(long *)(lVar23 + uVar25 * 8) + 0x150));
          lVar23 = *(long *)(lVar23 + (lVar20 >> 0x1d));
          if ((ulong)((*(long *)(lVar23 + 0x1c0) - *(long *)(lVar23 + 0x1b8) >> 3) *
                     -0x71c71c71c71c71c7) < 0x7d01) {
            iVar14 = (int)uVar25;
          }
          else {
LAB_100977ac2:
            pvVar11 = operator_new(0x3d0);
            FUN_1008d6e5c(pvVar11);
            local_d0 = pvVar11;
            *(undefined8 *)((long)pvVar11 + 0x150) = *(undefined8 *)(lVar9 + 0x150);
            *(undefined4 *)((long)pvVar11 + 0x2b8) = 0x1ffff;
            if (*(int *)((long)pvVar11 + 0x2e4) != 0) {
              *(undefined4 *)((long)pvVar11 + 0x2e4) = 0;
              *(undefined1 *)((long)pvVar11 + 0x3c9) = 0;
            }
            if (*(int *)((long)pvVar11 + 0x2c4) != 0) {
              *(undefined4 *)((long)pvVar11 + 0x2c4) = 0;
              *(undefined1 *)((long)pvVar11 + 0x3c9) = 0;
            }
            puVar12 = (undefined8 *)plVar13[1];
            lVar23 = *plVar13;
            if ((undefined8 *)plVar13[2] == puVar12) {
              FUN_1008d7c88(plVar13,&local_d0);
            }
            else {
              *puVar12 = pvVar11;
              plVar13[1] = plVar13[1] + 8;
            }
            iVar14 = (int)((ulong)((long)puVar12 - lVar23) >> 3);
            iVar8 = local_460[0x2c];
          }
          if (iVar8 < 4) {
            *(undefined8 *)(local_460 + (long)iVar8 * 2 + 0x1c) =
                 *(undefined8 *)(*plVar13 + (long)iVar14 * 8);
            lVar23 = *(long *)(*plVar13 + (long)iVar14 * 8);
            local_460[(long)iVar8 + 0x24] =
                 (int)((ulong)(*(long *)(lVar23 + 0x1c0) - *(long *)(lVar23 + 0x1b8)) >> 3) *
                 0x38e38e39;
          }
          else {
            lVar23 = *(long *)(*plVar13 + (long)iVar14 * 8);
          }
          if ((*(byte *)(local_498 + 2) & 2) == 0) {
            FUN_10092c536(lVar23,lVar9,&local_518,0xffffffff,0xffffffff,0);
          }
          else {
            FUN_100976a5e(lVar23,lVar9,&local_518,0xffffffff);
          }
          uVar18 = (ulong)local_460[0x2c];
          if ((long)uVar18 < 4) {
            lVar9 = *(long *)(*plVar13 + (long)iVar14 * 8);
            local_460[uVar18 + 0x28] =
                 (int)((ulong)(*(long *)(lVar9 + 0x1c0) - *(long *)(lVar9 + 0x1b8)) >> 3) *
                 0x38e38e39;
            uVar18 = (ulong)(local_460[0x2c] + 1U);
            local_460[0x2c] = local_460[0x2c] + 1U;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < (ulong)((long)pvStack_4c0 - (long)local_4c8 >> 3));
      }
      if (local_4c8 != (void *)0x0) {
        pvStack_4c0 = local_4c8;
        operator_delete(local_4c8);
      }
      iVar8 = local_4ac + 1;
    } while (iVar8 < *param_2);
  }
  iVar8 = *(int *)(local_490 + 0xfb72b8);
  lVar9 = local_490;
  if (0 < iVar8) {
    iVar14 = *(int *)(local_490 + 0xfb72b4);
    lVar23 = 0;
    do {
      if (0 < iVar14) {
        lVar20 = 0;
        do {
          lVar19 = local_328[lVar20 * 0xf + lVar23 * 3];
          if (local_328[lVar20 * 0xf + lVar23 * 3 + 1] != lVar19) {
            plVar13 = local_328 + lVar20 * 0xf + lVar23 * 3;
            uVar18 = 0;
            do {
              if ((DAT_102822d78 == 0) &&
                 (lVar21 = *(long *)(lVar19 + uVar18 * 8),
                 (*(byte *)(*(long *)(lVar21 + 0x150) + 0xb0) & 0x40) == 0)) {
                local_d0 = (void *)0x3f800000;
                local_c8 = 0;
                local_c0 = 0x3f80000000000000;
                local_b8[0] = 0;
                local_b0 = 0;
                local_a8 = 0x3f800000;
                local_a0 = 0;
                local_98 = 0;
                FUN_1009018f4(*(undefined8 *)(local_490 + 0xf921a8),lVar21,&local_d0,1);
                lVar19 = *plVar13;
              }
              FUN_1008dcff0(*(undefined8 *)(lVar19 + uVar18 * 8));
              FUN_1009018aa(*(undefined8 *)(lVar9 + lVar20 * 0x28 + 0xfb72c0 + lVar23 * 8),
                            *(undefined8 *)(*plVar13 + uVar18 * 8));
              uVar18 = uVar18 + 1;
              lVar19 = *plVar13;
            } while (uVar18 < (ulong)(plVar13[1] - lVar19 >> 3));
            iVar14 = *(int *)(local_490 + 0xfb72b4);
            lVar9 = local_490;
          }
          lVar20 = lVar20 + 1;
        } while (lVar20 < iVar14);
        iVar8 = *(int *)(lVar9 + 0xfb72b8);
      }
      lVar23 = lVar23 + 1;
    } while (lVar23 < iVar8);
  }
  if (DAT_102822d78 == 1) {
    *(undefined8 *)(lVar9 + 0xfb7388) = 0;
    plVar13 = (long *)FUN_100a45afc(*(undefined8 *)(lVar9 + 0xf921a8),9);
    *(long **)(lVar9 + 0xfb7388) = plVar13;
    *(long **)(*(long *)(lVar9 + 0xf921a8) + 0xd0) = plVar13;
    if (puStack_480 != local_488) {
      uVar18 = 0;
      do {
        FUN_1008dcff0(local_488[uVar18]);
        lVar23 = local_488[uVar18];
        if (*(int *)(lVar23 + 0x2e4) != 0) {
          *(undefined4 *)(lVar23 + 0x2e4) = 0;
          *(undefined1 *)(lVar23 + 0x3c9) = 0;
        }
        if (*(int *)(lVar23 + 0x2c4) != 0) {
          *(undefined4 *)(lVar23 + 0x2c4) = 0;
          *(undefined1 *)(lVar23 + 0x3c9) = 0;
        }
        *(undefined4 *)(lVar23 + 0x37c) = 10;
        *(undefined1 *)(lVar23 + 0x3c9) = 0;
        FUN_1009018aa(*(undefined8 *)(lVar9 + 0xfb7388));
        uVar18 = uVar18 + 1;
      } while (uVar18 < (ulong)((long)puStack_480 - (long)local_488 >> 3));
      plVar13 = *(long **)(lVar9 + 0xfb7388);
    }
    local_d0 = (void *)CONCAT44(local_d0._4_4_,0x461c4000);
    (**(code **)(*plVar13 + 0x38))(plVar13,&local_d0,1);
  }
  if (local_488 != (undefined8 *)0x0) {
    puStack_480 = local_488;
    operator_delete(local_488);
  }
  lVar9 = 0x240;
  do {
    pvVar11 = *(void **)((long)local_328 + lVar9);
    if (pvVar11 != (void *)0x0) {
      *(void **)((long)local_328 + lVar9 + 8) = pvVar11;
      operator_delete(pvVar11);
    }
    lVar9 = lVar9 + -0x18;
  } while (lVar9 != -0x18);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

