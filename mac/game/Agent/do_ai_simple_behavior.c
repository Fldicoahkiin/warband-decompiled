// Agent::do_ai_simple_behavior()  macOS 0x100a78a94

void FUN_100a78a94(long param_1)

{
  bool bVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char cVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined7 uVar20;
  long *plVar21;
  long lVar22;
  long lVar23;
  int *piVar24;
  long lVar25;
  bool bVar26;
  undefined1 auVar27 [12];
  float fVar28;
  undefined1 auVar29 [12];
  undefined1 auVar30 [12];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [4];
  undefined4 uVar39;
  undefined4 uVar40;
  float fVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined8 local_e8;
  undefined8 local_e0;
  long local_d8;
  float local_d0;
  float fStack_cc;
  float local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  float local_bc;
  undefined1 local_b8 [8];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 local_a8 [4];
  undefined1 auStack_a4 [12];
  long *local_90;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float local_78;
  uint local_74;
  long local_70;
  undefined8 local_68;
  ulong uStack_60;
  undefined8 local_58;
  float fStack_50;
  float local_40 [2];
  long local_38;
  
  plVar21 = DAT_1018450c8;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar8 = 0xfa;
  if (DAT_101464ca8 == 0) {
    uVar8 = 7;
  }
  iVar9 = *(int *)(param_1 + 0x988);
  if (*(uint *)(param_1 + 0x984) < uVar8) {
    uVar8 = *(uint *)(param_1 + 0x984);
  }
  if (iVar9 < 0) {
    iVar9 = 0;
    if (-1 < (long)*(int *)(param_1 + 0x2d0)) {
      iVar9 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                      (long)*(int *)(param_1 + 0x2d0) * 0x1070);
    }
  }
  lVar22 = DAT_1018450c8[(ulong)uVar8 * 4 + 0x14de];
  uVar8 = *(uint *)(param_1 + 0x9038);
  local_74 = 0xffffffff;
  if (-1 < (int)uVar8) {
    if ((int)uVar8 < *(int *)((long)DAT_1018450c8 + 0xc)) {
      lVar23 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8);
      lVar10 = (ulong)(uVar8 & 0xf) * 0x94a0;
      if ((*(int *)(lVar23 + 8 + lVar10) != 0) && (*(int *)(lVar23 + 0x34 + lVar10) == 1)) {
        uVar17 = *(uint *)(param_1 + 0xb4c);
        if ((-1 < (int)uVar17) && ((int)uVar17 < *(int *)((long)DAT_1018450c8 + 0xc))) {
          lVar16 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8);
          lVar15 = (ulong)(uVar17 & 0xf) * 0x94a0;
          if ((*(int *)(lVar16 + 8 + lVar15) != 0) &&
             (fVar31 = *(float *)(lVar23 + 0x44 + lVar10) - *(float *)(param_1 + 0x44),
             fVar32 = *(float *)(lVar23 + 0x48 + lVar10) - *(float *)(param_1 + 0x48),
             fVar36 = *(float *)(lVar23 + 0x4c + lVar10) - *(float *)(param_1 + 0x4c),
             fVar37 = *(float *)(lVar16 + 0x48 + lVar15) - *(float *)(param_1 + 0x48),
             fVar33 = *(float *)(lVar16 + 0x44 + lVar15) - *(float *)(param_1 + 0x44),
             fVar35 = *(float *)(lVar16 + 0x4c + lVar15) - *(float *)(param_1 + 0x4c),
             SQRT(fVar35 * fVar35 + fVar37 * fVar37 + fVar33 * fVar33) <=
             SQRT(fVar36 * fVar36 + fVar32 * fVar32 + fVar31 * fVar31) + 1.0)) {
            local_74 = uVar8;
            goto LAB_100a78c5f;
          }
        }
        cVar5 = FUN_100a6fb64(param_1);
        if (cVar5 != '\0') {
          *(uint *)(param_1 + 0xb4c) = uVar8;
        }
        local_74 = uVar8;
      }
    }
  }
LAB_100a78c5f:
  bVar1 = false;
  puVar19 = (undefined8 *)0x0;
  uVar39 = 0;
  local_70 = param_1;
  if (0xe < *(int *)(param_1 + 0xacc) - 1U) goto switchD_100a78c8b_caseD_a;
  lVar23 = (long)iVar9;
  switch(*(int *)(param_1 + 0xacc)) {
  case 1:
    if ((*(byte *)(param_1 + 0xac8) & 1) == 0) {
      *(undefined4 *)(param_1 + 0x8b70) = 0;
      uVar39 = 0;
      bVar1 = false;
    }
    else {
      uVar8 = *(uint *)(param_1 + 0xb4c);
      if ((int)uVar8 < 0) {
LAB_100a7a07f:
        uVar39 = 1;
        bVar1 = true;
      }
      else {
        uVar39 = 1;
        bVar1 = true;
        if ((int)uVar8 < *(int *)((long)plVar21 + 0xc)) {
          lVar22 = *(long *)(plVar21[5] + (ulong)(uVar8 >> 4) * 8);
          lVar23 = (ulong)(uVar8 & 0xf) * 0x94a0;
          if (*(int *)(lVar22 + 8 + lVar23) == 0) goto LAB_100a7a07f;
          if ((*(int *)(lVar22 + 0x34 + lVar23) != 1) ||
             (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
             (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.1)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          local_a8 = (undefined1  [4])
                     (*(float *)(param_1 + 0x44) - *(float *)(lVar22 + 0x44 + lVar23));
          local_88 = CONCAT44(local_88._4_4_,
                              *(float *)(param_1 + 0x48) - *(float *)(lVar22 + 0x48 + lVar23));
          local_78 = *(float *)(param_1 + 0x4c) - *(float *)(lVar22 + 0x4c + lVar23);
          bVar6 = 0;
          uVar11 = 0;
          iVar9 = FUN_100a6fa64(lVar22 + lVar23,0);
          if (-1 < iVar9) {
            bVar6 = *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28) - 8;
            if (bVar6 < 10) {
              bVar6 = (byte)(0x307 >> (bVar6 & 0x1f)) & 1;
            }
            else {
              bVar6 = 0;
            }
          }
          if (*(int *)(local_70 + 0x120) < 0) {
            fVar31 = SQRT(local_78 * local_78 +
                          (float)local_88 * (float)local_88 + (float)local_a8 * (float)local_a8);
            if ((15.0 <= fVar31) &&
               (fVar32 = (float)*(undefined8 *)(local_70 + 0x9204),
               fVar33 = (float)((ulong)*(undefined8 *)(local_70 + 0x9204) >> 0x20),
               0.7 <= fVar33 * fVar33 +
                      *(float *)(local_70 + 0x9200) * *(float *)(local_70 + 0x9200) +
                      fVar32 * fVar32)) {
              uVar20 = (undefined7)((ulong)uVar11 >> 8);
              if (100.0 <= fVar31) {
                uVar39 = (undefined4)CONCAT71(uVar20,1);
                if (bVar6 != 0) goto LAB_100a7b4a8;
              }
              else {
                uVar39 = (undefined4)CONCAT71(uVar20,1);
                if (bVar6 != 0 || *(int *)(local_70 + 0x922c) == 2) goto LAB_100a7b4a8;
              }
              goto LAB_100a7a085;
            }
          }
LAB_100a7b4a8:
          *(undefined4 *)(local_70 + 0x8b70) = 2;
          uVar11 = 0;
          iVar9 = FUN_100a6fa64(local_70,0);
          lVar22 = DAT_1028261e8;
          uVar39 = (undefined4)CONCAT71((int7)((ulong)uVar11 >> 8),1);
          if (((-1 < iVar9) &&
              (uVar14 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28), uVar14 < 0x12
              )) && ((0x30700UL >> (uVar14 & 0x3f) & 1) != 0)) {
            uVar11 = 0;
            iVar9 = FUN_100a6fa64(local_70,1);
            if (((iVar9 < 0) || (*(char *)(lVar22 + 0xcb0 + (long)iVar9 * 0xd28) != '\a')) ||
               (*(int *)(local_70 + 0x9080) == 0)) {
              *(undefined4 *)(local_70 + 0x8b70) = 0x22;
            }
            uVar39 = (undefined4)CONCAT71((int7)((ulong)uVar11 >> 8),1);
          }
        }
      }
    }
LAB_100a7a085:
    *(byte *)(local_70 + 0x8b6c) = *(byte *)(local_70 + 0x8b6c) | 0x20;
    break;
  case 2:
    if (*(int *)(param_1 + 0x120) == -1) {
      uVar8 = *(uint *)(param_1 + 0xad0);
      if (uVar8 == 0xffffffff) goto LAB_100a79624;
      lVar22 = *(long *)(plVar21[5] + (ulong)(uVar8 >> 4) * 8);
      lVar23 = (ulong)(uVar8 & 0xf) * 0x94a0;
      uVar39 = 0;
      bVar1 = false;
      if (*(int *)(lVar22 + 0x34 + lVar23) == 1) {
        uVar11 = *(undefined8 *)(lVar22 + 0x44 + lVar23);
        fVar32 = (float)uVar11;
        fVar33 = (float)((ulong)uVar11 >> 0x20);
        fVar35 = fVar33 - *(float *)(param_1 + 0x48);
        fVar31 = *(float *)(lVar22 + 0x4c + lVar23);
        fVar36 = fVar32 - *(float *)(param_1 + 0x44);
        fVar37 = fVar31 - *(float *)(param_1 + 0x4c);
        fVar35 = SQRT(fVar37 * fVar37 + fVar35 * fVar35 + fVar36 * fVar36);
        if (fVar35 <= 0.99) {
          *(uint *)(param_1 + 0xb4c) = uVar8;
          *(undefined4 *)(param_1 + 0x8b70) = 2;
          DAT_103886c68._0_1_ = (byte)DAT_103886c68 | 2;
          bVar1 = false;
        }
        else {
          lVar22 = *(long *)(lVar22 + 0xa38 + lVar23);
          fVar36 = *(float *)(lVar22 + 0x68);
          fVar37 = *(float *)(lVar22 + 0x6c);
          if (fVar35 <= 2.0) {
            fVar36 = fVar36 * 0.2;
            fVar37 = fVar37 * 0.2;
            fVar35 = *(float *)(lVar22 + 0x70) * 0.2;
            uVar39 = 1;
          }
          else {
            fVar35 = *(float *)(lVar22 + 0x70);
            uVar39 = 0x21;
          }
          local_68 = CONCAT44(fVar33 - fVar37,fVar32 - fVar36);
          uStack_60 = (ulong)(uint)(fVar31 - fVar35);
          *(undefined4 *)(param_1 + 0x8b6c) = uVar39;
          FUN_100a726cc(param_1);
          bVar1 = true;
        }
        *(undefined4 *)(local_70 + 0xa7c) = 0x3e19999a;
        uVar39 = 0;
      }
    }
    else {
      uVar39 = 0;
      bVar1 = false;
      if (1.0 < *(float *)(param_1 + 0xac0)) {
        *(undefined4 *)(param_1 + 0xac0) = 0x3f800000;
        goto LAB_100a79624;
      }
    }
    break;
  case 3:
    uVar39 = 0;
    *(undefined4 *)(param_1 + 0x8b6c) = 0;
    *(undefined1 *)(param_1 + 0x8b64) = 0;
    *(undefined4 *)(param_1 + 0x8b60) = 0;
    *(undefined4 *)(param_1 + 0x8b58) = 0;
    *(undefined4 *)(param_1 + 0xa78) = 0;
    bVar1 = false;
    if (*(float *)(param_1 + 0x2f8) <= 0.5 && *(float *)(param_1 + 0x2f8) != 0.5) {
      if (*(int *)(param_1 + 0x120) != -1) {
        DAT_103886c68._0_1_ = (byte)DAT_103886c68 | 1;
      }
      goto LAB_100a79624;
    }
    break;
  case 4:
    uVar8 = *(uint *)(param_1 + 0xb4c);
    if (((int)uVar8 < 0) || (*(int *)((long)plVar21 + 0xc) <= (int)uVar8)) {
LAB_100a78d84:
      if ((-1 < (int)local_74) && ((int)local_74 < *(int *)((long)plVar21 + 0xc))) {
        lVar10 = *(long *)(plVar21[5] + (ulong)(local_74 >> 4) * 8);
        lVar16 = (ulong)(local_74 & 0xf) * 0x94a0;
        if ((*(int *)(lVar10 + 8 + lVar16) != 0) && (*(int *)(lVar10 + 0x34 + lVar16) == 1)) {
          *(uint *)(param_1 + 0xb4c) = local_74;
          uVar8 = local_74;
          goto LAB_100a79654;
        }
      }
      uVar8 = FUN_100a78164(param_1,0x26);
      *(uint *)(local_70 + 0xb4c) = uVar8;
      if (uVar8 == 0xffffffff) {
        uVar17 = *(uint *)(local_70 + 0xad0);
        uVar8 = 0xffffffff;
        if ((-1 < (int)uVar17) && ((int)uVar17 < *(int *)((long)DAT_1018450c8 + 0xc))) {
          lVar10 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8);
          lVar16 = (ulong)(uVar17 & 0xf) * 0x94a0;
          if ((*(int *)(lVar10 + 8 + lVar16) != 0) && (*(int *)(lVar10 + 0x34 + lVar16) == 1)) {
            *(uint *)(local_70 + 0xb4c) = uVar17;
            uVar8 = uVar17;
          }
        }
      }
    }
    else {
      lVar10 = *(long *)(plVar21[5] + (ulong)(uVar8 >> 4) * 8);
      lVar16 = (ulong)(uVar8 & 0xf) * 0x94a0;
      if ((*(int *)(lVar10 + 8 + lVar16) == 0) || (*(int *)(lVar10 + 0x34 + lVar16) != 1))
      goto LAB_100a78d84;
    }
