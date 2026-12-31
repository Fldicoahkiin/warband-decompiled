// Tactical_window::update_health()  macOS 0x1009b640e

void FUN_1009b640e(long param_1)

{
  float fVar1;
  float fVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  byte bVar8;
  int iVar9;
  void *pvVar10;
  undefined8 uVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined1 local_32c [4];
  ulong local_328;
  long local_320;
  undefined4 local_314;
  void *local_310;
  undefined8 local_308;
  int local_2fc;
  long local_2f8;
  long local_2f0;
  long local_2e8;
  undefined4 local_2dc;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  ulong local_2b8 [2];
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar20 = *(uint *)(DAT_1018450c8 + 0xd0);
  if ((-1 < (int)uVar20) && ((int)uVar20 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar15 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar20 >> 4) * 8);
    lVar16 = (ulong)(uVar20 & 0xf) * 0x94a0;
    if (*(int *)(lVar15 + 8 + lVar16) != 0) {
      uVar20 = *(uint *)(lVar15 + 0x120 + lVar16);
      local_2f0 = lVar15;
      local_2e8 = lVar16;
      if (((int)uVar20 < 0) || (*(int *)(DAT_1018450c8 + 0xc) <= (int)uVar20)) {
        lVar17 = **(long **)(param_1 + 0x208);
LAB_1009b6642:
        (**(code **)(lVar17 + 0x1b8))();
        (**(code **)(**(long **)(param_1 + 0x228) + 0x1b8))();
        (**(code **)(**(long **)(param_1 + 0x238) + 0x1b8))();
      }
      else {
        lVar17 = **(long **)(param_1 + 0x208);
        if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar20 >> 4) * 8) + 8 +
                    (ulong)(uVar20 & 0xf) * 0x94a0) == 0) goto LAB_1009b6642;
        (**(code **)(lVar17 + 0x1c0))();
        (**(code **)(**(long **)(param_1 + 0x228) + 0x1c0))();
        (**(code **)(**(long **)(param_1 + 0x238) + 0x1c0))();
        uVar20 = *(uint *)(lVar15 + 0x120 + lVar16);
        lVar15 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar20 >> 4) * 8);
        lVar16 = (ulong)(uVar20 & 0xf) * 0x94a0;
        fVar1 = *(float *)(lVar15 + 0x9288 + lVar16);
        if ((fVar1 != *(float *)(param_1 + 0x2ec)) ||
           (NAN(fVar1) || NAN(*(float *)(param_1 + 0x2ec)))) {
          *(float *)(param_1 + 0x2ec) = fVar1;
          FUN_1008d7392(*(undefined8 *)(param_1 + 0x290));
          local_2d0 = 0x3f800000;
          local_2c8 = (ulong *)((ulong)local_2c8 & 0xffffffff00000000);
          local_2c0 = 0x3f80000000000000;
          local_2b8[0] = local_2b8[0] & 0xffffffff00000000;
          local_2b8[1] = 0;
          local_2a8 = 0x3f800000;
          local_2a0 = 0;
          local_298 = 0;
          FUN_10092c536(*(undefined8 *)(param_1 + 0x290),*(undefined8 *)(param_1 + 0x298),&local_2d0
                        ,0xffffffff,0xffffffff);
          lVar17 = *(long *)(param_1 + 0x228);
          local_2d0 = CONCAT44(*(undefined4 *)(lVar17 + 0x1b8),
                               *(float *)(lVar17 + 0x1b4) -
                               (*(float *)(lVar17 + 0x1b4) - *(float *)(lVar17 + 0x1bc)) *
                               (1.0 - *(float *)(param_1 + 0x2ec) /
                                      *(float *)(lVar15 + 0x9284 + lVar16)));
          FUN_100ab69b8(*(undefined8 *)(param_1 + 0x290),lVar17 + 0x1bc,&local_2d0);
        }
      }
      if (*(int *)(DAT_1018450c0 + 0x197f0) == 0) {
        (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1c0))();
      }
      else {
        (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1b8))();
      }
      lVar16 = local_2e8;
      lVar15 = local_2f0;
      local_2f8 = local_2f0 + local_2e8;
      fVar1 = *(float *)(local_2f0 + 0x9288 + local_2e8);
      if ((fVar1 != *(float *)(param_1 + 0x2e8)) || (NAN(fVar1) || NAN(*(float *)(param_1 + 0x2e8)))
         ) {
        *(float *)(param_1 + 0x2e8) = fVar1;
        FUN_1008d7392(*(undefined8 *)(param_1 + 0x288));
        local_2d0 = 0x3f800000;
        local_2c8 = (ulong *)((ulong)local_2c8 & 0xffffffff00000000);
        local_2c0 = 0x3f80000000000000;
        local_2b8[0] = local_2b8[0] & 0xffffffff00000000;
        local_2b8[1] = 0;
        local_2a8 = 0x3f800000;
        local_2a0 = 0;
        local_298 = 0;
        FUN_10092c536(*(undefined8 *)(param_1 + 0x288),*(undefined8 *)(param_1 + 0x298),&local_2d0,
                      0xffffffff,0xffffffff);
        lVar17 = *(long *)(param_1 + 0x220);
        local_2d0 = CONCAT44(*(undefined4 *)(lVar17 + 0x1b8),
                             *(float *)(lVar17 + 0x1b4) -
                             (*(float *)(lVar17 + 0x1b4) - *(float *)(lVar17 + 0x1bc)) *
                             (1.0 - *(float *)(param_1 + 0x2e8) /
                                    *(float *)(lVar15 + 0x9284 + lVar16)));
        FUN_100ab69b8(*(undefined8 *)(param_1 + 0x288),lVar17 + 0x1bc,&local_2d0);
      }
      iVar12 = -1;
      local_2fc = -1;
      local_314 = 0xffffffff;
      uVar19 = 0;
      local_308 = FUN_100a6fa64(local_2f8,0);
      local_2d8 = CONCAT44(local_2d8._4_4_,0xffffffff);
      if ((int)local_308 < 0) {
        uVar11 = 0xffffffff;
LAB_1009b6892:
        iVar9 = (int)uVar11;
        bVar7 = false;
LAB_1009b6894:
        if (iVar9 != *(int *)(param_1 + 0x2f4)) {
          if (bVar7) goto LAB_1009b68a9;
          (**(code **)(**(long **)(param_1 + 0x1e8) + 0x1b8))();
          (**(code **)(**(long **)(param_1 + 0x1f0) + 0x1b8))();
          lVar17 = **(long **)(param_1 + 0x218);
          if ((int)local_2d8 < 0) goto LAB_1009b6a30;
          (**(code **)(lVar17 + 0x1c0))();
          goto LAB_1009b6a40;
        }
      }
      else {
        uVar13 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_308 * 0xd28);
        if ((0x11 < uVar13) || ((0x30700UL >> (uVar13 & 0x3f) & 1) == 0)) {
          uVar19 = 1;
          uVar11 = local_308;
          local_2d8 = local_308;
          goto LAB_1009b6892;
        }
        local_2d8 = FUN_100a74e98(local_2f8,0xffffffff,&local_2fc,&local_314,local_32c);
        if ((DAT_1014b36e0 == 0) ||
           (*(char *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_308 * 0xd28) != '\t')) {
          uVar19 = 0;
        }
        else {
          local_2d8 = local_308;
          uVar19 = 1;
        }
        iVar9 = (int)local_2d8;
        bVar7 = true;
        iVar12 = local_2fc;
        if (local_2fc == *(int *)(param_1 + 0x2f0)) goto LAB_1009b6894;
