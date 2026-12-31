// Agent::decide_ai_simple_behavior()  macOS 0x100a6fcae

void FUN_100a6fcae(long param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  ulong uVar14;
  int *piVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  bool bVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined8 local_1f0;
  ulong local_1e8;
  long local_1e0;
  long local_1d8;
  int local_1d0;
  float local_1cc;
  long local_1c8;
  float local_1c0;
  float local_1bc;
  ulong auStack_1b8 [18];
  undefined8 local_128;
  undefined8 local_120;
  float afStack_b8 [2];
  uint local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_94;
  float local_78 [6];
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar6 = DAT_1018450c8;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar12 = 0xfa;
  if (DAT_101464ca8 == 0) {
    uVar12 = 7;
  }
  iVar3 = *(int *)(param_1 + 0x988);
  if (*(uint *)(param_1 + 0x984) < uVar12) {
    uVar12 = *(uint *)(param_1 + 0x984);
  }
  if (iVar3 < 0) {
    iVar3 = 0;
    if (-1 < (long)*(int *)(param_1 + 0x2d0)) {
      iVar3 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                      (long)*(int *)(param_1 + 0x2d0) * 0x1070);
    }
  }
  local_1c8 = *(long *)(DAT_1018450c8 + 0xa6f0 + (ulong)uVar12 * 0x20);
  uVar12 = *(uint *)(param_1 + 0x9038);
  *(undefined4 *)(param_1 + 0x9038) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa7c) = 0x3fc00000;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  lStack_50 = 0;
  local_78[4] = 0.0;
  local_78[5] = 0.0;
  uStack_60 = 0;
  local_78[0] = 0.0;
  local_78[1] = 0.0;
  local_78[2] = 0.0;
  local_78[3] = 0.0;
  local_1d8 = (long)iVar3;
  if (*(int *)(param_1 + 0x2c) == 1) {
    if ((*(int *)(param_1 + 0x902c) == 4) || (*(int *)(param_1 + 0x902c) == 1)) {
      local_78[2] = 0.0;
      local_78[3] = 0.0;
      local_48 = 0;
      uStack_40 = 0;
      local_58 = 0;
      lStack_50 = 0;
      local_78[4] = 0.0;
      local_78[5] = 0.0;
      uStack_60 = 0;
      local_78[0] = 0.0;
      local_78[1] = 10000.0;
LAB_100a6ff5f:
      uStack_40 = 0;
      local_48 = 0;
      lStack_50 = 0;
      local_58 = 0;
      uStack_60 = 0;
      local_78[4] = 0.0;
      local_78[5] = 0.0;
      local_78[2] = 0.0;
      local_78[3] = 0.0;
      auStack_1b8[3] = *(ulong *)(param_1 + 0x9024);
      auStack_1b8[2] = *(ulong *)(param_1 + 0x901c);
    }
    else if (*(int *)(param_1 + 0x937c) == 0) {
      if (((DAT_1014b36f0 == 0) || (*(int *)(param_1 + 0x124) != -1)) ||
         (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
         (float)DAT_101843da0 / 100000.0 - *(float *)(param_1 + 0x9490) <=
         ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 60.0 + 60.0)) {
        local_48 = 0x461c400000000000;
      }
      else {
        uStack_40 = 0x461c4000;
        *(undefined4 *)(param_1 + 0x937c) = 1;
      }
    }
    else {
      uStack_40 = 0x461c4000;
    }
  }
  else if ((*(byte *)(param_1 + 0xac8) & 1) == 0) {
    if ((*(int *)(param_1 + 0x902c) == 4) || (*(int *)(param_1 + 0x902c) == 1)) {
      local_78[0] = 0.0;
      local_78[1] = 10.0;
      auStack_1b8[3] = *(ulong *)(param_1 + 0x9024);
      auStack_1b8[2] = *(ulong *)(param_1 + 0x901c);
    }
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    lStack_50 = (ulong)(uint)(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.15
                             + 0.3) << 0x20;
  }
  else {
    FUN_100a70f74(param_1);
    local_1bc = (float)FUN_100a711ca(param_1);
    if (local_1bc == -NAN) {
      local_1c0 = 1000.0;
      iVar3 = -1;
      bVar19 = false;
    }
    else {
      lVar16 = *(long *)(*(long *)(lVar6 + 0x28) + (ulong)((uint)local_1bc >> 4) * 8);
      lVar18 = (ulong)((uint)local_1bc & 0xf) * 0x94a0;
      fVar20 = *(float *)(lVar16 + 0x44 + lVar18) - *(float *)(param_1 + 0x44);
      fVar22 = *(float *)(lVar16 + 0x48 + lVar18) - *(float *)(param_1 + 0x48);
      fVar24 = *(float *)(lVar16 + 0x4c + lVar18) - *(float *)(param_1 + 0x4c);
      local_1c0 = SQRT(fVar24 * fVar24 + fVar22 * fVar22 + fVar20 * fVar20);
      iVar3 = FUN_100a6fa64(lVar16 + lVar18,0);
      bVar19 = -1 < *(int *)(lVar16 + 0x120 + lVar18);
    }
    fVar20 = local_1bc;
    if ((*(int *)(param_1 + 0x902c) == 4) || (*(int *)(param_1 + 0x902c) == 1)) {
      local_78[2] = 0.0;
      local_78[3] = 0.0;
      local_48 = 0;
      uStack_40 = 0;
      local_58 = 0;
      lStack_50 = 0;
      local_78[4] = 0.0;
      local_78[5] = 0.0;
      uStack_60 = 0;
      local_78[0] = 0.0;
      local_78[1] = 10.0;
      goto LAB_100a6ff5f;
    }
    if (*(int *)(param_1 + 0x8fe0) == 0) {
      if (((*(byte *)(DAT_103839480 + 0x130 + (long)*(int *)(lVar6 + 0xc858) * 0x208) & 2) != 0) &&
         (*(char *)(lVar6 + 0xc864) != '\0')) {
        piVar15 = (int *)(lVar6 + 0xcc8c);
        uVar7 = 0xffffffffffffffff;
        do {
          if ((*(int *)(lVar6 + (long)*(int *)(param_1 + 0x980) * 0x40 + 0xc650 + uVar7 * 4) == -1)
             && ((0 < *piVar15 || (0 < piVar15[-1])))) {
            local_48 = CONCAT44(local_48._4_4_,0x447a0000);
            break;
          }
          uVar7 = uVar7 + 1;
          piVar15 = piVar15 + 6;
        } while (uVar7 < 7);
      }
    }
    else {
      fVar22 = 7.0 / local_1c0;
      local_78[4] = 5.0;
      if (fVar22 <= 5.0) {
        local_78[4] = fVar22;
      }
      local_78[4] = (float)(~-(uint)(fVar22 < 0.0) & (uint)local_78[4]);
      local_a8 = local_1bc;
      cVar2 = FUN_100a715b0(param_1,1);
      if ((cVar2 == '\0') && (cVar2 = FUN_100a715b0(param_1,3), cVar2 == '\0')) {
        local_78[4] = local_78[4] * 0.1;
      }
      cVar2 = FUN_100a715b0(param_1,2);
      if (cVar2 == '\0') {
        iVar4 = *(int *)(param_1 + 0x120);
      }
      else {
        local_78[5] = SUB124(ZEXT812(0x41700000),0);
        local_78[5] = local_78[5] / (local_1c0 + local_78[5]);
        fVar22 = (10.0 / (local_1c0 + 10.0)) * 1.5;
        if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x26b +
                      (long)*(int *)(param_1 + 0x2d0) * 0x1070) & 4) != 0) {
          local_78[5] = local_78[5] * 1.5;
          fVar22 = fVar22 * 2.5;
        }
        uStack_60 = CONCAT44(uStack_60._4_4_,fVar22);
        auVar26._4_8_ = SUB128(ZEXT812(0x41700000),4);
        auVar26._0_4_ = local_78[5];
        auVar26._12_4_ = 0;
        iVar4 = *(int *)(param_1 + 0x120);
        if (iVar4 == -1) {
          uStack_60 = (ulong)uStack_60._4_4_ << 0x20;
          if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(DAT_1018450c8 + 0xc))) {
            lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8);
            lVar16 = (ulong)(uVar12 & 0xf) * 0x94a0;
            if ((*(int *)(lVar6 + 8 + lVar16) != 0) && (*(int *)(lVar6 + 0x120 + lVar16) == -1)) {
              local_1e0 = lVar6;
              local_1d0 = iVar4;
              local_1cc = local_78[5];
              iVar5 = FUN_100a6fa64(lVar6 + lVar16,0);
              iVar4 = local_1d0;
              if ((((-1 < iVar5) &&
                   (uVar7 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar5 * 0xd28),
                   uVar7 < 0x12)) && ((0x30700UL >> (uVar7 & 0x3f) & 1) != 0)) ||
                 (fVar23 = *(float *)(param_1 + 0x48) - *(float *)(local_1e0 + 0x48 + lVar16),
                 fVar22 = *(float *)(param_1 + 0x44) - *(float *)(local_1e0 + 0x44 + lVar16),
                 fVar24 = *(float *)(param_1 + 0x4c) - *(float *)(local_1e0 + 0x4c + lVar16),
                 25.0 <= fVar24 * fVar24 + fVar23 * fVar23 + fVar22 * fVar22)) {
                auVar26 = ZEXT416((uint)local_1cc);
              }
              else {
                auVar26 = ZEXT416((uint)(local_1cc * 0.2));
                local_78[5] = local_1cc * 0.2;
              }
            }
          }
          if (*(char *)(param_1 + 0xac4) != '\0') {
            auVar26._0_4_ = auVar26._0_4_ * 0.001;
            local_78[5] = auVar26._0_4_;
          }
          if (*(int *)(param_1 + 0x922c) == 2) {
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            auVar26._0_4_ =
                 auVar26._0_4_ *
                 ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 1.2);
            local_78[5] = auVar26._0_4_;
          }
          if ((((bool)(bVar19 & -1 < iVar3)) &&
              (uVar7 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar3 * 0xd28), uVar7 < 0x12))
             && ((0x30700UL >> (uVar7 & 0x3f) & 1) != 0)) {
            local_78[5] = auVar26._0_4_ * 2.5;
          }
        }
        else {
          if (*(int *)(param_1 + 0x922c) == 2) {
            fVar24 = 3.5;
            fVar23 = 2.0;
          }
          else {
            if (-0.5 < *(float *)(param_1 + 0x8fe8) || *(float *)(param_1 + 0x8fe8) == -0.5)
            goto LAB_100a70783;
            fVar24 = 6.0;
            fVar23 = 5.5;
          }
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          uStack_60 = CONCAT44(uStack_60._4_4_,
                               fVar22 * (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                         15817.0) * fVar23 + fVar24));
        }