LAB_100a79654:
    plVar21 = DAT_1018450c8;
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    local_88 = lVar22;
    if ((float)(3 - DAT_101465188) *
        (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                       (long)*(int *)(local_70 + 0x2d0) * 0x1070) * 0.013 <=
        (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
LAB_100a79820:
      uVar8 = *(uint *)(local_70 + 0xb4c);
      if (uVar8 != 0xffffffff) {
        lVar22 = DAT_1018450c8[5];
        plVar21 = DAT_1018450c8;
        goto LAB_100a7983c;
      }
      if (((*(byte *)(DAT_103839480 + 0x130 + (long)(int)DAT_1018450c8[0x190b] * 0x208) & 2) != 0)
         && (*(char *)((long)DAT_1018450c8 + 0xc864) != '\0')) {
        piVar24 = (int *)((long)DAT_1018450c8 + 0xcc8c);
        uVar14 = 0xffffffffffffffff;
        do {
          if ((*(int *)((long)DAT_1018450c8 +
                       uVar14 * 4 + (long)*(int *)(local_70 + 0x980) * 0x40 + 0xc650) == -1) &&
             ((0 < *piVar24 || (0 < piVar24[-1])))) {
            *(undefined4 *)(local_70 + 0xacc) = 0xc;
            *(undefined4 *)(local_70 + 0x8b70) = 0;
            break;
          }
          piVar24 = piVar24 + 6;
          uVar14 = uVar14 + 1;
        } while (uVar14 < 7);
      }
      *(undefined4 *)(local_70 + 0x8b70) = 0;
      lVar10 = local_70;
    }
    else {
      fVar31 = 0.0;
      if ((-1 < (int)uVar8) && ((int)uVar8 < *(int *)((long)DAT_1018450c8 + 0xc))) {
        lVar10 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8);
        lVar16 = (ulong)(uVar8 & 0xf) * 0x94a0;
        if ((*(int *)(lVar10 + 8 + lVar16) != 0) && (*(int *)(lVar10 + 0x34 + lVar16) == 1)) {
          fVar31 = *(float *)(local_70 + 0x44) - *(float *)(lVar10 + 0x44 + lVar16);
          fVar32 = *(float *)(local_70 + 0x48) - *(float *)(lVar10 + 0x48 + lVar16);
          fVar33 = *(float *)(local_70 + 0x4c) - *(float *)(lVar10 + 0x4c + lVar16);
          fVar31 = 200.0 / (fVar33 * fVar33 + fVar32 * fVar32 + fVar31 * fVar31);
        }
      }
      local_a8 = (undefined1  [4])fVar31;
      uVar8 = FUN_100a711ca(local_70);
      if (((int)uVar8 < 0) || (*(int *)((long)plVar21 + 0xc) <= (int)uVar8)) goto LAB_100a79820;
      lVar22 = plVar21[5];
      lVar10 = *(long *)(lVar22 + (ulong)(uVar8 >> 4) * 8);
      lVar16 = (ulong)(uVar8 & 0xf) * 0x94a0;
      if (*(int *)(lVar10 + 8 + lVar16) == 0) goto LAB_100a79820;
      if (uVar8 != *(uint *)(local_70 + 0xb4c)) {
        fVar33 = *(float *)(local_70 + 0x48) - *(float *)(lVar10 + 0x48 + lVar16);
        fVar31 = *(float *)(local_70 + 0x44) - *(float *)(lVar10 + 0x44 + lVar16);
        fVar32 = *(float *)(local_70 + 0x4c) - *(float *)(lVar10 + 0x4c + lVar16);
        fVar31 = fVar32 * fVar32 + fVar33 * fVar33 + fVar31 * fVar31;
        if ((100.0 <= fVar31) || (100.0 / fVar31 <= (float)local_a8)) goto LAB_100a79820;
        *(uint *)(local_70 + 0xb4c) = uVar8;
      }
LAB_100a7983c:
      lVar10 = *(long *)(lVar22 + (ulong)(uVar8 >> 4) * 8);
      lVar16 = (ulong)(uVar8 & 0xf) * 0x94a0;
      if (*(int *)(lVar10 + 0x34 + lVar16) == 1) {
        local_b8 = *(undefined1 (*) [8])(local_70 + 0x44);
        _uStack_b0 = 0;
        fVar32 = *(float *)(lVar10 + 0x44 + lVar16) - SUB84(local_b8,0);
        fVar33 = *(float *)(lVar10 + 0x48 + lVar16) - (float)((ulong)local_b8 >> 0x20);
        local_90 = (long *)CONCAT44(local_90._4_4_,*(float *)(local_70 + 0x4c));
        fVar31 = *(float *)(lVar10 + 0x4c + lVar16) - *(float *)(local_70 + 0x4c);
        local_78 = SQRT(fVar31 * fVar31 + fVar33 * fVar33 + fVar32 * fVar32);
        iVar9 = FUN_100a6fa64(lVar10 + lVar16,0);
        if (((iVar9 < 0) ||
            (uVar14 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28), 0x11 < uVar14))
           || ((0x30700UL >> (uVar14 & 0x3f) & 1) == 0)) {
          *(undefined4 *)(local_70 + 0x8b70) = 2;
          if ((15.0 < local_78) && (*(int *)(local_70 + 0x120) < 0)) {
            *(undefined4 *)(local_70 + 0x8b70) = 0;
          }
        }
        else {
          *(undefined4 *)(local_70 + 0x8b70) = 2;
        }
        fVar31 = 0.0;
        if ((*(float *)(local_70 + 0xb44) < 0.0) ||
           (fVar31 = *(float *)(local_70 + 0x9044) * 30.0, fVar31 < *(float *)(local_70 + 0xb44))) {
          *(float *)(local_70 + 0xb44) = fVar31;
        }
        uVar17 = 0;
        local_40[0] = 0.0;
        local_40[1] = 0.0;
        local_68 = 0;
        uStack_60 = uStack_60 & 0xffffffff00000000;
        local_58 = 0;
        fStack_50 = 0.0;
        iVar9 = (int)plVar21[1];
        if (0 < iVar9) {
          uVar17 = 0;
          do {
            if (*(int *)(*(long *)(lVar22 + (ulong)(uVar17 >> 4) * 8) + 8 +
                        (ulong)(uVar17 & 0xf) * 0x94a0) != 0) break;
            uVar17 = uVar17 + 1;
          } while ((int)uVar17 < iVar9);
        }
        auVar29 = auStack_a4;
        auVar3._12_4_ = 0;
        auVar3._0_12_ = auStack_a4;
        _local_a8 = auVar3 << 0x20;
        lVar10 = local_70;
        if ((int)uVar17 < iVar9) {
          uVar18 = 0xffffffff;
          auVar4._12_4_ = 0;
          auVar4._0_12_ = auVar29;
          _local_a8 = auVar4 << 0x20;
          do {
            lVar16 = *(long *)(lVar22 + (ulong)(uVar17 >> 4) * 8);
            lVar15 = (ulong)(uVar17 & 0xf) * 0x94a0;
            if (*(int *)(lVar16 + 0x2c + lVar15) == 0) {
              uVar12 = *(uint *)(lVar16 + 0xc + lVar15);
              if (((uVar12 != uVar8) && (*(int *)(lVar16 + 0x34 + lVar15) == 1)) &&
                 (uVar12 != *(uint *)(lVar10 + 0xc))) {
                uVar11 = *(undefined8 *)(lVar16 + 0x44 + lVar15);
                fVar33 = (float)uVar11 - (float)local_b8._0_4_;
                fVar35 = (float)((ulong)uVar11 >> 0x20) - (float)local_b8._4_4_;
                fVar36 = *(float *)(lVar16 + 0x4c + lVar15) - local_90._0_4_;
                fVar37 = SQRT(fVar36 * fVar36 + fVar35 * fVar35 + fVar33 * fVar33);
                local_bc = 0.0;
                fVar31 = 0.0;
                fVar32 = 1.0;
                if (1e-10 < fVar37) {
                  local_bc = 1.0 / fVar37;
                  fVar31 = fVar33 * local_bc;
                  fVar32 = fVar35 * local_bc;
                  local_bc = fVar36 * local_bc;
                }
                fVar33 = 2.0 / (fVar37 + 2.0);
                local_d8 = CONCAT44(local_d8._4_4_,fVar33 * fVar33);
                bVar6 = FUN_100a6fb64(lVar10,lVar16 + lVar15);
                uVar14 = (ulong)bVar6;
                if (bVar6 == 1 && fVar37 < 5.0) {
                  local_a8 = (undefined1  [4])((float)local_a8 + 1.0);
                  uVar18 = uVar17;
                }
                local_40[uVar14] = local_40[uVar14] + (float)local_d8;
                local_40[uVar14 * 4 + -10] = (float)local_d8 * fVar31 + local_40[uVar14 * 4 + -10];
                local_40[uVar14 * 4 + -9] = fVar32 * (float)local_d8 + local_40[uVar14 * 4 + -9];
                local_40[uVar14 * 4 + -8] = local_bc * (float)local_d8 + local_40[uVar14 * 4 + -8];
                lVar10 = local_70;
              }
            }
            do {
              uVar17 = uVar17 + 1;
              if (iVar9 <= (int)uVar17) break;
            } while (*(int *)(*(long *)(lVar22 + (ulong)(uVar17 >> 4) * 8) + 8 +
                             (ulong)(uVar17 & 0xf) * 0x94a0) == 0);
          } while ((int)uVar17 < iVar9);
          if ((10.0 < local_78) && (-1 < (int)uVar18)) {
            lVar22 = *(long *)(lVar22 + (ulong)(uVar18 >> 4) * 8);
            lVar16 = (ulong)(uVar18 & 0xf) * 0x94a0;
            uVar11 = *(undefined8 *)(lVar22 + 0x44 + lVar16);
            fVar31 = (float)uVar11 - (float)local_b8._0_4_;
            fVar32 = (float)((ulong)uVar11 >> 0x20) - (float)local_b8._4_4_;
            fVar33 = *(float *)(lVar22 + 0x4c + lVar16) - local_90._0_4_;
            fVar35 = SQRT(fVar33 * fVar33 + fVar32 * fVar32 + fVar31 * fVar31);
            if (fVar35 <= 1e-10) {
              fVar33 = 0.0;
              fVar31 = 0.0;
              fVar32 = 1.0;
            }
            else {
              fVar35 = 1.0 / fVar35;
              fVar31 = fVar31 * fVar35;
              fVar32 = fVar32 * fVar35;
              fVar33 = fVar33 * fVar35;
            }
            if (-0.3 < fVar33 * (float)((ulong)*(undefined8 *)(lVar10 + 0xa88) >> 0x20) +
                       *(float *)(lVar10 + 0xa84) * fVar31 +
                       fVar32 * (float)*(undefined8 *)(lVar10 + 0xa88)) {
              *(uint *)(lVar10 + 0xb4c) = uVar18;
            }
          }
        }
        lVar22 = local_88;
        lVar23 = lVar23 * 0x10c0;
        iVar9 = *(int *)(local_88 + 4 + lVar23);
        if (iVar9 == 1) {
          lVar16 = local_88 + 4;
          FUN_100a718e2(lVar10,&local_d0);
          fVar33 = *(float *)(local_70 + 0x48) - fStack_cc;
          fVar31 = *(float *)(local_70 + 0x44) - local_d0;
          fVar32 = *(float *)(local_70 + 0x4c) - local_c8;
          bVar1 = 5.0 < SQRT(fVar32 * fVar32 + fVar33 * fVar33 + fVar31 * fVar31);
          if (bVar1) {
            *(undefined4 *)(local_70 + 0xacc) = 1;
            local_e8 = CONCAT44(local_e8._4_4_,0x3e4ccccd);
            FUN_100a71b9e(local_70,&local_d0);
          }
          iVar9 = *(int *)(lVar16 + lVar23);
          lVar10 = local_70;
        }
        else {
          bVar1 = false;
        }
        if ((iVar9 == 2) && (*(int *)(lVar22 + 0x5c + lVar23) != *(int *)(lVar10 + 0xc))) {
          FUN_100a718e2(lVar10,&local_d0);
          fStack_cc = *(float *)(local_70 + 0x48) - fStack_cc;
          fVar31 = *(float *)(local_70 + 0x44) - local_d0;
          local_c8 = *(float *)(local_70 + 0x4c) - local_c8;
          lVar10 = local_70;
          if (8.0 < SQRT(local_c8 * local_c8 + fStack_cc * fStack_cc + fVar31 * fVar31)) {
            *(undefined4 *)(local_70 + 0xacc) = 9;
            goto LAB_100a7b871;
          }
        }
        if (!bVar1) {
          if (*(int *)(lVar10 + 0xae8) == 1) {
            fVar31 = local_40[0] * 1.3 - local_40[1];
            auVar30 = ZEXT812(0x3e99999a);
            if (fVar31 <= auVar30._0_4_) {
              auVar30._4_8_ = auVar30._4_8_;
              auVar30._0_4_ = fVar31;
            }
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            fVar31 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / -15817.0) *
                     (float)(~-(uint)(fVar31 < 0.01) & (uint)(auVar30._0_4_ * 20.0) |
                            -(uint)(fVar31 < 0.01) & 0x3e4ccccc) + *(float *)(lVar10 + 0xb44);
            *(float *)(lVar10 + 0xb44) = fVar31;
            fVar32 = 0.0;
            if (fVar31 < 0.0) {
LAB_100a7b11d:
              *(float *)(lVar10 + 0xb44) = fVar32;
              fVar31 = fVar32;
            }
            else {
              fVar32 = *(float *)(lVar10 + 0x9044) * 11.0;
              if (fVar32 < fVar31) goto LAB_100a7b11d;
            }
            local_88 = CONCAT44(local_88._4_4_,fVar31);
            iVar9 = FUN_100a6fa64((ulong)(*(uint *)(lVar10 + 0xb4c) & 0xf) * 0x94a0 +
                                  *(long *)(DAT_1018450c8[5] +
                                           (ulong)(*(uint *)(lVar10 + 0xb4c) >> 4) * 8),0);
            if (((iVar9 < 0) ||
                (uVar14 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28),
                0x11 < uVar14)) || ((0x30700UL >> (uVar14 & 0x3f) & 1) == 0)) {
              uVar39 = 1;
              if ((float)local_88 < 0.0) goto LAB_100a7b199;
            }
            else {
LAB_100a7b199:
              uVar39 = 0;
              *(undefined4 *)(local_70 + 0xb44) = 0;
              *(undefined4 *)(local_70 + 0xae8) = 0;
            }
            lVar10 = local_70;
            if (*(int *)(local_70 + 0xaec) != 1) {
              *(undefined4 *)(local_70 + 0xaec) = uVar39;
              fVar31 = (float)local_68 * 4.0 - (float)local_58;
              fVar32 = local_68._4_4_ * 4.0 - local_58._4_4_;
              fVar33 = (float)uStack_60 * 4.0 - fStack_50;
              fVar35 = SQRT(fVar33 * fVar33 + fVar32 * fVar32 + fVar31 * fVar31);
              if (fVar35 <= 1e-10) {
                auVar27 = ZEXT812(0);
                fVar31 = 0.0;
                fVar32 = 1.0;
              }
              else {
                fVar35 = 1.0 / fVar35;
                fVar31 = fVar31 * fVar35;
                fVar32 = fVar32 * fVar35;
                auVar27._4_8_ = 0;
                auVar27._0_4_ = fVar33 * fVar35;
              }
              auVar2._4_8_ = auVar27._4_8_;
              auVar2._0_4_ = auVar27._0_4_ * 15.0 + *(float *)(local_70 + 0x4c);
              puVar19 = &local_e8;
              local_e8 = CONCAT44((float)((ulong)*(undefined8 *)(local_70 + 0x44) >> 0x20) +
                                  fVar32 * 15.0,
                                  (float)*(undefined8 *)(local_70 + 0x44) + fVar31 * 15.0);
              local_e0 = auVar2._0_8_;
              goto LAB_100a7b7da;
            }
          }
          else {
            if (*(int *)(lVar10 + 0xae8) != 0) goto LAB_100a7b871;
            iVar9 = *(int *)(lVar10 + 0x9034);
            fVar32 = 0.0;
            fVar31 = 0.0;
            if ((iVar9 == 0) && (fVar31 = 0.0, (*(byte *)((long)DAT_1018450c8 + 0xd77c) & 1) == 0))
            {
              fVar33 = local_40[1] - local_40[0];
              fVar31 = 0.3;
              if (fVar33 <= 0.3) {
                fVar31 = fVar33;
              }
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              fVar31 = (float)DAT_101465188 * 0.5 +
                       (40.0 - (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                                              (long)*(int *)(lVar10 + 0x2d0) * 0x1070)) * 0.012 +
                       ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                       (float)(~-(uint)(fVar33 < 0.05) & (uint)(fVar31 * 20.0) |
                              -(uint)(fVar33 < 0.05) & 0x3f800000);
            }
            fVar31 = fVar31 + *(float *)(lVar10 + 0xb44);
            *(float *)(lVar10 + 0xb44) = fVar31;
            if (fVar31 < 0.0) {
LAB_100a7af87:
              *(float *)(lVar10 + 0xb44) = fVar32;
              fVar31 = fVar32;
            }
            else {
              fVar32 = *(float *)(lVar10 + 0x9044) * 11.0;
              if (fVar32 < fVar31) goto LAB_100a7af87;
            }
            iVar13 = *(int *)(lVar10 + 0x902c);
            if (((iVar13 == 1) || (iVar13 == 4)) || (iVar9 != 0)) {
              *(undefined4 *)(lVar10 + 0xb44) = 0;
              fVar31 = 0.0;
            }
            plVar21 = DAT_1018450c8;
            local_88 = CONCAT44(local_88._4_4_,fVar31);
            uVar39 = 0;
            iVar7 = FUN_100a6fa64((ulong)(*(uint *)(lVar10 + 0xb4c) & 0xf) * 0x94a0 +
                                  *(long *)(DAT_1018450c8[5] +
                                           (ulong)(*(uint *)(lVar10 + 0xb4c) >> 4) * 8),0);
            if (((iVar7 < 0) ||
                (bVar6 = *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar7 * 0xd28) - 8, 9 < bVar6)) ||
               ((0x307U >> (bVar6 & 0x1f) & 1) == 0)) {
              fVar31 = *(float *)(local_70 + 0x9044) * 10.0;
              if ((fVar31 <= (float)local_88) && (*(float *)(local_70 + 0xb44) = fVar31, iVar9 == 0)
                 ) {
                *(undefined4 *)(local_70 + 0xae8) = 1;
                uVar39 = 1;
              }
            }
            if (*(int *)(local_70 + 0xaec) == 0) {
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              lVar10 = local_70;
              if ((float)local_a8 * -0.05 + 0.3 <=
                  (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) goto LAB_100a7b871;
            }
            *(undefined4 *)(local_70 + 0xaec) = uVar39;
            if ((iVar13 == 4) || (iVar13 == 1)) {
              puVar19 = (undefined8 *)(local_70 + 0x901c);
LAB_100a7b7da:
              FUN_100a726cc(local_70,puVar19);
            }
            else {
              local_e8 = CONCAT44(local_e8._4_4_,0xffffffff);
              local_c0 = 0;
              if (*(long *)(*plVar21 + 0x98) != 0) {
                FUN_100a166d2(*(undefined8 *)(local_70 + 0x44),*(long *)(*plVar21 + 0x98),&local_c0,
                              &local_e8);
              }
              FUN_100a784ac(local_70,*(undefined4 *)(local_70 + 0xb4c));
            }
            lVar10 = local_70;
          }
        }
      }
      else {
        *(undefined4 *)(local_70 + 0xac0) = 0;
        lVar10 = local_70;
      }
    }