LAB_1009b68a9:
        *(int *)(param_1 + 0x2f0) = iVar12;
        local_2dc = uVar19;
        FUN_1008ee48e(local_238,0x200,"%d",iVar12);
        plVar3 = *(long **)(param_1 + 0x1e8);
        pcVar4 = *(code **)(*plVar3 + 0x198);
        FUN_100ab16ee(&local_2d0,local_238);
        (*pcVar4)(plVar3,&local_2d0);
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        plVar3 = *(long **)(param_1 + 0x1f0);
        pcVar4 = *(code **)(*plVar3 + 0x198);
        FUN_100ab16ee(&local_2d0,local_238);
        (*pcVar4)(plVar3,&local_2d0);
        uVar19 = local_2dc;
        lVar16 = local_2e8;
        lVar15 = local_2f0;
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        if (*(int *)(param_1 + 0x2f0) < 0) {
          (**(code **)(**(long **)(param_1 + 0x218) + 0x1b8))();
          (**(code **)(**(long **)(param_1 + 0x1e8) + 0x1b8))();
          lVar17 = **(long **)(param_1 + 0x1f0);
LAB_1009b6a30:
          (**(code **)(lVar17 + 0x1b8))();
        }
        else {
          (**(code **)(**(long **)(param_1 + 0x218) + 0x1c0))();
          (**(code **)(**(long **)(param_1 + 0x1e8) + 0x1c0))();
          (**(code **)(**(long **)(param_1 + 0x1f0) + 0x1c0))();
          if (*(int *)(param_1 + 0x2f0) < 1) {
            local_2d0 = CONCAT44(local_2d0._4_4_,0xffb02020);
          }
          else {
            local_2d0 = CONCAT44(local_2d0._4_4_,0xffffffff);
          }
          (**(code **)(**(long **)(param_1 + 0x1e8) + 0x180))();
        }