LAB_100a70783:
        local_a4 = fVar20;
        local_a0 = fVar20;
      }
      if (iVar4 != -1) {
        local_78[4] = 0.0;
        local_78[5] = local_78[5] * 0.2;
        cVar2 = FUN_100a715b0(param_1,3);
        if (((cVar2 != '\0') || (cVar2 = FUN_100a715b0(param_1,1), cVar2 != '\0')) &&
           (lVar6 = DAT_1018450c8, 0 < *(int *)(param_1 + 0x8fe0))) {
          lVar16 = *(long *)(DAT_1018450c8 + 0x28);
          pfVar13 = (float *)(param_1 + 0x8c60);
          fVar22 = -100.0;
          uVar7 = 0xffffffff;
          uVar14 = 0;
          do {
            fVar20 = 15.0 / (SQRT(pfVar13[6]) + 5.0);
            if (1.0 <= fVar20) {
              fVar20 = 1.0;
            }
            uVar10 = (ulong)((uint)pfVar13[5] >> 4);
            lVar18 = (ulong)((uint)pfVar13[5] & 0xf) * 0x94a0;
            iVar3 = *(int *)(*(long *)(lVar16 + uVar10 * 8) + 0x9070 + lVar18) + -1;
            if (iVar3 < 0) {
              iVar3 = 0;
            }
            if (*(char *)(pfVar13 + 4) == '\0') {
              *(undefined8 *)pfVar13 = *(undefined8 *)(pfVar13 + 7);
              *(undefined8 *)(pfVar13 + 2) = *(undefined8 *)(pfVar13 + 9);
              fVar24 = *pfVar13;
              pfVar11 = (float *)(param_1 + 0x8c64 + uVar14 * 0x38);
              fVar23 = (float)*(undefined8 *)(pfVar13 + 1);
              fVar25 = (float)((ulong)*(undefined8 *)(pfVar13 + 1) >> 0x20);
              fVar27 = SQRT(fVar25 * fVar25 + fVar24 * fVar24 + fVar23 * fVar23);
              if (fVar27 <= 1e-10) {
                pfVar13[0] = 0.0;
                pfVar13[1] = 1.0;
                fVar24 = 0.0;
                fVar25 = 0.0;
              }
              else {
                fVar27 = 1.0 / fVar27;
                fVar24 = fVar24 * fVar27;
                *pfVar13 = fVar24;
                pfVar13[1] = fVar23 * fVar27;
                fVar25 = fVar25 * fVar27;
              }
              pfVar13[2] = fVar25;
              *(undefined1 *)(pfVar13 + 4) = 1;
            }
            else {
              fVar24 = *pfVar13;
              pfVar11 = pfVar13 + 1;
            }
            fVar20 = fVar20 * (1.0 / ((float)iVar3 + 1.0));
            fVar23 = (float)*(undefined8 *)(param_1 + 0x18);
            fVar25 = (float)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20);
            fVar24 = (float)((ulong)*(undefined8 *)pfVar11 >> 0x20) * fVar25 +
                     fVar24 * *(float *)(param_1 + 0x14) + (float)*(undefined8 *)pfVar11 * fVar23;
            lVar16 = *(long *)(lVar6 + 0x28);
            lVar1 = *(long *)(lVar16 + uVar10 * 8);
            if (0.0 < fVar24) {
              fVar24 = fVar24 * fVar24 * 20.0;
              if (*(int *)(lVar1 + 0x120 + lVar18) != -1) {
                uVar8 = *(undefined8 *)(lVar1 + 0x18 + lVar18);
                fVar25 = -(fVar25 * (float)((ulong)uVar8 >> 0x20) +
                          *(float *)(param_1 + 0x14) * *(float *)(lVar1 + 0x14 + lVar18) +
                          fVar23 * (float)uVar8);
                fVar23 = 0.1;
                if (0.1 <= fVar25) {
                  fVar23 = fVar25;
                }
                fVar24 = fVar24 * fVar23;
              }
              fVar20 = fVar20 * (fVar24 + 1.0);
            }
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            fVar20 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.25) * 0.5 *
                     fVar20;
            if ((*(byte *)(lVar1 + 0x864 + lVar18) & 0x30) != 0) {
              fVar20 = fVar20 * 1.5;
            }
            if (fVar20 <= fVar22) {
            }
            else {
              uVar7 = uVar14 & 0xffffffff;
              fVar22 = fVar20;
            }
            uVar14 = uVar14 + 1;
            pfVar13 = pfVar13 + 0xe;
          } while ((long)uVar14 < (long)*(int *)(param_1 + 0x8fe0));
          fVar20 = local_1bc;
          if (-1 < (int)uVar7) {
            uStack_60 = CONCAT44(fVar22,(float)uStack_60);
            local_9c = *(undefined4 *)(param_1 + 0x8c74 + (long)(int)uVar7 * 0x38);
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
      lVar6 = local_1d8 * 0x10c0;
      iVar3 = *(int *)(local_1c8 + 4 + lVar6);
      if (iVar3 == 1) {
LAB_100a70ad9:
        if ((-1 < (int)fVar20) && (10.0 < local_1c0)) {
          uStack_60 = uStack_60 & 0xffffffff;
        }
        if (iVar3 == 2) {
          uVar12 = *(uint *)(local_1c8 + 0x5c + lVar6);
          if (uVar12 != *(uint *)(param_1 + 0xc)) {
            if ((((int)uVar12 < 0) || (*(int *)(DAT_1018450c8 + 0xc) <= (int)uVar12)) ||
               (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8) + 8 +
                        (ulong)(uVar12 & 0xf) * 0x94a0) == 0)) goto LAB_100a70c45;
            lVar16 = local_1c8 + 0x5c;
            FUN_100a718e2(param_1,&local_1f0);
            fVar23 = local_1f0._4_4_ - *(float *)(param_1 + 0x48);
            fVar22 = (float)local_1f0 - *(float *)(param_1 + 0x44);
            fVar24 = (float)local_1e8 - *(float *)(param_1 + 0x4c);
            fVar24 = SQRT(fVar24 * fVar24 + fVar23 * fVar23 + fVar22 * fVar22) * 0.25;
            fVar22 = 4.0;
            if (fVar24 <= 4.0) {
              fVar22 = fVar24;
            }
            local_58 = CONCAT44(-(uint)(fVar24 < 0.15) & 0x3f933333 |
                                ~-(uint)(fVar24 < 0.15) & (uint)(fVar22 + 1.0),(undefined4)local_58)
            ;
            uVar12 = *(uint *)(lVar16 + lVar6);
            lVar16 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8);
            lVar18 = (ulong)(uVar12 & 0xf) * 0x94a0;
            auStack_1b8[3] = *(ulong *)(lVar16 + 0x4c + lVar18);
            auStack_1b8[2] = *(ulong *)(lVar16 + 0x44 + lVar18);
            local_128 = *(undefined8 *)(lVar16 + 0x44 + lVar18);
            local_120 = *(undefined8 *)(lVar16 + 0x4c + lVar18);
          }
        }
        else {
LAB_100a70c45:
          FUN_100a718e2(param_1,&local_1f0);
          fVar23 = local_1f0._4_4_ - *(float *)(param_1 + 0x48);
          fVar22 = (float)local_1f0 - *(float *)(param_1 + 0x44);
          fVar24 = (float)local_1e8 - *(float *)(param_1 + 0x4c);
          fVar24 = SQRT(fVar24 * fVar24 + fVar23 * fVar23 + fVar22 * fVar22) * 0.25;
          fVar22 = 4.0;
          if (fVar24 <= 4.0) {
            fVar22 = fVar24;
          }
          local_78[1] = (float)(-(uint)(fVar24 < 0.15) & 0x3f933333 |
                               ~-(uint)(fVar24 < 0.15) & (uint)(fVar22 + 1.0));
          auStack_1b8[2] = local_1f0;
          auStack_1b8[3] = local_1e8;
        }
        afStack_b8[1] = fVar20;
        local_94 = fVar20;