LAB_100a7b871:
    uVar8 = *(uint *)(lVar10 + 0x8b6c);
    *(uint *)(lVar10 + 0x8b6c) = uVar8 | 0x20;
    uVar14 = 0;
    iVar9 = FUN_100a6fa64(lVar10,0);
    fVar32 = 0.5;
    if (iVar9 != -1) {
      fVar32 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)iVar9 * 0xd28) * 0.01 + 0.9;
    }
    fVar31 = 0.5;
    if ((uVar8 & 2) != 0) {
      fVar31 = fVar32;
    }
    goto LAB_100a7b8d6;
  case 5:
    if (((int)local_74 < 0) || (*(int *)((long)plVar21 + 0xc) <= (int)local_74)) {
LAB_100a794b3:
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar8 = 0xffffffff;
      fVar31 = 500.0;
      local_88 = lVar22;
      if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <
          (float)(3 - DAT_101465188) *
          (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                         (long)*(int *)(param_1 + 0x2d0) * 0x1070) * 0.013) {
        uVar8 = FUN_100a783aa(param_1);
        if ((int)uVar8 < 0) goto LAB_100a7a09d;
        lVar22 = *(long *)(plVar21[5] + (ulong)(uVar8 >> 4) * 8);
        lVar10 = (ulong)(uVar8 & 0xf) * 0x94a0;
        fVar33 = *(float *)(lVar22 + 0x48 + lVar10) - *(float *)(param_1 + 0x48);
        fVar31 = *(float *)(lVar22 + 0x44 + lVar10) - *(float *)(param_1 + 0x44);
        fVar32 = *(float *)(lVar22 + 0x4c + lVar10) - *(float *)(param_1 + 0x4c);
        fVar31 = SQRT(fVar32 * fVar32 + fVar33 * fVar33 + fVar31 * fVar31);
        if ((fVar31 < 5.0) && (*(int *)(lVar22 + 0x120 + lVar10) == -1)) {
          *(long *)(param_1 + 0xab8) = (&DAT_101843d90)[*(int *)(param_1 + 0xab0)] + -1000000000;
        }
      }
    }
    else {
      lVar10 = *(long *)(plVar21[5] + (ulong)(local_74 >> 4) * 8);
      lVar16 = (ulong)(local_74 & 0xf) * 0x94a0;
      if ((*(int *)(lVar10 + 8 + lVar16) == 0) ||
         ((*(int *)(lVar10 + 0x34 + lVar16) != 1 ||
          (fVar33 = *(float *)(lVar10 + 0x48 + lVar16) - *(float *)(param_1 + 0x48),
          fVar31 = *(float *)(lVar10 + 0x44 + lVar16) - *(float *)(param_1 + 0x44),
          fVar32 = *(float *)(lVar10 + 0x4c + lVar16) - *(float *)(param_1 + 0x4c),
          16.0 <= fVar32 * fVar32 + fVar33 * fVar33 + fVar31 * fVar31)))) goto LAB_100a794b3;
      *(long *)(param_1 + 0xab8) = (&DAT_101843d90)[*(int *)(param_1 + 0xab0)] + -1000000000;
      uVar8 = 0xffffffff;
      local_88 = lVar22;
LAB_100a7a09d:
      fVar31 = 500.0;
    }
    if ((4 < *(uint *)(param_1 + 0x8bd0)) ||
       ((0x1aU >> (*(uint *)(param_1 + 0x8bd0) & 0x1f) & 1) == 0)) {
      local_a8 = (undefined1  [4])fVar31;
      local_68 = FUN_100a6fa64(param_1,0);
      local_78 = (float)FUN_100a6f778(&local_68,param_1);
      if (((int)uVar8 < 0) && (uVar8 = FUN_100a783aa(param_1), -1 < (int)uVar8)) {
        lVar22 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8);
        lVar10 = (ulong)(uVar8 & 0xf) * 0x94a0;
        fVar31 = *(float *)(lVar22 + 0x44 + lVar10) - *(float *)(param_1 + 0x44);
        fVar32 = *(float *)(lVar22 + 0x48 + lVar10) - *(float *)(param_1 + 0x48);
        fVar33 = *(float *)(lVar22 + 0x4c + lVar10) - *(float *)(param_1 + 0x4c);
        auVar38 = (undefined1  [4])SQRT(fVar33 * fVar33 + fVar32 * fVar32 + fVar31 * fVar31);
      }
      else {
        auVar38 = local_a8;
      }
      plVar21 = DAT_1018450c8;
      uVar17 = *(uint *)(param_1 + 0xb4c);
      if (((int)uVar17 < 0) || (iVar9 = *(int *)((long)DAT_1018450c8 + 0xc), iVar9 <= (int)uVar17))
      {
LAB_100a7a787:
        uVar18 = *(uint *)(param_1 + 0xad0);
        if ((-1 < (int)uVar18) && (iVar9 = *(int *)((long)plVar21 + 0xc), (int)uVar18 < iVar9)) {
          lVar22 = *(long *)(plVar21[5] + (ulong)(uVar18 >> 4) * 8);
          lVar10 = (ulong)(uVar18 & 0xf) * 0x94a0;
          if ((*(int *)(lVar22 + 8 + lVar10) != 0) && (*(int *)(lVar22 + 0x34 + lVar10) == 1)) {
            *(uint *)(param_1 + 0xb4c) = uVar18;
            uVar17 = uVar18;
            goto LAB_100a7a7d4;
          }
        }
        if (-1 < (int)uVar17) {
          iVar9 = *(int *)((long)plVar21 + 0xc);
          goto LAB_100a7a7d4;
        }
        fVar31 = 500.0;
      }
      else {
        lVar22 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8);
        lVar10 = (ulong)(uVar17 & 0xf) * 0x94a0;
        if (*(int *)(lVar22 + 8 + lVar10) == 0) goto LAB_100a7a787;
        if (*(int *)(lVar22 + 0x34 + lVar10) != 1) {
          *(undefined4 *)(param_1 + 0xb4c) = 0xffffffff;
          uVar17 = 0xffffffff;
          goto LAB_100a7a787;
        }
