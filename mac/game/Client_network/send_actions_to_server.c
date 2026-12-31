// Client_network::send_actions_to_server(int const&, bool, Control_rec const&)  macOS 0x100a15772

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a15772(void)

{
  void *pvVar1;
  long *plVar2;
  undefined *puVar3;
  void *pvVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  double dVar8;
  undefined4 *puVar9;
  short *psVar10;
  long lVar11;
  undefined4 *puVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  ulong unaff_RBX;
  undefined8 uVar16;
  undefined7 uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  bool bVar21;
  float fVar22;
  double dVar23;
  double local_f20;
  undefined *local_f18;
  undefined1 local_f10;
  undefined8 local_f08;
  float local_efc;
  double local_ef8;
  undefined8 local_ef0;
  undefined8 uStack_ee8;
  undefined4 uStack_ee0;
  undefined4 uStack_edc;
  undefined4 local_ed8;
  int iStack_ed4;
  int iStack_ed0;
  undefined1 uStack_ecc;
  undefined4 *local_ec8;
  ulong local_ec0;
  ulong local_eb8;
  undefined4 local_eac;
  undefined8 local_ea8;
  int *piStack_ea0;
  int *local_e98;
  int local_e84;
  short local_e7e;
  undefined4 local_e7c;
  undefined8 local_e78;
  undefined2 local_e70;
  undefined4 local_e6c;
  undefined8 local_c6c;
  undefined8 local_c64;
  undefined4 local_c5c;
  undefined8 local_c58;
  undefined8 local_c50;
  undefined1 local_c48 [1504];
  void *local_668;
  undefined1 *local_660;
  undefined8 local_658;
  undefined8 local_650;
  undefined8 local_648;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  void *local_60;
  undefined4 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_f18 = &DAT_10145c148;
  local_f10 = 1;
  FUN_100a64712(&DAT_10145c148,1);
  DAT_102822390 = DAT_102822390 + 1;
  local_e84 = 0;
  do {
    if ((((local_e84 != 0) && (DAT_101846e24 != '\0')) ||
        ((local_e84 == 0 && (DAT_101846e24 == '\0')))) &&
       ((&DAT_101846f28)[(long)local_e84 * 0x40f2] != 0)) {
      if (((DAT_1018450c0 == 0) || (DAT_1018450c8 == 0)) ||
         (uVar15 = *(uint *)(DAT_1018450c8 + 0xd0), (int)uVar15 < 0)) {
        uVar16 = 0;
        iStack_ed4 = 0;
        iStack_ed0 = 0;
        uStack_edc = 0;
        local_ed8 = 0;
        uStack_ee8 = 0x3f800000;
        local_ef0 = 0;
      }
      else {
        lVar13 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8);
        lVar11 = (ulong)(uVar15 & 0xf) * 0x94a0;
        uVar16 = *(undefined8 *)(lVar13 + 0x9471 + lVar11);
        iStack_ed0 = (int)((ulong)uVar16 >> 0x18);
        uStack_ecc = (undefined1)((ulong)uVar16 >> 0x38);
        uVar16 = *(undefined8 *)(lVar13 + 0x946c + lVar11);
        local_ed8 = (undefined4)uVar16;
        iStack_ed4 = (int)((ulong)uVar16 >> 0x20);
        uVar16 = *(undefined8 *)(lVar13 + 0x9464 + lVar11);
        uStack_ee0 = (undefined4)uVar16;
        uStack_edc = (undefined4)((ulong)uVar16 >> 0x20);
        local_ef0 = *(undefined8 *)(lVar13 + 0x9454 + lVar11);
        uStack_ee8 = *(undefined8 *)(lVar13 + 0x945c + lVar11);
        uVar16 = CONCAT71((int7)(unaff_RBX >> 8),1);
      }
      local_f20 = (double)FUN_100906ccc(5);
      iVar7 = DAT_101846ec0;
      uVar18 = (ulong)local_e84;
      uVar20 = uVar18 * 0x103c8;
      uVar17 = (undefined7)((ulong)uVar16 >> 8);
      unaff_RBX = CONCAT71(uVar17,1);
      if (DAT_102822400 == iStack_ed0) {
        unaff_RBX = CONCAT71(uVar17,DAT_1028223fc != iStack_ed4);
      }
      local_ec8 = &DAT_101846f28 + uVar18 * 0x40f2;
      fVar22 = *(float *)(&DAT_101856460 + uVar20);
      lVar13 = (&DAT_101856348)[uVar18 * 0x2079];
      dVar8 = local_f20;
      local_f08 = uVar16;
      if ((&DAT_101856350)[uVar18 * 0x2079] != lVar13) {
        if (*(double *)(&DAT_101856360 + uVar20) <= local_f20 &&
            local_f20 != *(double *)(&DAT_101856360 + uVar20)) {
          lVar11 = 0;
          uVar19 = 0;
          local_efc = fVar22;
          local_ef8 = local_f20;
          local_ec0 = uVar18;
          local_eb8 = uVar20;
          do {
            FUN_1008e748c(local_ec8,lVar13 + lVar11);
            uVar19 = uVar19 + 1;
            lVar13 = (&DAT_101856348)[uVar18 * 0x2079];
            lVar11 = lVar11 + 0x228;
          } while (uVar19 < (ulong)(((&DAT_101856350)[uVar18 * 0x2079] - lVar13 >> 3) *
                                   -0xed7303b5cc0ed73));
          (&DAT_101856350)[uVar18 * 0x2079] = lVar13;
          uVar18 = local_ec0;
          uVar20 = local_eb8;
          dVar8 = local_ef8;
          fVar22 = local_efc;
        }
      }
      cVar5 = DAT_10145c410;
      if ((char)unaff_RBX == '\0') {
        dVar23 = 0.10000000149011612;
        if (-1 < iVar7) {
          dVar23 = (double)fVar22;
        }
        bVar21 = true;
        if (*(double *)(&DAT_101856470 + uVar20) <= dVar8 - dVar23) goto LAB_100a15db9;
      }
      else {
LAB_100a15db9:
        unaff_RBX = CONCAT71((int7)(unaff_RBX >> 8),DAT_10145c410);
        bVar21 = true;
        if (((DAT_101464dd8 == '\0') || (DAT_10145c410 != '\0')) &&
           (((-1 < (long)DAT_101846ec0 && ((&DAT_1018562c0)[(long)DAT_101846ec0 * 0x40f2] == 1)) ||
            ((DAT_10145c410 != '\0' ||
             (*(long *)((long)&DAT_101856338 + uVar20) != *(long *)((long)&DAT_101856330 + uVar20)))
            )))) {
          dVar8 = (double)FUN_1008da654(uVar18);
          if (DAT_102822390 < SUB84(dVar8,0) + 8000U) {
            local_c50 = 0x2ee000000000;
            local_668 = (void *)0x0;
            local_660 = local_c48;
            local_650 = 0;
            local_658 = 0;
            local_ef8 = dVar8;
            if (cVar5 != '\0') {
              local_ea8 = (int *)0x0;
              piStack_ea0 = (int *)0x0;
              local_e98 = (int *)0x0;
              local_648 = CONCAT44(local_648._4_4_,(float)DAT_101843d90 / 100000.0);
              iVar7 = 0;
              if (((DAT_10145c3f4 != 0.0) || (NAN(DAT_10145c3f4))) &&
                 (((DAT_10145c3f4 == -1.0 && (!NAN(DAT_10145c3f4))) ||
                  (iVar7 = 1, DAT_10145c3f4 < (float)DAT_101843d90 / 100000.0 + -3.0)))) {
                local_e78 = CONCAT44(local_e78._4_4_,0xffffffff);
                FUN_100919f56(&local_ea8);
                DAT_10145c3f4 = (float)local_648;
                iVar7 = 0;
              }
              local_e78 = local_e78 & 0xffffffff00000000;
              if (DAT_10145c400 != DAT_10145c3f8) {
                uVar18 = 0;
                iVar14 = 0;
                puVar9 = DAT_10145c3f8;
                puVar12 = DAT_10145c400;
                do {
                  if (0.0 < (float)puVar9[uVar18]) {
                    if ((float)local_648 + -3.0 <= (float)puVar9[uVar18]) {
                      iVar7 = iVar7 + 1;
                    }
                    else {
                      if (piStack_ea0 == local_e98) {
                        FUN_1008e56ae(&local_ea8,&local_e78);
                        puVar9 = DAT_10145c3f8;
                        puVar12 = DAT_10145c400;
                      }
                      else {
                        *piStack_ea0 = iVar14;
                        piStack_ea0 = piStack_ea0 + 1;
                      }
                      puVar9[(int)local_e78] = (float)local_648;
                      iVar14 = (int)local_e78;
                    }
                  }
                  iVar14 = iVar14 + 1;
                  local_e78 = CONCAT44(local_e78._4_4_,iVar14);
                  uVar18 = (ulong)iVar14;
                } while (uVar18 < (ulong)((long)puVar12 - (long)puVar9 >> 2));
              }
              lVar13 = (long)piStack_ea0 - (long)local_ea8;
              puVar9 = DAT_10145c400;
              while ((DAT_10145c400 = puVar9, (ulong)((lVar13 >> 2) + (long)iVar7) < 0x12 &&
                     (DAT_10145c3f0 == 0))) {
                iVar14 = (int)((ulong)((long)puVar9 - (long)DAT_10145c3f8) >> 2);
                local_e78._4_4_ = (uint)(local_e78 >> 0x20);
                local_e78 = CONCAT44(local_e78._4_4_,iVar14);
                if (piStack_ea0 < local_e98) {
                  *piStack_ea0 = iVar14;
                  piStack_ea0 = piStack_ea0 + 1;
                }
                else {
                  FUN_100919f56(&local_ea8,&local_e78);
                  puVar9 = DAT_10145c400;
                }
                if (puVar9 == DAT_10145c408) {
                  FUN_100a0870a(&DAT_10145c3f8,&local_648);
                }
                else {
                  *puVar9 = (float)local_648;
                  DAT_10145c400 = puVar9 + 1;
                }
                lVar13 = (long)piStack_ea0 - (long)local_ea8;
                puVar9 = DAT_10145c400;
              }
              if (piStack_ea0 != local_ea8) {
                local_ec0 = 0;
                local_eb8 = uVar20;
                do {
                  piVar6 = local_ea8;
                  local_e6c = 0;
                  local_c58 = 0xbff0000000000000;
                  local_c5c = 0;
                  local_c64 = 0;
                  local_c6c = 0;
                  local_e78 = (ulong)DAT_10145c420;
                  DAT_10145c420 = DAT_10145c420 + 1;
                  local_e70 = 0x15;
                  local_648 = 0x2ee000000000;
                  local_60 = (void *)0x0;
                  local_58 = &uStack_640;
                  local_48 = 0;
                  local_50 = 0;
                  local_e7e = (short)DAT_10282208c;
                  local_e7c = 0x10;
                  local_eac = 0;
                  FUN_1008da49c(&local_648,&local_e7e,&local_e7c,&local_eac);
                  local_e7e = (short)piVar6[local_ec0];
                  local_e7c = 0x10;
                  local_eac = 0xffffffff;
                  FUN_1008dab68(&local_648,&local_e7e,&local_e7c,&local_eac);
                  FUN_10091a282(&local_e78,&local_648);
                  if (local_60 != (void *)0x0) {
                    operator_delete(local_60);
                    local_60 = (void *)0x0;
                  }
                  FUN_1008e748c(&DAT_101846f28,&local_e78);
                  local_ec0 = local_ec0 + 1;
                } while (local_ec0 < (ulong)((long)piStack_ea0 - (long)local_ea8 >> 2));
                uVar20 = local_eb8;
              }
              if (local_ea8 != (int *)0x0) {
                piStack_ea0 = local_ea8;
                operator_delete(local_ea8);
              }
            }
            if ((char)local_f08 != '\0') {
              local_e6c = 0;
              local_c58 = 0xbff0000000000000;
              local_c5c = 0;
              local_c64 = 0;
              local_c6c = 0;
              local_e78 = (ulong)DAT_10145c420;
              DAT_10145c420 = DAT_10145c420 + 1;
              local_e70 = 1;
              local_648 = 0x2ee000000000;
              local_60 = (void *)0x0;
              local_58 = &uStack_640;
              local_48 = 0;
              local_50 = 0;
              local_ea8 = (int *)CONCAT44(local_ea8._4_4_,0x20);
              local_e7c = 0;
              FUN_1008dac90(&local_648,&iStack_ed4,&local_ea8,&local_e7c);
              FUN_10091a282(&local_e78,&local_648);
              FUN_10090a00e(local_ec8,&local_e78);
              pvVar4 = *(void **)((long)&DAT_101856330 + uVar20);
              lVar13 = *(long *)((long)&DAT_101856338 + uVar20);
              lVar11 = lVar13 - (long)pvVar4 >> 3;
              uVar18 = lVar11 * -0xed7303b5cc0ed73;
              if (0x14 < uVar18) {
                psVar10 = (short *)((long)pvVar4 + 8);
                uVar19 = 0;
                do {
                  if ((*psVar10 != 1) && (DAT_102822390 - 0xf <= *(int *)(psVar10 + 0x104) - 1U))
                  goto LAB_100a1624f;
                  uVar19 = uVar19 + 1;
                  psVar10 = psVar10 + 0x114;
                } while (uVar19 < uVar18);
                pvVar1 = (void *)((long)pvVar4 + lVar11 * 8 + -0x2b20);
                if (pvVar1 != pvVar4) {
                  if (lVar13 - (long)pvVar1 != 0) {
                    _memmove(pvVar4,pvVar1,lVar13 - (long)pvVar1);
                  }
                  *(void **)((long)&DAT_101856338 + uVar20) =
                       (void *)((long)pvVar4 + (lVar13 - (long)pvVar1 >> 3) * 8);
                }
              }
LAB_100a1624f:
              if (local_60 != (void *)0x0) {
                operator_delete(local_60);
                local_60 = (void *)0x0;
              }
            }
            FUN_1008da43a(&local_c50);
            unaff_RBX = (ulong)(*(long *)(&DAT_1018563a0 + uVar20) -
                               *(long *)(&DAT_101856398 + uVar20)) >> 2;
            iVar14 = (int)unaff_RBX;
            iVar7 = 0x1e;
            if (iVar14 < 0x1f) {
              iVar7 = iVar14;
            }
            local_e78 = CONCAT62(local_e78._2_6_,(short)iVar7);
            local_648 = local_648 & 0xffffffff00000000;
            local_eb8 = uVar20;
            FUN_1008da49c(&local_c50,&local_e78,&DAT_10145c13c,&local_648);
            if (0 < iVar14) {
              plVar2 = (long *)(&DAT_101856398 + local_eb8);
              unaff_RBX = 0;
              iVar14 = 0;
              do {
                if (unaff_RBX == 0) {
                  if (*(int *)*plVar2 == 0) {
                    local_ea8 = (int *)((ulong)local_ea8._2_6_ << 0x10);
                    local_648 = CONCAT44(local_648._4_4_,0x10);
                    local_e78 = (ulong)local_e78._4_4_ << 0x20;
                    FUN_1008da49c(&local_c50,&local_ea8,&local_648,&local_e78);
                  }
                  else {
                    uVar15 = *(int *)*plVar2 - 1;
                    local_ea8 = (int *)CONCAT62(local_ea8._2_6_,
                                                (short)uVar15 + (short)(uVar15 / 0xffdc) * 0x24 + 1)
                    ;
                    local_648 = CONCAT44(local_648._4_4_,0x10);
                    local_e78 = (ulong)local_e78._4_4_ << 0x20;
                    FUN_1008da49c(&local_c50,&local_ea8,&local_648,&local_e78);
                  }
                }
                else {
                  local_648 = CONCAT44(local_648._4_4_,*(int *)(*plVar2 + unaff_RBX * 4) - iVar14);
                  FUN_100a0820a(&local_c50,&local_648);
                }
                iVar14 = *(int *)(*plVar2 + unaff_RBX * 4);
                unaff_RBX = unaff_RBX + 1;
              } while ((long)unaff_RBX < (long)iVar7);
            }
            local_e7e = 0;
            FUN_1008da6c4(&local_e84,&local_c50,local_ef8,0,&local_f20,&local_e7e);
            uVar18 = local_eb8;
            if ((0 < DAT_101846ec0) || (bVar21 = true, 0 < local_e7e)) {
              puVar9 = *(undefined4 **)(&DAT_1018563b8 + local_eb8);
              uVar20 = (ulong)((long)puVar9 - *(long *)(&DAT_1018563b0 + local_eb8)) >> 2;
              if ((int)uVar20 < iVar7) {
                puVar3 = &DAT_1018563b0 + local_eb8;
                while( true ) {
                  uVar15 = (int)uVar20 + 1;
                  uVar20 = (ulong)uVar15;
                  if (puVar9 == *(undefined4 **)(&DAT_1018563c0 + uVar18)) {
                    FUN_100a08392(puVar3,&local_c50);
                  }
                  else {
                    *puVar9 = (uint)local_c50;
                    *(undefined4 **)(&DAT_1018563b8 + uVar18) = puVar9 + 1;
                  }
                  if (iVar7 <= (int)uVar15) break;
                  puVar9 = *(undefined4 **)(&DAT_1018563b8 + uVar18);
                }
              }
              local_e78 = 0;
              if (DAT_1018450c8 != 0) {
                local_e78 = *(ulong *)(DAT_1018450c8 + 0x59d00);
              }
              FUN_100a0850c(&local_c50,&local_e78);
              local_648._0_4_ = (float)local_ef0._4_4_;
              local_648._4_4_ = (uint)uStack_ee8;
              uStack_640 = uStack_ee8._4_4_;
              uStack_63c = uStack_ee0;
              local_ea8._0_4_ = 0x20;
              local_e7c = 0;
              local_eac = 0;
              FUN_1008ec11c(&local_c50,&local_648,&local_ea8,&local_e7c,&local_eac);
              local_648._0_4_ = 4.48416e-44;
              local_ea8 = (int *)((ulong)local_ea8._4_4_ << 0x20);
              FUN_1008dac90(&local_c50,&iStack_ed0,&local_648,&local_ea8);
              if (DAT_101846e24 == '\0') {
                uVar15 = *(uint *)(DAT_1018450c8 + 0xd0);
                if ((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xc))) {
                  lVar13 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8);
                  lVar11 = (ulong)(uVar15 & 0xf) * 0x94a0;
                  if ((*(int *)(lVar13 + 8 + lVar11) != 0) &&
                     (*(int *)(lVar13 + 0x34 + lVar11) == 1)) goto LAB_100a16562;
                }
                local_648._0_4_ = 1.4013e-45;
                local_ea8._0_4_ = 1;
                local_e7c = 0;
                FUN_1008dac90(&local_c50,&local_648,&local_ea8,&local_e7c);
                local_648 = CONCAT44(local_648._4_4_,0x20);
                local_ea8 = (int *)((ulong)local_ea8._4_4_ << 0x20);
                local_e7c = 0;
                FUN_1008ec11c(&local_c50,DAT_1018450c8 + 0xd91c,&local_648,&local_ea8,&local_e7c);
              }
              else {
LAB_100a16562:
                local_648 = (ulong)local_648._4_4_ << 0x20;
                local_ea8 = (int *)CONCAT44(local_ea8._4_4_,1);
                local_e7c = 0;
                FUN_1008dac90(&local_c50,&local_648,&local_ea8,&local_e7c);
              }
              local_ec8 = (undefined4 *)FUN_100906ccc(5);
              unaff_RBX = local_eb8;
              if ((DAT_10145c298 <= 0.0) || ((double)local_ec8 - DAT_10145c298 <= 0.0)) {
                local_648 = (ulong)local_648._4_4_ << 0x20;
                FUN_1008eb74c(&local_c50,&local_648,&DAT_100b4f1c8,&DAT_100b4f1cc,&DAT_100b4f1d0);
              }
              else {
                fVar22 = (float)((double)local_ec8 - DAT_10145c298);
                if (1.0 <= fVar22) {
                  fVar22 = 1.0;
                }
                local_648 = CONCAT44(local_648._4_4_,fVar22);
                FUN_1008eb74c(&local_c50,&local_648,&DAT_100b4f1c8,&DAT_100b4f1cc,&DAT_100b4f1d0);
              }
              DAT_102822400 = iStack_ed0;
              uRam0000000102822404 = uStack_ecc;
              _DAT_1028223f8 = local_ed8;
              DAT_1028223fc = iStack_ed4;
              _DAT_1028223f0 = CONCAT44(uStack_edc,uStack_ee0);
              _DAT_1028223e8 = uStack_ee8;
              _DAT_1028223e0 = local_ef0;
              dVar23 = (double)local_ec8 - (double)*(float *)(&DAT_101856460 + unaff_RBX);
              dVar8 = (double)*(float *)(&DAT_101856460 + unaff_RBX) +
                      *(double *)(&DAT_101856470 + unaff_RBX);
              if (dVar8 <= dVar23) {
                dVar8 = dVar23;
              }
              *(double *)(&DAT_101856470 + unaff_RBX) = dVar8;
              FUN_1008eb418(&local_e84,&local_c50);
              if (*(int *)(&DAT_10185628c + unaff_RBX) == 0) {
                bVar21 = true;
              }
              else {
                bVar21 = (uint)local_c50 < *(int *)(&DAT_10185628c + unaff_RBX) + 10000U;
              }
            }
            if (local_668 != (void *)0x0) {
              operator_delete(local_668);
              local_668 = (void *)0x0;
            }
          }
          else {
            bVar21 = false;
          }
        }
      }
      iVar7 = FUN_100a6c2c3(DAT_10145c1f8);
      if (iVar7 == -1) {
        FUN_1008e045c(&DAT_10145cd20,"Error sending outgoing packets\n");
      }
      else if (bVar21) goto LAB_100a165d7;
      DAT_10145c141 = 0;
    }
LAB_100a165d7:
    iVar7 = local_e84 + 1;
    bVar21 = 0xf8 < local_e84;
    local_e84 = iVar7;
    if (bVar21) {
      FUN_1008df9c8(&local_f18);
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