LAB_100a70d23:
        afStack_b8[1] = fVar20;
        if (*(char *)(param_1 + 0x138) != '\0') {
          local_78[1] = 100.0;
        }
      }
      else {
        if (iVar3 == 3) {
          local_78[1] = 1.5;
          auStack_1b8[3] = *(ulong *)(param_1 + 0x4c);
          auStack_1b8[2] = *(ulong *)(param_1 + 0x44);
          afStack_b8[1] = fVar20;
          goto LAB_100a70d23;
        }
        if ((iVar3 == 2) && (*(int *)(local_1c8 + 0x5c + lVar6) != *(int *)(param_1 + 0xc)))
        goto LAB_100a70ad9;
      }
      iVar3 = *(int *)(local_1c8 + 8 + lVar6);
      if (iVar3 == 2) {
        if ((5.0 < local_1c0) && (*(int *)(param_1 + 0x120) != -1)) {
          local_78[3] = 50.0;
        }
      }
      else if (((iVar3 == 1) && (*(int *)(param_1 + 0x120) == -1)) &&
              ((*(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                         (long)*(int *)(param_1 + 0x2d0) * 0x1070) & 0x1000010) != 0)) {
        iVar3 = *(int *)(DAT_1018450c8 + 8);
        if (iVar3 < 1) {
          uVar12 = 0;
        }
        else {
          uVar12 = 0;
          do {
            if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8) + 8 +
                        (ulong)(uVar12 & 0xf) * 0x94a0) != 0) break;
            uVar12 = uVar12 + 1;
          } while ((int)uVar12 < iVar3);
        }
        if ((int)uVar12 < iVar3) {
          local_1bc = 10000.0;
          uVar17 = 0xffffffff;
          do {
            lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8);
            lVar16 = (ulong)(uVar12 & 0xf) * 0x94a0;
            if (((*(int *)(lVar6 + 0x2c + lVar16) == 1) && (*(int *)(lVar6 + 0x124 + lVar16) == -1))
               && (*(int *)(lVar6 + 0x9364 + lVar16) == 2)) {
              iVar3 = FUN_100909850(lVar6 + 0x2d4 + lVar16);
              uVar9 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ac +
                               (long)*(int *)(param_1 + 0x2d0) * 0x1070) & 0xf;
              if ((int)DAT_10383746c < (int)uVar9) {
                uVar9 = DAT_10383746c;
              }
              if (iVar3 <= (int)uVar9) {
                fVar24 = *(float *)(lVar6 + 0x48 + lVar16) - *(float *)(param_1 + 0x48);
                fVar20 = *(float *)(lVar6 + 0x44 + lVar16) - *(float *)(param_1 + 0x44);
                fVar22 = *(float *)(lVar6 + 0x4c + lVar16) - *(float *)(param_1 + 0x4c);
                fVar20 = SQRT(fVar22 * fVar22 + fVar24 * fVar24 + fVar20 * fVar20);
                if (local_1bc <= fVar20) {
                  fVar20 = local_1bc;
                }
                else {
                  uVar17 = uVar12;
                }
                local_1bc = fVar20;
              }
            }
            uVar12 = uVar12 + 1;
            iVar3 = *(int *)(DAT_1018450c8 + 8);
            if ((int)uVar12 < iVar3) {
              do {
                if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8) +
                             8 + (ulong)(uVar12 & 0xf) * 0x94a0) != 0) break;
                uVar12 = uVar12 + 1;
              } while ((int)uVar12 < iVar3);
            }
          } while ((int)uVar12 < iVar3);
          if ((local_1bc < 60.0) && (uVar17 != 0xffffffff)) {
            local_78[2] = 2.2;
            local_b0 = uVar17;
          }
        }
      }
    }
  }
  *(undefined1 *)(param_1 + 0xac4) = 0;
  lVar6 = 0;
  do {
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    local_78[lVar6] =
         (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
         local_78[lVar6];
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x10);
  if (*(int *)(param_1 + 0xae4) == 2) {
    local_78[5] = local_78[5] * 0.7;
    uStack_60 = CONCAT44(uStack_60._4_4_,(float)uStack_60 * 0.7);
  }
  iVar3 = *(int *)(param_1 + 0xacc);
  if (iVar3 == 0xf) goto LAB_100a70321;
  uVar14 = 0;
  uVar7 = 1;
  do {
    uVar10 = uVar7 & 0xffffffff;
    if (local_78[uVar7] < local_78[(int)uVar14] || local_78[uVar7] == local_78[(int)uVar14]) {
      uVar10 = uVar14;
    }
    uVar14 = uVar10;
    uVar7 = uVar7 + 1;
    iVar4 = (int)uVar14;
  } while (uVar7 != 0x10);
  FUN_100a71a7c(param_1,uVar14);
  lVar6 = (long)iVar4;
  *(float *)(param_1 + 0xad0) = afStack_b8[lVar6];
  uVar7 = auStack_1b8[lVar6 * 2];
  *(ulong *)(param_1 + 0xadc) = auStack_1b8[lVar6 * 2 + 1];
  *(ulong *)(param_1 + 0xad4) = uVar7;
  *(undefined8 *)(param_1 + 0xae8) = 0xffffffff00000000;
  if (iVar4 == 1) {
    iVar4 = *(int *)(local_1c8 + 4 + local_1d8 * 0x10c0);
    if (iVar4 == 1) {
LAB_100a7010b:
      local_1f0 = local_1f0 & 0xffffffff00000000;
      FUN_100a71b9e(param_1);
    }
    else {
      if (iVar4 == 3) {
        if ((*(int *)(param_1 + 0x902c) != 1) && (*(int *)(param_1 + 0x902c) != 4)) {
          if (*(int *)(param_1 + 0x8bd8) == 0) {
            uVar8 = *(undefined8 *)(*(long *)(param_1 + 0xa38) + 0x78);
            local_1f0 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20) +
                                 (float)((ulong)uVar8 >> 0x20),
                                 (float)*(undefined8 *)(param_1 + 0x44) + (float)uVar8);
            local_1e8 = (ulong)(uint)(*(float *)(*(long *)(param_1 + 0xa38) + 0x80) +
                                     *(float *)(param_1 + 0x4c));
            local_1f8 = 0x40000000;
            uVar8 = FUN_100a71c60(param_1,param_1 + 0xad4);
            local_1f4 = 2;
            FUN_100a71e2a(param_1,&local_1f0,&local_1f8,uVar8);
          }
          goto LAB_100a702b7;
        }
      }
      else if ((iVar4 == 2) &&
              (*(int *)(local_1c8 + 0x5c + local_1d8 * 0x10c0) != *(int *)(param_1 + 0xc)))
      goto LAB_100a7010b;
      FUN_100a726cc(0,param_1);
    }
LAB_100a702b7:
    *(byte *)(param_1 + 0x8b6c) = *(byte *)(param_1 + 0x8b6c) | 0x20;
    uVar21 = 0x40400000;
    if ((*(int *)(param_1 + 0x120) < 0) && (*(int *)(param_1 + 0x2c) != 1)) {
      uVar21 = *(undefined4 *)(&DAT_100b4d668 + (ulong)(*(int *)(param_1 + 0x902c) == 0) * 4);
    }
    *(undefined4 *)(param_1 + 0xa7c) = uVar21;
  }
  else if ((iVar4 - 5U < 2) && (iVar4 = FUN_100a728e2(param_1), -1 < iVar4)) {
    *(int *)(param_1 + 0xad0) = iVar4;
  }
  *(undefined4 *)(param_1 + 0xae4) = 0;
  if (*(int *)(param_1 + 0xacc) != iVar3) {
    *(undefined4 *)(param_1 + 0xaf0) = 0;
  }
LAB_100a70321:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