LAB_100a7a7d4:
        fVar31 = 500.0;
        if ((int)uVar17 < iVar9) {
          lVar22 = *(long *)(plVar21[5] + (ulong)(uVar17 >> 4) * 8);
          lVar10 = (ulong)(uVar17 & 0xf) * 0x94a0;
          if (*(int *)(lVar22 + 8 + lVar10) != 0) {
            fVar31 = *(float *)(lVar22 + 0x44 + lVar10) - *(float *)(param_1 + 0x44);
            fVar32 = *(float *)(lVar22 + 0x48 + lVar10) - *(float *)(param_1 + 0x48);
            fVar33 = *(float *)(lVar22 + 0x4c + lVar10) - *(float *)(param_1 + 0x4c);
            fVar31 = SQRT(fVar33 * fVar33 + fVar32 * fVar32 + fVar31 * fVar31);
          }
        }
      }
      if ((uVar17 == 0xffffffff) ||
         (!(8.0 <= (float)auVar38 || fVar31 <= (float)auVar38 + (float)auVar38))) {
        *(uint *)(param_1 + 0xb4c) = uVar8;
        uVar17 = uVar8;
        if (uVar8 != 0xffffffff) goto LAB_100a7a87c;
LAB_100a7a89a:
        FUN_100a70f74(param_1);
        param_1 = local_70;
        if (*(int *)(local_70 + 0x8fe0) < 1) goto LAB_100a7a909;
        if ((12.25 < *(float *)(local_70 + 0x8c78) || *(float *)(local_70 + 0x8c78) == 12.25) ||
           (uVar8 = *(uint *)(local_70 + 0x8c74),
           *(int *)(*(long *)(plVar21[5] + (ulong)(uVar8 >> 4) * 8) + 0x34 +
                   (ulong)(uVar8 & 0xf) * 0x94a0) != 1)) {
          uVar8 = FUN_100a728e2(local_70);
        }
        param_1 = local_70;
        if ((int)uVar8 < 0) goto LAB_100a7a909;
        *(uint *)(local_70 + 0xad0) = uVar8;
        *(uint *)(local_70 + 0xb4c) = uVar8;
LAB_100a7a918:
        lVar22 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8);
        lVar10 = (ulong)(uVar8 & 0xf) * 0x94a0;
        if (*(int *)(lVar22 + 0x34 + lVar10) == 1) {
          *(undefined4 *)(param_1 + 0x8b70) = 2;
          iVar9 = FUN_100a6fa64(param_1,1);
          lVar16 = local_88;
          if (((iVar9 < 0) || (*(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28) != '\a')) ||
             (*(int *)(local_70 + 0x9080) == 0)) {
            *(undefined4 *)(local_70 + 0x8b70) = 0x22;
          }
          uVar11 = *(undefined8 *)(lVar22 + 0x44 + lVar10);
          fVar36 = (float)uVar11 - (float)*(undefined8 *)(local_70 + 0x44);
          fVar32 = (float)((ulong)uVar11 >> 0x20) -
                   (float)((ulong)*(undefined8 *)(local_70 + 0x44) >> 0x20);
          fVar31 = *(float *)(lVar22 + 0x4c + lVar10);
          fVar33 = fVar31 - *(float *)(local_70 + 0x4c);
          fVar35 = SQRT(fVar33 * fVar33 + fVar32 * fVar32 + fVar36 * fVar36);
          if (fVar35 <= 1e-10) {
            fVar33 = 0.0;
            auVar38 = (undefined1  [4])0x0;
            fVar32 = 1.0;
          }
          else {
            fVar37 = 1.0 / fVar35;
            auVar38 = (undefined1  [4])(fVar36 * fVar37);
            fVar32 = fVar32 * fVar37;
            fVar33 = fVar33 * fVar37;
          }
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          if (fVar35 < (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 1.5) {
            *(undefined4 *)(local_70 + 0xac0) = 0;
            fVar31 = *(float *)(lVar22 + 0x4c + lVar10);
          }
          fVar31 = (fVar31 - *(float *)(local_70 + 0x4c)) * 0.7;
          fVar35 = fVar35 + fVar31;
          if (fVar35 <= 1.0) {
            fVar35 = 1.0;
          }
          lVar23 = lVar23 * 0x10c0;
          iVar9 = *(int *)(local_88 + 4 + lVar23);
          if ((iVar9 == 1) ||
             ((iVar9 == 2 && (*(int *)(local_88 + 0x5c + lVar23) != *(int *)(local_70 + 0xc))))) {
            auStack_a4._0_4_ = fVar32;
            local_a8 = auVar38;
            auStack_a4._4_8_ = 0;
            _local_b8 = ZEXT416((uint)fVar33);
            local_90 = (long *)CONCAT44(local_90._4_4_,fVar35);
            FUN_100a718e2(local_70,&local_d0);
            fVar31 = *(float *)(local_70 + 0x44) - local_d0;
            fVar32 = *(float *)(local_70 + 0x48) - fStack_cc;
            fVar33 = *(float *)(local_70 + 0x4c) - local_c8;
            fVar31 = SQRT(fVar33 * fVar33 + fVar32 * fVar32 + fVar31 * fVar31);
            bVar1 = true;
            auVar38 = local_a8;
            fVar32 = (float)auStack_a4._0_4_;
            uVar39 = auStack_a4._4_4_;
            uVar40 = auStack_a4._8_4_;
            fVar33 = (float)local_b8._0_4_;
            uVar42 = local_b8._4_4_;
            uVar43 = uStack_b0;
            uVar44 = uStack_ac;
            fVar35 = local_90._0_4_;
          }
          else {
            bVar1 = false;
            uVar39 = 0;
            uVar40 = 0;
            uVar42 = 0;
            uVar43 = 0;
            uVar44 = 0;
          }
          puVar19 = (undefined8 *)(lVar22 + 0x44 + lVar10);
          piVar24 = (int *)(lVar16 + 4 + lVar23);
          auVar29 = ZEXT812(0x41f00000);
          if (local_78 * 0.7 <= auVar29._0_4_) {
            auVar29._4_8_ = auVar29._4_8_;
            auVar29._0_4_ = local_78 * 0.7;
          }
          if (fVar35 <= auVar29._0_4_) {
LAB_100a7abfd:
            if ((*(int *)(local_70 + 0x9034) == 0 || bVar1) || (*piVar24 == 3)) goto LAB_100a7ac15;
LAB_100a7b394:
            local_68 = *puVar19;
            uStack_60 = puVar19[1];
            uVar8 = *(uint *)(lVar22 + 0xc + lVar10);
          }
          else {
            if (!bVar1) {
              if (*piVar24 == 3) goto LAB_100a7abfd;
              goto LAB_100a7b394;
            }
LAB_100a7ac15:
            if (fVar31 < 3.0) {
LAB_100a7ac28:
              if (*(int *)(lVar16 + 0x10 + lVar23) != 0) {
                auStack_a4._0_4_ = fVar32;
                local_a8 = auVar38;
                auStack_a4._4_4_ = uVar39;
                auStack_a4._8_4_ = uVar40;
                local_b8._4_4_ = uVar42;
                local_b8._0_4_ = fVar33;
                uStack_b0 = uVar43;
                uStack_ac = uVar44;
                iVar9 = FUN_100a72d84(local_70,*(undefined4 *)(lVar22 + 0xc + lVar10),&local_e8);
                auVar38 = local_a8;
                fVar32 = (float)auStack_a4._0_4_;
                fVar33 = (float)local_b8._0_4_;
                uVar42 = local_b8._4_4_;
                if (iVar9 == 1) {
                  *(undefined4 *)(local_70 + 0x8b6c) = 0;
                  *(undefined1 *)(local_70 + 0x8b64) = 0;
                  *(undefined4 *)(local_70 + 0x8b60) = 0;
                  *(undefined4 *)(local_70 + 0x8b58) = 0;
                  *(undefined4 *)(local_70 + 0xa78) = 0;
                  param_1 = local_70;
                  goto LAB_100a7b8f9;
                }
              }
            }
            else if (!bVar1) goto LAB_100a7ac28;
            if (bVar1) {
              local_68 = CONCAT44(fStack_cc,local_d0);
              uStack_60 = CONCAT44(uStack_c4,local_c8);
            }
            else {
              local_68 = CONCAT44((float)((ulong)*(undefined8 *)(local_70 + 0x44) >> 0x20) +
                                  fVar32 * (float)0x3f333333,
                                  (float)*(undefined8 *)(local_70 + 0x44) +
                                  (float)auVar38 * (float)0x3f333333);
              uStack_60 = CONCAT44(uVar42,fVar33 * 0.7 + *(float *)(local_70 + 0x4c));
            }
            uVar8 = 0xffffffff;
          }
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          param_1 = local_70;
          if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.3) {
            if (bVar1) {
              local_40[0] = 2.0;
              FUN_100a71b9e(local_70,&local_68);
            }
            else if ((int)uVar8 < 0) {
              FUN_100a726cc(local_70,&local_68);
            }
            else {
              local_40[0] = 1.0;
              uVar11 = FUN_100a71c60((ulong)(uVar8 & 0xf) * 0x94a0 +
                                     *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8));
              local_c0 = 2;
              FUN_100a71e2a(local_70,&local_68,local_40,uVar11);
            }
            param_1 = local_70;
          }
        }
      }
      else {
LAB_100a7a87c:
        if (*(int *)(*(long *)(plVar21[5] + (ulong)(uVar17 >> 4) * 8) + 0x34 +
                    (ulong)(uVar17 & 0xf) * 0x94a0) != 1) goto LAB_100a7a89a;
LAB_100a7a909:
        uVar8 = *(uint *)(param_1 + 0xb4c);
        if (-1 < (int)uVar8) goto LAB_100a7a918;
      }