LAB_1009b6a40:
        if ((int)local_2d8 != *(int *)(param_1 + 0x2f4)) {
          FUN_1008d7392(*(undefined8 *)(param_1 + 0x240));
          if (-1 < (int)local_2d8) {
            pvVar10 = (void *)FUN_1008db904(0x3d6147ae,&local_2d8,
                                            *(undefined4 *)(DAT_1018450c0 + 0x74c));
            local_310 = pvVar10;
            if (pvVar10 != (void *)0x0) {
              lVar15 = *(long *)(param_1 + 0x218);
              *(undefined1 *)(lVar15 + 0x221) = 0;
              *(undefined8 *)(lVar15 + 0x219) = 0;
              uVar13 = 0;
              local_320 = param_1;
              local_2dc = uVar19;
              do {
                uVar19 = local_2dc;
                if ((ulong)(*(long *)((long)pvVar10 + 0x50) - *(long *)((long)pvVar10 + 0x48) >> 3)
                    <= uVar13) break;
                lVar15 = *(long *)(*(long *)((long)pvVar10 + 0x48) + uVar13 * 8);
                FUN_1008d8058(lVar15);
                lVar16 = *(long *)(lVar15 + 0x1b8);
                if (*(long *)(lVar15 + 0x1c0) != lVar16) {
                  uVar18 = 0;
                  do {
                    lVar5 = uVar18 * 0x48;
                    fVar1 = *(float *)(lVar16 + 0x28 + lVar5);
                    fVar2 = *(float *)(lVar16 + 0x2c + lVar5);
                    uVar14 = (ulong)*(ushort *)(lVar16 + 0x38 + lVar5);
                    lVar17 = *(long *)(lVar15 + 0x1e8);
                    lVar6 = uVar14 * 0x18;
                    *(float *)(lVar17 + lVar6) =
                         *(float *)(lVar16 + 0x24 + lVar5) * 0.0005 + *(float *)(lVar17 + lVar6);
                    *(float *)(lVar17 + 4 + lVar6) = fVar1 * 0.0005 + *(float *)(lVar17 + 4 + lVar6)
                    ;
                    *(float *)(lVar17 + 8 + lVar6) = fVar2 * 0.0005 + *(float *)(lVar17 + 8 + lVar6)
                    ;
                    lVar16 = *(long *)(lVar15 + 0x1b8);
                    lVar17 = *(long *)(lVar15 + 0x1e8);
                    fVar1 = *(float *)(lVar16 + 0x28 + lVar5);
                    fVar2 = *(float *)(lVar16 + 0x2c + lVar5);
                    *(float *)(lVar17 + 0xc + lVar6) =
                         *(float *)(lVar16 + 0x24 + lVar5) * 0.0005 +
                         *(float *)(lVar17 + 0xc + lVar6);
                    *(float *)(lVar17 + 0x10 + lVar6) =
                         fVar1 * 0.0005 + *(float *)(lVar17 + 0x10 + lVar6);
                    *(float *)(lVar17 + 0x14 + lVar6) =
                         fVar2 * 0.0005 + *(float *)(lVar17 + 0x14 + lVar6);
                    if (0 < *(int *)(lVar15 + 0x270)) {
                      lVar16 = 0;
                      lVar17 = 0;
                      do {
                        lVar5 = *(long *)(*(long *)(lVar15 + 0x260) + 0x18 + lVar16);
                        lVar6 = *(long *)(*(long *)(lVar15 + 0x260) + lVar16);
                        fVar1 = *(float *)(lVar5 + 4 + uVar18 * 0xc);
                        fVar2 = *(float *)(lVar5 + 8 + uVar18 * 0xc);
                        *(float *)(lVar6 + uVar14 * 0xc) =
                             *(float *)(lVar5 + uVar18 * 0xc) * 0.0005 +
                             *(float *)(lVar6 + uVar14 * 0xc);
                        *(float *)(lVar6 + 4 + uVar14 * 0xc) =
                             fVar1 * 0.0005 + *(float *)(lVar6 + 4 + uVar14 * 0xc);
                        *(float *)(lVar6 + 8 + uVar14 * 0xc) =
                             fVar2 * 0.0005 + *(float *)(lVar6 + 8 + uVar14 * 0xc);
                        lVar17 = lVar17 + 1;
                        lVar16 = lVar16 + 0x30;
                      } while (lVar17 < *(int *)(lVar15 + 0x270));
                    }
                    uVar18 = (ulong)((int)uVar18 + 1);
                    lVar16 = *(long *)(lVar15 + 0x1b8);
                  } while (uVar18 < (ulong)((*(long *)(lVar15 + 0x1c0) - lVar16 >> 3) *
                                           -0x71c71c71c71c71c7));
                }
                *(undefined1 *)(lVar15 + 0x2cc) = 1;
                FUN_1008dcff0(lVar15);
                if ((char)uVar19 == '\0') {
                  local_2b8[1] = 0;
                  local_2a8 = 0x3f800000;
                  local_2d0 = 0xbf7e22703df6ca22;
                  local_2c8 = (ulong *)0x0;
                  local_2c0 = 0x3df6ca223f7e2270;
                  local_2b8[0] = 0;
                  FUN_1008dc656(lVar15,&local_2d0);
                }
                local_2d0 = 0;
                local_2c8._0_4_ = 0xc1200000;
                FUN_1008dcb24(lVar15,&local_2d0);
                lVar16 = local_320;
                uVar20 = (uint)uVar13;
                iVar12 = 3 - (uint)(uVar20 == 4);
                if (uVar20 < 4) {
                  iVar12 = 0;
                }
                local_328 = uVar13 + 1;
                iVar12 = (int)local_328 + iVar12;
                (**(code **)(**(long **)(local_320 + 0x218) + 0x130))
                          (*(long **)(local_320 + 0x218),iVar12,lVar15);
                pvVar10 = local_310;
                *(undefined1 *)(*(long *)(lVar16 + 0x218) + 0x218 + (long)iVar12) = 1;
                *(undefined8 *)(*(long *)((long)local_310 + 0x48) + uVar13 * 8) = 0;
                local_2d0 = 0x3f800000;
                local_2c8 = (ulong *)((ulong)local_2c8._4_4_ << 0x20);
                local_2c0 = 0x3f80000000000000;
                local_2b8[0] = local_2b8[0] & 0xffffffff00000000;
                local_2b8[1] = 0;
                local_2a8 = 0x3f800000;
                local_2a0 = 0xba83126f3a9d4952;
                local_298 = 0xc1200000;
                FUN_10092c536(*(undefined8 *)(lVar16 + 0x240),lVar15,&local_2d0,0xffffffff,
                              0xffffffff);
                uVar13 = local_328;
              } while (uVar20 < 5);
              FUN_100ab16ee(&local_2d0,"ui_item_shadow");
              uVar11 = FUN_100a5d506(&DAT_10384ba20,&local_2d0);
              lVar16 = local_2e8;
              lVar15 = local_2f0;
              param_1 = local_320;
              lVar17 = *(long *)(local_320 + 0x240);
              *(undefined8 *)(lVar17 + 0x150) = uVar11;
              if (local_2c8 != local_2b8) {
                _free(local_2c8);
                lVar17 = *(long *)(param_1 + 0x240);
              }
              FUN_1008dcd7a(0x3f866666,lVar17);
              FUN_1009b95d2(*(undefined8 *)(param_1 + 0x240),0xffffffff);
              pvVar10 = local_310;
              *(undefined4 *)(*(long *)(param_1 + 0x240) + 0x164) = 0xff777777;
              FUN_10090b22e(local_310);
              operator_delete(pvVar10);
            }
            (**(code **)(**(long **)(param_1 + 0x218) + 0x48))();
            *(undefined1 *)(*(long *)(param_1 + 0x218) + 0x198) = 0;
          }
          *(undefined8 *)(param_1 + 0x2f4) = local_2d8;
        }
      }
      if ((long)(int)local_308 < 0) {
        lVar17 = **(long **)(param_1 + 0x248);
LAB_1009b6fab:
        (**(code **)(lVar17 + 0x1b8))();
      }
      else {
        uVar13 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_308 * 0xd28);
        if (((byte)uVar13 < 0x12) && ((0x30200UL >> (uVar13 & 0x3f) & 1) != 0)) {
          iVar12 = FUN_1008db542(&local_308);
          bVar8 = local_308._4_1_;
          (**(code **)(**(long **)(param_1 + 0x248) + 0x1c0))();
          lVar17 = *(long *)(param_1 + 0x250);
          uVar19 = 0x99aa0000;
          if ((int)(uint)bVar8 < iVar12) {
            uVar19 = 0x66aaaaaa;
          }
          *(undefined4 *)(lVar17 + 0x164) = uVar19;
          lVar15 = local_2f0;
          lVar16 = local_2e8;
        }
        else {
          lVar17 = **(long **)(param_1 + 0x248);
          if (-1 < (int)uVar13) goto LAB_1009b6fab;
          (**(code **)(lVar17 + 0x1c0))();
          lVar17 = *(long *)(param_1 + 0x250);
          uVar19 = 0x66aaaaaa;
          if ((*(int *)(lVar15 + 0x368 + lVar16) == 0) &&
             (uVar19 = 0x99aa0000, 0.999999 < *(float *)(lVar15 + 0x364 + lVar16))) {
            uVar19 = 0x66aaaaaa;
          }
          *(undefined4 *)(lVar17 + 0x164) = uVar19;
        }
        if ((*(uint *)(*(long *)(lVar17 + 0x150) + 0xb0) & 0x700) == 0x700) {
          *(undefined1 *)(lVar17 + 0x3c9) = 0;
        }
      }
      iVar12 = FUN_100a6fa64(local_2f8,1);
      iVar9 = -1;
      if (((iVar12 < 0) || (lVar15 = (long)*(int *)(lVar15 + 0xa04 + lVar16), lVar15 < 0)) ||
         (lVar16 = (long)*(int *)(local_2f8 + 0x9a4 + lVar15 * 8), lVar16 < 0)) {
        uVar20 = 0xffffffff;
      }
      else {
        uVar20 = 0xffffffff;
        if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar16 * 0xd28) == '\a') {
          lVar15 = local_2f8 + 0x9a4 + lVar15 * 8;
          iVar9 = FUN_1008db5c2(lVar15);
          uVar20 = (uint)*(ushort *)(lVar15 + 4);
        }
      }
      if (uVar20 != *(uint *)(param_1 + 0x2fc)) {
        *(uint *)(param_1 + 0x2fc) = uVar20;
        if (uVar20 == 0xffffffff) {
          *(undefined4 *)(param_1 + 0x300) = 0xffffffff;
LAB_1009b70e4:
          (**(code **)(**(long **)(param_1 + 0x210) + 0x1b8))();
        }
        else {
          iVar12 = (int)(((float)(int)uVar20 * 5.0) / (float)iVar9 + 0.999);
          if (*(int *)(param_1 + 0x300) != iVar12) {
            *(int *)(param_1 + 0x300) = iVar12;
            if (iVar12 < 1) goto LAB_1009b70e4;
            switch(iVar12) {
            case 1:
              FUN_100ab16ee(&local_2d0,"status_shield_20");
              uVar11 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_2d0);
              uVar11 = FUN_1008d7db0(uVar11);
              break;
            case 2:
              FUN_100ab16ee(&local_2d0,"status_shield_40");
              uVar11 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_2d0);
              uVar11 = FUN_1008d7db0(uVar11);
              break;
            case 3:
              FUN_100ab16ee(&local_2d0,"status_shield_60");
              uVar11 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_2d0);
              uVar11 = FUN_1008d7db0(uVar11);
              break;
            case 4:
              FUN_100ab16ee(&local_2d0,"status_shield_80");
              uVar11 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_2d0);
              uVar11 = FUN_1008d7db0(uVar11);
              break;
            default:
              FUN_100ab16ee(&local_2d0,"status_shield_100");
              uVar11 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_2d0);
              uVar11 = FUN_1008d7db0(uVar11);
            }
            if (local_2c8 != local_2b8) {
              _free(local_2c8);
            }
            (**(code **)(**(long **)(param_1 + 0x210) + 0x130))
                      (*(long **)(param_1 + 0x210),0,uVar11);
            (**(code **)(**(long **)(param_1 + 0x210) + 0x1c0))();
          }
        }
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
        return;
      }
      goto LAB_1009b7264;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
                    /* WARNING: Could not recover jumptable at 0x0001009b6632. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x1f8) + 0x1b8))();
    return;
  }
LAB_1009b7264:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