LAB_100a7b8f9:
      *(byte *)(param_1 + 0x8b6c) = *(byte *)(param_1 + 0x8b6c) | 0x20;
      *(undefined4 *)(param_1 + 0xa7c) = 0x3fc00000;
    }
    goto LAB_100a7b926;
  case 6:
    local_68 = FUN_100a6fa64(param_1,0);
    FUN_100a6f778(&local_68,local_70);
    uVar8 = FUN_100a783aa(local_70);
    plVar21 = DAT_1018450c8;
    fVar31 = 250000.0;
    fVar32 = 250000.0;
    if (-1 < (int)uVar8) {
      lVar10 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8);
      lVar16 = (ulong)(uVar8 & 0xf) * 0x94a0;
      fVar33 = *(float *)(lVar10 + 0x44 + lVar16) - *(float *)(local_70 + 0x44);
      fVar35 = *(float *)(lVar10 + 0x48 + lVar16) - *(float *)(local_70 + 0x48);
      fVar32 = *(float *)(lVar10 + 0x4c + lVar16) - *(float *)(local_70 + 0x4c);
      fVar32 = fVar32 * fVar32 + fVar35 * fVar35 + fVar33 * fVar33;
    }
    uVar17 = *(uint *)(local_70 + 0xb4c);
    if ((-1 < (int)uVar17) && ((int)uVar17 < *(int *)((long)DAT_1018450c8 + 0xc))) {
      lVar10 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8);
      lVar16 = (ulong)(uVar17 & 0xf) * 0x94a0;
      if (*(int *)(lVar10 + 8 + lVar16) != 0) {
        fVar33 = *(float *)(lVar10 + 0x44 + lVar16) - *(float *)(local_70 + 0x44);
        fVar35 = *(float *)(lVar10 + 0x48 + lVar16) - *(float *)(local_70 + 0x48);
        fVar31 = *(float *)(lVar10 + 0x4c + lVar16) - *(float *)(local_70 + 0x4c);
        fVar31 = fVar31 * fVar31 + fVar35 * fVar35 + fVar33 * fVar33;
      }
    }
    if ((fVar32 < 64.0) && (fVar32 + fVar32 + fVar32 + fVar32 < fVar31)) {
      *(uint *)(local_70 + 0xb4c) = uVar8;
      uVar17 = uVar8;
    }
    if (((int)uVar17 < 0) || (*(int *)((long)plVar21 + 0xc) <= (int)uVar17)) {
LAB_100a78fe2:
      FUN_100a70f74();
      if ((*(int *)(local_70 + 0x8fe0) < 1) || (uVar8 = FUN_100a728e2(), (int)uVar8 < 0))
      goto LAB_100a79923;
      *(uint *)(local_70 + 0xad0) = uVar8;
LAB_100a79934:
      *(uint *)(local_70 + 0xb4c) = uVar8;
    }
    else {
      lVar10 = *(long *)(plVar21[5] + (ulong)(uVar17 >> 4) * 8);
      lVar16 = (ulong)(uVar17 & 0xf) * 0x94a0;
      if ((*(int *)(lVar10 + 8 + lVar16) == 0) || (*(int *)(lVar10 + 0x34 + lVar16) != 1))
      goto LAB_100a78fe2;
LAB_100a79923:
      uVar8 = *(uint *)(local_70 + 0xb4c);
      if (uVar8 == 0xffffffff) {
        uVar8 = *(uint *)(local_70 + 0xad0);
        goto LAB_100a79934;
      }
    }
    if (*(int *)(local_70 + 0x120) == -1) {
      *(undefined4 *)(local_70 + 0xac0) = 0;
      goto LAB_100a7c19a;
    }
    lVar10 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8);
    lVar16 = (ulong)(uVar8 & 0xf) * 0x94a0;
    if (*(int *)(lVar10 + 0x34 + lVar16) == 1) {
      *(undefined4 *)(local_70 + 0x8b70) = 2;
      iVar9 = FUN_100a6fa64(local_70,1);
      if (((iVar9 < 0) || (*(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28) != '\a')) ||
         (*(int *)(local_70 + 0x9080) == 0)) {
        *(undefined4 *)(local_70 + 0x8b70) = 0x22;
      }
      iVar9 = *(int *)(lVar22 + 4 + lVar23 * 0x10c0);
      if (iVar9 - 1U < 2) {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.2) {
          FUN_100a718e2(local_70,&local_68);
          local_d0 = 2.0;
          FUN_100a71b9e(local_70,&local_68);
        }
      }
      else if ((iVar9 != 3) &&
              (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
              (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5)) {
        uVar11 = *(undefined8 *)(lVar10 + 0x44 + lVar16);
        fVar33 = (float)uVar11;
        fVar35 = (float)((ulong)uVar11 >> 0x20);
        fVar31 = fVar33 - (float)*(undefined8 *)(local_70 + 0x44);
        fVar32 = fVar35 - (float)((ulong)*(undefined8 *)(local_70 + 0x44) >> 0x20);
        fVar36 = SQRT(fVar32 * fVar32 + fVar31 * fVar31);
        if (fVar36 <= 0.0) {
          fVar31 = 0.0;
          fVar32 = 1.0;
        }
        else {
          fVar31 = fVar31 / fVar36;
          fVar32 = fVar32 / fVar36;
        }
        local_68 = CONCAT44((fVar35 - fVar32 * 20.0) - fVar31 * 13.0,
                            fVar32 * 13.0 + (fVar33 - fVar31 * 20.0));
        uStack_60 = CONCAT44(uStack_60._4_4_,*(float *)(local_70 + 0x4c) + 100.0);
        FUN_100a726cc();
      }
    }
    else {
      *(undefined4 *)(local_70 + 0xb4c) = 0xffffffff;
      *(undefined4 *)(local_70 + 0xac0) = 0;
    }
    *(byte *)(local_70 + 0x8b6c) = *(byte *)(local_70 + 0x8b6c) | 0x20;
    *(undefined4 *)(local_70 + 0xa7c) = 0x3fc00000;
    param_1 = local_70;
LAB_100a7b926:
    uVar14 = 0xffffffff;
    FUN_100a74e98(param_1,0xffffffff,&local_68,&local_d0,&local_e8);
    if ((int)(float)local_68 < 1) {
      *(long *)(local_70 + 0xab8) = (&DAT_101843d90)[*(int *)(local_70 + 0xab0)] + -1000000000;
    }
    goto LAB_100a7b957;
  case 7:
    if (*(int *)(param_1 + 0x120) == -1) {
LAB_100a79913:
      *(undefined4 *)(param_1 + 0xac0) = 0;
      goto LAB_100a7c19a;
    }
    uVar8 = FUN_100a78164(param_1,0x1026);
    *(uint *)(local_70 + 0xb4c) = uVar8;
    if (uVar8 == 0xffffffff) {
      uVar8 = *(uint *)(local_70 + 0xad0);
      *(uint *)(local_70 + 0xb4c) = uVar8;
    }
    lVar10 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8);
    lVar16 = (ulong)(uVar8 & 0xf) * 0x94a0;
    uVar11 = *(undefined8 *)(lVar10 + 0x44 + lVar16);
    fVar31 = (float)uVar11 - (float)*(undefined8 *)(local_70 + 0x44);
    fVar32 = (float)((ulong)uVar11 >> 0x20) -
             (float)((ulong)*(undefined8 *)(local_70 + 0x44) >> 0x20);
    fVar33 = SQRT(fVar32 * fVar32 + fVar31 * fVar31);
    if (fVar33 <= 0.0) {
      fVar31 = 0.0;
      fVar32 = 1.0;
    }
    else {
      fVar31 = fVar31 / fVar33;
      fVar32 = fVar32 / fVar33;
    }
    fVar32 = fVar32 * (float)((ulong)*(undefined8 *)(local_70 + 0x14) >> 0x20);
    fVar31 = fVar32 + fVar31 * (float)*(undefined8 *)(local_70 + 0x14);
    if (((((fVar33 < 10.0) && (fVar31 < 0.0)) &&
         ((*(int *)(lVar10 + 0x120 + lVar16) == -1 ||
          (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
          (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.2)))) ||
        ((fVar33 < 2.0 &&
         (*(float *)(local_70 + 0x2f8) <= 1.0 && *(float *)(local_70 + 0x2f8) != 1.0)))) ||
       ((fVar33 < 10.0 && ((fVar31 < 0.3 && (*(int *)(local_70 + 0x922c) == 3)))))) {
      uVar14 = 0;
      FUN_100a71a7c(local_70,8);
    }
    else {
      local_88 = CONCAT44(fVar32,fVar31);
      uStack_80 = 0;
      uStack_7c = 0;
      *(uint *)(local_70 + 0xb48) = uVar8;
      uVar14 = (ulong)uVar8;
      _local_a8 = ZEXT416((uint)fVar33);
      FUN_100a784ac(local_70,uVar14);
      if (*(int *)(lVar22 + 4 + lVar23 * 0x10c0) != 3) {
        if ((*(float *)(local_70 + 0x2f8) <= 2.0) || (11.0 <= (float)local_a8)) {
LAB_100a7a5b7:
          cVar5 = FUN_100a7c200(local_70);
          if (((float)local_88 <= 0.2) || (cVar5 == '\0')) {
            if ((*(int *)(local_70 + 0xae8) != 1) ||
               (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
               (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5)) {
              *(undefined4 *)(local_70 + 0xae8) = 1;
              uVar14 = (ulong)*(uint *)(local_70 + 0xb4c);
              FUN_100a784ac(local_70,uVar14);
            }
            goto LAB_100a7b2f8;
          }
          uVar14 = (ulong)*(uint *)(local_70 + 0xb4c);
        }
        else {
          uVar8 = *(uint *)(local_70 + 0xb4c);
          uVar14 = (ulong)uVar8;
          if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8) + 0x120 +
                      (ulong)(uVar8 & 0xf) * 0x94a0) != -1) goto LAB_100a7a5b7;
        }
        FUN_100a784ac(local_70,uVar14);
        *(undefined4 *)(local_70 + 0xae8) = 0;
      }
LAB_100a7b2f8:
      uVar8 = *(uint *)(local_70 + 0x8b6c);
      *(uint *)(local_70 + 0x8b6c) = uVar8 | 0x20;
      if ((uVar8 & 2) != 0) {
        *(uint *)(local_70 + 0x8b6c) = uVar8 | 0xa0;
        if ((0.8 < (float)local_88) || ((float)local_a8 < 20.0 && 0.6 < (float)local_88)) {
          *(uint *)(local_70 + 0x8b6c) = uVar8 | 0x2a0;
        }
      }
      *(undefined4 *)(local_70 + 0x8b70) = 2;
    }
    goto LAB_100a7b957;
  case 8:
    uVar8 = *(uint *)(param_1 + 0x120);
    if (uVar8 == 0xffffffff) goto LAB_100a79913;
    if (*(int *)(lVar22 + 4 + lVar23 * 0x10c0) != 3) {
      if ((*(byte *)(param_1 + 0x8b6c) & 1) == 0) {
        fVar31 = *(float *)(*(long *)(plVar21[5] + (ulong)(uVar8 >> 4) * 8) + 0x2f8 +
                           (ulong)(uVar8 & 0xf) * 0x94a0);
      }
      else {
        fVar31 = *(float *)(*(long *)(plVar21[5] + (ulong)(uVar8 >> 4) * 8) + 0x2f8 +
                           (ulong)(uVar8 & 0xf) * 0x94a0);
        if ((1.0 <= fVar31) &&
           ((*(long *)(param_1 + 0xa68) == 0 ||
            (*(long *)(param_1 + 0xa68) == *(long *)(param_1 + 0xa70))))) goto LAB_100a7a648;
      }
      if (fVar31 <= 2.0) {
        fVar32 = (float)*(undefined8 *)(param_1 + 0x14) * 20.0;
        fVar33 = (float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20) * 20.0;
        fVar31 = *(float *)(param_1 + 0x1c) * 20.0;
      }
      else {
        fVar32 = (float)*(undefined8 *)(param_1 + 0x14) * 25.0;
        fVar33 = (float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20) * 25.0;
        fVar31 = *(float *)(param_1 + 0x1c) * 25.0;
      }
      puVar19 = &local_68;
      local_68 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20) + fVar33,
                          (float)*(undefined8 *)(param_1 + 0x44) + fVar32);
      uStack_60 = (ulong)(uint)(fVar31 + *(float *)(param_1 + 0x4c));
      FUN_100a726cc(param_1);
    }
LAB_100a7a648:
    if (*(char *)(local_70 + 0x8b64) != '\0') {
      puVar19 = (undefined8 *)(local_70 + 0x44);
      FUN_100a726cc(local_70,puVar19);
    }
    uVar39 = (undefined4)CONCAT71((int7)((ulong)puVar19 >> 8),1);
    bVar1 = true;
    break;
  case 9:
    FUN_100a718e2(param_1,&local_68);
    *(ulong *)(local_70 + 0xadc) = uStack_60;
    *(undefined8 *)(local_70 + 0xad4) = local_68;
    iVar9 = FUN_100a6fa64(local_70,0);
    fVar33 = *(float *)(local_70 + 0x44);
    fVar32 = *(float *)(local_70 + 0x48);
    local_78 = (float)local_68;
    local_88 = CONCAT44(local_88._4_4_,local_68._4_4_);
    local_a8 = (undefined1  [4])(float)uStack_60;
    fVar31 = *(float *)(local_70 + 0x4c);
    local_b8._0_4_ = fVar32;
    local_90 = (long *)CONCAT44(local_90._4_4_,fVar33);
    if (((iVar9 < 0) ||
        (uVar14 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28), 0x11 < uVar14)) ||
       ((0x30700UL >> (uVar14 & 0x3f) & 1) == 0)) {
      uVar8 = *(uint *)(local_70 + 0xb4c);
      if (((int)uVar8 < 0) || (*(int *)((long)DAT_1018450c8 + 0xc) <= (int)uVar8)) {
LAB_100a79c30:
        uVar8 = FUN_100a711ca();
        *(uint *)(local_70 + 0xb4c) = uVar8;
        bVar1 = false;
        goto LAB_100a79c43;
      }
      lVar22 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8);
      lVar23 = (ulong)(uVar8 & 0xf) * 0x94a0;
      if ((*(int *)(lVar22 + 8 + lVar23) == 0) ||
         ((*(int *)(lVar22 + 0x34 + lVar23) != 1 ||
          (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
          (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.2)))) goto LAB_100a79c30;
      bVar1 = false;
LAB_100a7b5e5:
      bVar26 = -1 < (int)uVar8;
      fVar35 = fVar31;
LAB_100a79c5f:
      plVar21 = DAT_1018450c8;
      if (!bVar1) {
        fVar31 = (float)local_a8 - fVar31;
        if ((bool)(SQRT(fVar31 * fVar31 +
                        ((float)local_88 - (float)local_b8._0_4_) *
                        ((float)local_88 - (float)local_b8._0_4_) +
                        (local_78 - local_90._0_4_) * (local_78 - local_90._0_4_)) < 7.0 & bVar26))
        {
          lVar22 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8);
          lVar23 = (ulong)(uVar8 & 0xf) * 0x94a0;
          fVar32 = *(float *)(lVar22 + 0x48 + lVar23) - fVar32;
          fVar33 = *(float *)(lVar22 + 0x44 + lVar23) - fVar33;
          fVar35 = *(float *)(lVar22 + 0x4c + lVar23) - fVar35;
          if ((SQRT(fVar35 * fVar35 + fVar32 * fVar32 + fVar33 * fVar33) < 4.0) &&
             ((cVar5 = FUN_100a7c200(), cVar5 == '\0' ||
              ((((int)uVar8 < *(int *)((long)plVar21 + 0xc) && (*(int *)(lVar22 + 8 + lVar23) != 0))
               && (*(int *)(lVar22 + 0x120 + lVar23) < 0)))))) {
            uVar14 = (ulong)uVar8;
            FUN_100a784ac(local_70,uVar14);
            goto LAB_100a7b957;
          }
        }
      }
    }
    else {
      uVar8 = *(uint *)(local_70 + 0xb4c);
      if ((-1 < (int)uVar8) && ((int)uVar8 < *(int *)((long)DAT_1018450c8 + 0xc))) {
        lVar22 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8);
        lVar23 = (ulong)(uVar8 & 0xf) * 0x94a0;
        if ((*(int *)(lVar22 + 8 + lVar23) != 0) && (*(int *)(lVar22 + 0x34 + lVar23) == 1)) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          bVar1 = true;
          if (0.2 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)
          goto LAB_100a7b5e5;
        }
      }
      uVar8 = FUN_100a728e2();
      *(uint *)(local_70 + 0xb4c) = uVar8;
      bVar1 = true;
LAB_100a79c43:
      if (-1 < (int)uVar8) {
        fVar33 = *(float *)(local_70 + 0x44);
        fVar32 = *(float *)(local_70 + 0x48);
        bVar26 = true;
        fVar35 = *(float *)(local_70 + 0x4c);
        goto LAB_100a79c5f;
      }
    }
    uVar14 = local_70 + 0xad4;
    local_d0 = 0.2;
    FUN_100a71b9e(local_70,uVar14);
    *(byte *)(local_70 + 0x8b6c) = *(byte *)(local_70 + 0x8b6c) | 0x20;
    fVar31 = *(float *)(&DAT_100b4d690 + (ulong)(-1 < *(int *)(local_70 + 0x120)) * 4);
LAB_100a7b8d6:
    *(float *)(local_70 + 0xa7c) = fVar31;
LAB_100a7b957:
    uVar39 = (undefined4)CONCAT71((int7)(uVar14 >> 8),1);
    goto LAB_100a7b95a;
  case 0xb:
    uVar8 = *(uint *)(plVar21 + 0x1a);
    if (-1 < (int)uVar8) {
      lVar22 = *(long *)(plVar21[5] + (ulong)(uVar8 >> 4) * 8);
      lVar23 = (ulong)(uVar8 & 0xf) * 0x94a0;
      fVar33 = *(float *)(param_1 + 0x48) - *(float *)(lVar22 + 0x48 + lVar23);
      fVar31 = *(float *)(param_1 + 0x44) - *(float *)(lVar22 + 0x44 + lVar23);
      fVar32 = *(float *)(param_1 + 0x4c) - *(float *)(lVar22 + 0x4c + lVar23);
      if (((SQRT(fVar32 * fVar32 + fVar33 * fVar33 + fVar31 * fVar31) < 1.2) &&
          (*(uint *)(param_1 + 0xc) != uVar8)) && (*(char *)(param_1 + 0x9049) != '\0')) {
        *(uint *)(param_1 + 0xb4c) = uVar8;
        *(undefined4 *)(param_1 + 0x8b70) = 2;
        goto LAB_100a79624;
      }
    }
    *(undefined4 *)(param_1 + 0x8b70) = 0;
    *(undefined4 *)(param_1 + 0xb4c) = 0xffffffff;
    goto LAB_100a79624;
  case 0xd:
    uVar39 = 0;
    *(undefined4 *)(param_1 + 0x8b70) = 0;
    *(undefined4 *)(param_1 + 0xb4c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xa7c) = 0x40400000;
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    if ((-1 < (int)local_74) ||
       (bVar1 = false, (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.0005)) {
      fVar32 = (float)*(undefined8 *)(param_1 + 0x14) * 10.0;
      fVar33 = (float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20) * 10.0;
      fVar31 = *(float *)(param_1 + 0x1c) * 10.0;
LAB_100a79449:
      fVar31 = fVar31 + *(float *)(param_1 + 0x4c);
      local_68 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20) + fVar33,
                          (float)*(undefined8 *)(param_1 + 0x44) + fVar32);
      goto LAB_100a7946b;
    }
    break;
  case 0xe:
    *(undefined4 *)(param_1 + 0x8b70) = 0;
    *(undefined4 *)(param_1 + 0xb4c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xa7c) = 0x40400000;
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.05) {
      fVar32 = (float)*(undefined8 *)(param_1 + 0x14) * 20.0;
      fVar33 = (float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20) * 20.0;
      fVar31 = *(float *)(param_1 + 0x1c) * 20.0;
      goto LAB_100a79449;
    }
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    uVar39 = 0;
    bVar1 = false;
    if (0.01 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) break;
    fVar32 = *(float *)(param_1 + 0x44);
    fVar33 = *(float *)(param_1 + 0x48);
    if (*(float *)(plVar21 + 0x1af1) - fVar32 <= fVar32 - *(float *)(plVar21 + 0x1af0)) {
      fVar31 = 1.0;
    }
    else {
      fVar31 = 0.0;
    }
    bVar6 = 2;
    if (fVar31 < fVar33 - *(float *)((long)plVar21 + 0xd784)) {
      bVar6 = *(float *)(plVar21 + 0x1af1) - fVar32 <= fVar32 - *(float *)(plVar21 + 0x1af0);
    }
    if (*(float *)((long)plVar21 + 0xd78c) - fVar33 <= (float)bVar6) {
      bVar6 = 3;
    }
    if (bVar6 == 3) {
      fVar35 = 0.0;
      fVar36 = 1.0;
    }
    else if (bVar6 == 2) {
      fVar35 = 0.0;
      fVar36 = -1.0;
    }
    else if (bVar6 == 1) {
      fVar35 = 1.0;
      fVar36 = 0.0;
    }
    else {
      fVar35 = -1.0;
      fVar36 = 0.0;
    }
    fVar31 = *(float *)(param_1 + 0x4c) + 0.0;
    local_68 = CONCAT44(fVar33 + fVar36 * 25.0,fVar32 + fVar35 * 25.0);
LAB_100a7946b:
    uStack_60 = (ulong)(uint)fVar31;
    FUN_100a726cc(param_1);
    goto LAB_100a79624;
  case 0xf:
    *(undefined4 *)(param_1 + 0xb4c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x8b70) = 1;
    *(undefined8 *)(param_1 + 0x8b84) = *(undefined8 *)(param_1 + 0xa44);
    *(undefined8 *)(param_1 + 0x8b8c) = *(undefined8 *)(param_1 + 0xa4c);
LAB_100a79624:
    uVar39 = 0;
LAB_100a7b95a:
    bVar1 = false;
  }
switchD_100a78c8b_caseD_a:
  plVar21 = DAT_1018450c8;
  if (((char)DAT_1018450c8[0x1af5] != '\0') && (*(int *)(local_70 + 0xc) == DAT_1037e04ec)) {
    *(undefined4 *)(local_70 + 0xacc) = 0;
    *(int *)(local_70 + 0xb4c) = (int)plVar21[0x1a];
    *(undefined4 *)(local_70 + 0x8b70) = 2;
    bVar1 = false;
  }
  local_a8 = (undefined1  [4])uVar39;
  if (*(int *)(local_70 + 0xacc) == 0xc) {
    *(undefined8 *)(local_70 + 0x8b6c) = 0;
    *(undefined1 *)(local_70 + 0x8b64) = 0;
    *(undefined4 *)(local_70 + 0x8b60) = 0;
    *(undefined4 *)(local_70 + 0x8b58) = 0;
    *(undefined4 *)(local_70 + 0xa78) = 0;
    *(undefined4 *)(local_70 + 0xb4c) = 0xffffffff;
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.3) {
      iVar9 = FUN_100a78164(local_70);
      *(int *)(local_70 + 0xb4c) = iVar9;
      if (-1 < iVar9) {
        *(undefined4 *)(local_70 + 0xac0) = 0;
      }
    }
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.6) {
      DAT_103886c6c._2_1_ = DAT_103886c6c._2_1_ | 0x10;
    }
  }
  else if (*(int *)(local_70 + 0xacc) == 0) {
    *(undefined8 *)(local_70 + 0x8b6c) = 0;
    *(undefined1 *)(local_70 + 0x8b64) = 0;
    *(undefined4 *)(local_70 + 0x8b60) = 0;
    *(undefined4 *)(local_70 + 0x8b58) = 0;
    *(undefined4 *)(local_70 + 0xa78) = 0;
  }
  local_68 = FUN_100a6fa64(local_70);
  lVar22 = local_70;
  if ((bVar1) && (*(int *)(local_70 + 0x2c) != 1)) {
    fVar31 = 30.0;
    iVar9 = (int)local_68;
    if ((-1 < iVar9) &&
       ((uVar14 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28), uVar14 < 0x12 &&
        ((0x30700UL >> (uVar14 & 0x3f) & 1) != 0)))) {
      fVar31 = (float)FUN_100a6f778(&local_68);
    }
    iVar13 = *(int *)(local_70 + 0x8fe0);
    if (iVar13 < 1) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar17 = *(uint *)(local_70 + 0x8c74);
      uVar8 = 0xffffffff;
      if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8) + 0x34 +
                  (ulong)(uVar17 & 0xf) * 0x94a0) == 1) {
        uVar8 = uVar17;
      }
    }
    if (((iVar9 < 0) ||
        (uVar14 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28), 0x11 < uVar14)) ||
       ((0x30700UL >> (uVar14 & 0x3f) & 1) == 0)) {
      lVar22 = local_70;
      if (0 < iVar13) {
        fVar31 = fVar31 * fVar31;
        lVar10 = 0;
        lVar23 = 0;
        fVar32 = 0.0;
        local_b8._0_4_ = fVar31;
        local_90 = DAT_1018450c8;
        plVar21 = DAT_1018450c8;
        uVar17 = local_74;
        do {
          fVar35 = 0.0;
          fVar36 = 1.0;
          fVar33 = -0.01;
          lVar15 = lVar10 * 0x38;
          uVar18 = *(uint *)(lVar22 + 0x8c74 + lVar15);
          lVar16 = *(long *)(plVar21[5] + (ulong)(uVar18 >> 4) * 8);
          lVar25 = (ulong)(uVar18 & 0xf) * 0x94a0;
          local_88 = lVar23;
          if (*(int *)(lVar16 + 0x34 + lVar25) == 1) {
            uVar11 = *(undefined8 *)(lVar16 + 0x44 + lVar25);
            fVar28 = (float)uVar11 - (float)*(undefined8 *)(lVar22 + 0x44);
            fVar41 = *(float *)(lVar16 + 0x4c + lVar25) - *(float *)(lVar22 + 0x4c);
            *(ulong *)(lVar22 + 0x8c7c + lVar15) =
                 CONCAT44((float)((ulong)uVar11 >> 0x20) -
                          (float)((ulong)*(undefined8 *)(lVar22 + 0x44) >> 0x20),fVar28);
            *(ulong *)(lVar22 + 0x8c84 + lVar15) = (ulong)(uint)fVar41;
            *(undefined1 *)(lVar22 + 0x8c70 + lVar15) = 0;
            fVar37 = *(float *)(lVar22 + 0x8c80 + lVar15);
            fVar34 = fVar41 * fVar41 + fVar37 * fVar37 + fVar28 * fVar28;
            *(float *)(lVar22 + 0x8c78 + lVar15) = fVar34;
            if (fVar31 <= fVar34) {
              if (*(char *)(lVar22 + 0x138) == '\0') {
                if (*(int *)(lVar22 + 0x120) == -1) {
                  local_78 = fVar32;
                  iVar9 = FUN_100a6fa64(lVar22,1);
                  if (((-1 < iVar9) &&
                      (local_d8 = DAT_1028261e8,
                      *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28) == '\a')) &&
                     (iVar9 = FUN_100a6fa64(lVar16 + lVar25,0), -1 < iVar9)) {
                    uVar14 = (ulong)*(byte *)(local_d8 + 0xcb0 + (long)iVar9 * 0xd28);
                    lVar23 = local_88;
                    plVar21 = local_90;
                    lVar22 = local_70;
                    fVar32 = local_78;
                    uVar17 = local_74;
                    fVar31 = (float)local_b8._0_4_;
                    if (((0x11 < uVar14) || ((0x30700UL >> (uVar14 & 0x3f) & 1) == 0)) ||
                       (fVar33 = (float)*(int *)(local_d8 + 0xcdc + (long)iVar9 * 0xd28) * 2.1,
                       fVar33 * fVar33 <= fVar34)) {
                      fVar33 = -0.01;
                    }
                    else {
                      fVar35 = 1.0 / (SQRT(fVar34) + 10.0);
                      fVar33 = 1.0;
                      if (fVar35 <= 1.0) {
                        fVar33 = fVar35;
                      }
                      fVar33 = fVar33 * 2.5;
                    }
                    goto LAB_100a7c07d;
                  }
                  fVar33 = -0.01;
                  plVar21 = local_90;
                  lVar22 = local_70;
                  fVar32 = local_78;
                  uVar17 = local_74;
                  fVar31 = (float)local_b8._0_4_;
                }
                else {
                }
                goto LAB_100a7c079;
              }
              if (lVar23 == 0) {
                uVar12 = 0xfa;
                if (DAT_101464ca8 == 0) {
                  uVar12 = 7;
                }
                iVar9 = *(int *)(lVar22 + 0x988);
                if (*(uint *)(lVar22 + 0x984) < uVar12) {
                  uVar12 = *(uint *)(lVar22 + 0x984);
                }
                if (iVar9 < 0) {
                  if ((long)*(int *)(lVar22 + 0x2d0) < 0) {
                    iVar9 = 0;
                  }
                  else {
                    iVar9 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                                    (long)*(int *)(lVar22 + 0x2d0) * 0x1070);
                  }
                }
                do {
                  lVar23 = (long)iVar9;
                  iVar9 = *(int *)(plVar21[(ulong)uVar12 * 4 + 0x14de] + 0xb4 + lVar23 * 0x10c0);
                } while (-1 < iVar9);
                lVar23 = plVar21[(ulong)uVar12 * 4 + 0x14de] + lVar23 * 0x10c0;
              }
              fVar34 = SQRT(fVar34);
              if (fVar34 <= 1e-10) {
                fVar28 = 0.0;
              }
              else {
                fVar35 = 1.0 / fVar34;
                fVar28 = fVar28 * fVar35;
                fVar36 = fVar35 * fVar37;
                fVar35 = fVar35 * fVar41;
              }
              uVar14 = (ulong)(-1 < *(int *)(*(long *)(plVar21[5] + (ulong)(uVar18 >> 4) * 8) +
                                             0x120 + lVar25));
              fVar33 = *(float *)(&DAT_100b4d698 + uVar14 * 4) /
                       (fVar34 + *(float *)(&DAT_100b4d6a0 + uVar14 * 4));
              fVar35 = (float)((ulong)*(undefined8 *)(lVar23 + 0x8c) >> 0x20) * fVar35 +
                       fVar28 * *(float *)(lVar23 + 0x88) +
                       (float)*(undefined8 *)(lVar23 + 0x8c) * fVar36;
              if (0.0 < fVar35) {
                fVar35 = fVar35 * fVar35 * fVar35 * fVar35;
                fVar33 = fVar33 * (fVar35 * fVar35 * 5.0 + 1.0);
              }
            }
            else {
              lVar23 = *(long *)(lVar22 + 0xa38);
              fVar33 = (fVar41 * *(float *)(lVar23 + 0x80) +
                       fVar37 * *(float *)(lVar23 + 0x7c) + *(float *)(lVar23 + 0x78) * fVar28) *
                       0.1 + 10.0 / (SQRT(fVar34) + 1.0);
LAB_100a7c079:
              lVar23 = local_88;
            }
LAB_100a7c07d:
            if (uVar18 == *(uint *)(lVar22 + 0xb4c)) {
              fVar33 = fVar33 * 1.5;
            }
            if (uVar18 == uVar17) {
              fVar33 = fVar33 + fVar33;
            }
            iVar13 = *(int *)(lVar22 + 0x8fe0);
          }
          else {
            fVar33 = -0.01;
          }
          if (fVar33 <= fVar32) {
          }
          else {
            uVar8 = uVar18;
            fVar32 = fVar33;
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 < iVar13);
      }
    }
    else {
      uVar8 = FUN_100a728e2(local_70);
      lVar22 = local_70;
    }
    uVar17 = 0xffffffff;
    if (-2 < (int)uVar8) {
      uVar17 = uVar8;
    }
    *(uint *)(lVar22 + 0xb4c) = uVar17;
    uVar39 = 2;
    if ((-1 < (int)uVar8) || (uVar39 = 0, *(int *)(lVar22 + 0x8b70) != 1)) {
      *(undefined4 *)(lVar22 + 0x8b70) = uVar39;
    }
  }
  if (((local_a8[0] != '\0') && (*(int *)(lVar22 + 0x2c) == 0)) &&
     (0.0 <= (float)((&DAT_101843d90)[*(int *)(lVar22 + 0xaa0)] - *(long *)(lVar22 + 0xaa8)) /
             100000.0)) {
    uVar8 = *(uint *)(lVar22 + 0xb4c);
    if ((-1 < (int)uVar8) && ((int)uVar8 < *(int *)((long)DAT_1018450c8 + 0xc))) {
      lVar23 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar8 >> 4) * 8);
      lVar10 = (ulong)(uVar8 & 0xf) * 0x94a0;
      if (*(int *)(lVar23 + 8 + lVar10) != 0) {
        cVar5 = FUN_100a6fb64(lVar22,lVar23 + lVar10);
        lVar22 = local_70;
        if (cVar5 != '\0') {
          FUN_100a73fec(local_70);
          lVar22 = local_70;
        }
      }
    }
  }
  *(undefined4 *)(lVar22 + 0xb18) = 0;
LAB_100a7c19a:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

