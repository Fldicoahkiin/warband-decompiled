// Agent::handle_blows(float)  macOS 0x100a9e160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a9e160(long param_1)

{
  long lVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  float *pfVar12;
  byte bVar13;
  int *piVar14;
  long lVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  long lVar20;
  uint *puVar21;
  long lVar22;
  long lVar23;
  bool bVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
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
  float fVar41;
  undefined4 local_96c;
  long local_968;
  uint *local_960;
  uint *local_958;
  long local_950;
  long local_948;
  undefined4 local_940;
  uint local_93c;
  float local_938;
  int local_934;
  undefined4 local_930;
  int local_92c;
  long local_928;
  int local_91c;
  ulong local_918;
  float local_90c;
  undefined8 local_908;
  undefined8 *local_900;
  undefined8 local_8f8;
  undefined8 local_8f0;
  undefined8 local_8e8;
  undefined4 local_8e0;
  undefined8 local_8d8;
  undefined8 local_8d0;
  undefined8 local_6fc;
  undefined8 local_6f4;
  undefined4 local_6ec;
  undefined8 local_6e8;
  undefined8 local_6e0;
  undefined8 *local_6d8;
  undefined8 local_6d0;
  undefined8 local_6c8;
  undefined8 local_6c0;
  undefined8 local_6b8;
  undefined8 local_6b0;
  undefined8 local_6a8;
  undefined8 local_648;
  undefined2 local_640;
  undefined2 uStack_63e;
  undefined4 uStack_63c;
  undefined1 local_630 [500];
  undefined8 local_43c;
  undefined8 local_434;
  undefined4 local_42c;
  undefined8 local_428;
  void *local_60;
  undefined2 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((*(int *)(param_1 + 0x34) != 1) || (*(int *)(param_1 + 0x9120) == 0)) goto LAB_100a9f1a7;
  *(undefined4 *)(param_1 + 0x9120) = 0;
  lVar10 = DAT_1018450c8;
  local_930 = 0xffffffff;
  local_93c = 0xffffffff;
  local_934 = -1;
  local_90c = *(float *)(param_1 + 0x916c);
  uVar6 = *(uint *)(param_1 + 0x912c);
  iVar9 = *(int *)(param_1 + 0x9170);
  if ((int)uVar6 < 0) {
LAB_100a9e27d:
    local_91c = -1;
  }
  else {
    iVar8 = *(int *)(DAT_1018450c8 + 0xc);
    if ((int)uVar6 < iVar8) {
      lVar20 = *(long *)(DAT_1018450c8 + 0x28);
      lVar23 = *(long *)(lVar20 + (ulong)(uVar6 >> 4) * 8);
      uVar7 = (ulong)(uVar6 & 0xf);
      if ((*(int *)(lVar23 + 8 + uVar7 * 0x94a0) != 0) &&
         (*(int *)(lVar23 + 0x2c + uVar7 * 0x94a0) == 0)) {
        *(uint *)(param_1 + 0x9038) = uVar6;
      }
    }
    else {
      lVar20 = *(long *)(DAT_1018450c8 + 0x28);
      uVar7 = (ulong)(uVar6 & 0xf);
      lVar23 = *(long *)(lVar20 + (ulong)(uVar6 >> 4) * 8);
    }
    if (*(int *)(lVar23 + 0x2c + uVar7 * 0x94a0) == 0) {
      uVar4 = uVar6;
      if ((*(int *)(param_1 + 0x2c) == 1) && (*(int *)(param_1 + 0x124) == -1)) {
        *(undefined4 *)(param_1 + 0x937c) = 1;
        *(undefined4 *)(param_1 + 0xacc) = 0xe;
        if (DAT_1014b36f0 != 0) {
          iVar8 = *(int *)(lVar10 + 8);
          uVar17 = 0;
          if (0 < iVar8) {
            do {
              if (*(int *)(*(long *)(lVar20 + (ulong)(uVar17 >> 4) * 8) + 8 +
                          (ulong)(uVar17 & 0xf) * 0x94a0) != 0) break;
              uVar17 = uVar17 + 1;
            } while ((int)uVar17 < iVar8);
          }
          if ((int)uVar17 < iVar8) {
            do {
              lVar23 = *(long *)(lVar20 + (ulong)(uVar17 >> 4) * 8);
              lVar22 = (ulong)(uVar17 & 0xf) * 0x94a0;
              if (((*(int *)(lVar23 + 0x2c + lVar22) == 1) &&
                  (*(int *)(lVar23 + 0x124 + lVar22) == -1)) &&
                 (fVar39 = *(float *)(param_1 + 0x48) - *(float *)(lVar23 + 0x48 + lVar22),
                 fVar26 = *(float *)(param_1 + 0x44) - *(float *)(lVar23 + 0x44 + lVar22),
                 fVar30 = *(float *)(param_1 + 0x4c) - *(float *)(lVar23 + 0x4c + lVar22),
                 fVar30 * fVar30 + fVar39 * fVar39 + fVar26 * fVar26 < 4.0)) {
                *(undefined4 *)(lVar23 + 0x937c + lVar22) = 1;
                *(undefined4 *)(lVar23 + 0xacc + lVar22) = 0xe;
              }
              do {
                uVar17 = uVar17 + 1;
                if (iVar8 <= (int)uVar17) break;
              } while (*(int *)(*(long *)(lVar20 + (ulong)(uVar17 >> 4) * 8) + 8 +
                               (ulong)(uVar17 & 0xf) * 0x94a0) == 0);
              iVar8 = *(int *)(lVar10 + 8);
            } while ((int)uVar17 < iVar8);
          }
        }
      }
LAB_100a9e2a2:
      local_91c = *(int *)(*(long *)(lVar20 + (ulong)(uVar4 >> 4) * 8) + 0x2d0 +
                          (ulong)(uVar4 & 0xf) * 0x94a0);
      local_93c = uVar4;
    }
    else {
      uVar4 = *(uint *)(lVar23 + 0x124 + uVar7 * 0x94a0);
      if (((int)uVar4 < 0) || (iVar8 <= (int)uVar4)) goto LAB_100a9e27d;
      local_91c = -1;
      if (*(int *)(*(long *)(lVar20 + (ulong)(uVar4 >> 4) * 8) + 8 + (ulong)(uVar4 & 0xf) * 0x94a0)
          != 0) goto LAB_100a9e2a2;
    }
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    if (*(int *)(param_1 + 0x9160) == 7) goto LAB_100a9e2f8;
  }
  else if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x9160) == 9)) {
LAB_100a9e2f8:
    if ((-1 < (long)*(int *)(param_1 + 0x9178)) &&
       ((((uVar7 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0x9178) * 0xd28
                                   ), uVar7 < 0x12 && ((0x30700UL >> (uVar7 & 0x3f) & 1) != 0)) &&
         (uVar6 == *(uint *)(DAT_1018450c8 + 0xd0))) &&
        ((DAT_1014651a0 != 0 && (DAT_101464ca8 == 0)))))) {
      FUN_100ab16ee(&local_648,"ui_head_shot");
      uVar29 = FUN_100919c3a(&DAT_1014652a0,&local_648);
      local_908 = CONCAT44(local_908._4_4_,0xffffdd11);
      FUN_100a1fcde(uVar29,&local_908,0);
      puVar2 = (undefined1 *)CONCAT44(uStack_63c,CONCAT22(uStack_63e,local_640));
      if (puVar2 != local_630) {
        _free(puVar2);
      }
    }
  }
  _DAT_10145d638 = (long)(int)*(uint *)(param_1 + 0xc);
  if (DAT_101464ca8 == 0) {
    if ((*(uint *)(param_1 + 0xc) == *(uint *)(DAT_1018450c8 + 0xd0)) ||
       (uVar6 = *(uint *)(param_1 + 0x124), uVar6 == *(uint *)(DAT_1018450c8 + 0xd0))) {
      if (DAT_101465194 == 0) {
        local_90c = local_90c * 0.25;
      }
      else if (DAT_101465194 == 1) {
LAB_100a9e3e0:
        local_90c = local_90c * 0.5;
      }
    }
    else if (DAT_101465198 != 2) {
      if (*(int *)(param_1 + 0x2c) == 1) {
        if ((-1 < (int)uVar6) && ((int)uVar6 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar10 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8);
          lVar20 = (ulong)(uVar6 & 0xf) * 0x94a0;
          if (*(int *)(lVar10 + 8 + lVar20) != 0) {
            iVar8 = *(int *)(lVar10 + 0x978 + lVar20);
            goto LAB_100a9e415;
          }
        }
      }
      else if (*(int *)(param_1 + 0x2c) == 0) {
        iVar8 = *(int *)(param_1 + 0x978);
LAB_100a9e415:
        if (iVar8 == *(int *)(DAT_1018450c0 + 0x738)) {
          if (DAT_101465198 == 0) goto LAB_100a9e3e0;
          if (DAT_101465198 == 1) {
            local_90c = local_90c * 0.75;
          }
        }
      }
    }
  }
  _DAT_10145d640 = (long)*(int *)(param_1 + 0x912c);
  _DAT_10145d648 = (long)local_90c;
  _DAT_10145db68 = *(undefined8 *)(param_1 + 0x9130);
  _DAT_10145db70 = *(undefined8 *)(param_1 + 0x9138);
  _DAT_10145db48 = *(undefined8 *)(param_1 + 0x9150);
  _DAT_10145db50 = *(undefined8 *)(param_1 + 0x9158);
  _DAT_10145db58 = 0;
  _DAT_10145db60 = 0x3f800000;
  FUN_100994f1a();
  DAT_10145d738 = (long)*(int *)(param_1 + 0x9178);
  DAT_10145d678 = -1;
  _DAT_10145d650 = (long)*(int *)(param_1 + 0x9160);
  if (*(long *)(param_1 + 0x9180) == 0) {
    iVar8 = -1;
  }
  else {
    iVar8 = *(int *)(*(long *)(param_1 + 0x9180) + 0x2050);
  }
  _DAT_10145d658 = (long)iVar8;
  lVar10 = (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208;
  if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar10)) {
    piVar14 = (int *)(DAT_103839480 + 0x1f0 + lVar10);
    lVar20 = 0;
    lVar10 = 0;
    do {
      FUN_1008e41fe(*(long *)(piVar14 + 2) + lVar20,0xffffffe4);
      lVar10 = lVar10 + 1;
      lVar20 = lVar20 + 400;
    } while (lVar10 < *piVar14);
    if (-1 < DAT_10145d678) {
      local_90c = (float)DAT_10145d678;
    }
  }
  puVar21 = (uint *)(param_1 + 0x912c);
  local_960 = (uint *)(param_1 + 0xc);
  local_918 = CONCAT44(local_918._4_4_,local_90c);
  *(float *)(param_1 + 0x9288) = *(float *)(param_1 + 0x9288) - local_90c;
  fVar26 = (float)_ceilf();
  *(int *)(param_1 + 0x928c) = (int)fVar26;
  if (*(char *)(param_1 + 0x9188) != '\0') {
    fVar26 = (float)_floorf(local_918 & 0xffffffff);
    uVar6 = (uint)(0.5 < (float)local_918 - fVar26);
    iVar8 = uVar6 + (int)fVar26;
    if (((iVar8 != 0 && SCARRY4(uVar6,(int)fVar26) == iVar8 < 0) &&
        (uVar6 = *puVar21, -1 < (int)uVar6)) && ((int)uVar6 < *(int *)(DAT_1018450c8 + 0xc))) {
      lVar10 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8);
      lVar20 = (ulong)(uVar6 & 0xf) * 0x94a0;
      if ((*(int *)(lVar10 + 8 + lVar20) != 0) && (-1 < *(int *)(lVar10 + 0x3c + lVar20))) {
        uStack_63c = 0;
        local_428 = 0xbff0000000000000;
        local_42c = 0;
        local_434 = 0;
        local_43c = 0;
        local_648 = (ulong)DAT_10145c420;
        DAT_10145c420 = DAT_10145c420 + 1;
        local_640 = 0x31;
        FUN_10090a00e();
      }
    }
  }
  uVar4 = DAT_101464ca8;
  uVar6 = *(uint *)(DAT_1018450c8 + 0xd0);
  if (((*local_960 == uVar6) && (DAT_1014651a0 != 0)) && (DAT_101464ca8 == 0)) {
    FUN_100ab16ee(&local_908,"ui_received_number_damage");
    lVar20 = FUN_100919c3a(&DAT_1014652a0,&local_908);
    lVar10 = lVar20 + 8;
    if (*(long *)(lVar20 + 8) != 0) {
      lVar10 = *(long *)(lVar20 + 8);
    }
    local_918 = CONCAT44(local_918._4_4_,local_90c);
    fVar26 = (float)_floorf();
    FUN_1008ee48e(&local_648,0x200,lVar10,(int)fVar26 + (uint)(0.5 < (float)local_918 - fVar26));
    if (local_900 != &local_8f0) {
      _free(local_900);
    }
    FUN_100ab16ee(&local_908,&local_648);
    local_6e0 = CONCAT44(local_6e0._4_4_,0xffe0c0c0);
    FUN_100a1fcde(&local_908,&local_6e0,0);
LAB_100a9e7c7:
    if (local_900 != &local_8f0) {
LAB_100a9ebcb:
      _free(local_900);
    }
  }
  else {
    if ((((-1 < (int)uVar6) &&
         (uVar17 = *(uint *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8) +
                             0x120 + (ulong)(uVar6 & 0xf) * 0x94a0), -1 < (int)uVar17)) &&
        (DAT_101464ca8 == 0)) && ((DAT_1014651a0 != 0 && (*local_960 == uVar17)))) {
      FUN_100ab16ee(&local_908,"ui_horse_received_number_damage");
      lVar20 = FUN_100919c3a(&DAT_1014652a0,&local_908);
      lVar10 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar10 = *(long *)(lVar20 + 8);
      }
      local_918 = CONCAT44(local_918._4_4_,local_90c);
      fVar26 = (float)_floorf();
      FUN_1008ee48e(&local_648,0x200,lVar10,(int)fVar26 + (uint)(0.5 < (float)local_918 - fVar26));
      if (local_900 != &local_8f0) {
        _free(local_900);
      }
      FUN_100ab16ee(&local_908,&local_648);
      local_6e0 = CONCAT44(local_6e0._4_4_,0xffe0c0c0);
      FUN_100a1fcde(&local_908,&local_6e0,0);
      goto LAB_100a9e7c7;
    }
    if (((DAT_101464ca8 == 0) && (DAT_1014651a0 != 0)) && (*puVar21 == uVar6)) {
      if ((*(int *)(param_1 + 0x2c) == 0) || (*(int *)(param_1 + 0x124) == -1)) {
        FUN_100ab16ee(&local_908,"ui_delivered_number_damage");
        lVar20 = FUN_100919c3a(&DAT_1014652a0,&local_908);
        lVar10 = lVar20 + 8;
        if (*(long *)(lVar20 + 8) != 0) {
          lVar10 = *(long *)(lVar20 + 8);
        }
        local_918 = CONCAT44(local_918._4_4_,local_90c);
        fVar26 = (float)_floorf();
        FUN_1008ee48e(&local_648,0x200,lVar10,(int)fVar26 + (uint)(0.5 < (float)local_918 - fVar26))
        ;
      }
      else {
        FUN_100ab16ee(&local_908,"ui_delivered_number_damage_to_horse");
        lVar20 = FUN_100919c3a(&DAT_1014652a0,&local_908);
        lVar10 = lVar20 + 8;
        if (*(long *)(lVar20 + 8) != 0) {
          lVar10 = *(long *)(lVar20 + 8);
        }
        local_918 = CONCAT44(local_918._4_4_,local_90c);
        fVar26 = (float)_floorf();
        FUN_1008ee48e(&local_648,0x200,lVar10,(int)fVar26 + (uint)(0.5 < (float)local_918 - fVar26))
        ;
      }
      if (local_900 != &local_8f0) {
        _free(local_900);
      }
      FUN_100ab16ee(&local_908,&local_648);
      local_6e0 = CONCAT44(local_6e0._4_4_,0xfffffefb);
      FUN_100a1fcde(&local_908,&local_6e0,0);
      if (local_900 == &local_8f0) goto LAB_100a9ebd0;
      goto LAB_100a9ebcb;
    }
    if ((((-1 < (int)uVar6) &&
         (uVar6 = *(uint *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8) +
                            0x120 + (ulong)(uVar6 & 0xf) * 0x94a0), -1 < (int)uVar6)) &&
        (DAT_1014651a0 != 0)) && (*puVar21 == uVar6)) {
      local_918 = CONCAT44(local_918._4_4_,local_90c);
      fVar26 = (float)_floorf();
      if ((uVar4 == 0) && ((uint)(0.5 < (float)local_918 - fVar26) != -(int)fVar26)) {
        FUN_100ab16ee(&local_908,"ui_horse_charged_for_number_damage");
        lVar20 = FUN_100919c3a(&DAT_1014652a0,&local_908);
        lVar10 = lVar20 + 8;
        if (*(long *)(lVar20 + 8) != 0) {
          lVar10 = *(long *)(lVar20 + 8);
        }
        local_918 = CONCAT44(local_918._4_4_,local_90c);
        fVar26 = (float)_floorf();
        FUN_1008ee48e(&local_648,0x200,lVar10,(int)fVar26 + (uint)(0.5 < (float)local_918 - fVar26))
        ;
        if (local_900 != &local_8f0) {
          _free(local_900);
        }
        FUN_100ab16ee(&local_908,&local_648);
        local_6e0 = CONCAT44(local_6e0._4_4_,0xfffffefb);
        FUN_100a1fcde(&local_908,&local_6e0,0);
        goto LAB_100a9e7c7;
      }
    }
  }
LAB_100a9ebd0:
  if ((*(byte *)(param_1 + 0x9128) & 0x20) == 0) {
    if ((long)*(int *)(param_1 + 0x9178) < 0) {
      uVar5 = 0x65;
LAB_100a9ec63:
      local_648 = CONCAT44(local_648._4_4_,uVar5);
      local_908 = CONCAT44(local_908._4_4_,uVar5);
      uVar29 = 0x3e19999a;
    }
    else {
      uVar7 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0x9178) * 0xd28);
      if ((0x11 < (byte)uVar7) || ((0x30700UL >> (uVar7 & 0x3f) & 1) == 0)) {
        bVar24 = true;
        if ((uVar7 & 0x20000) == 0) {
          bVar24 = *(int *)(param_1 + 0x9174) == 2;
        }
        if (9.0 <= local_90c) {
          if (iVar9 < 0xe) {
            if (bVar24) {
              uVar5 = 0x7a;
            }
            else {
              uVar5 = 0x76;
            }
          }
          else if (bVar24) {
            uVar5 = 0x7c;
          }
          else {
            uVar5 = 0x78;
          }
        }
        else if (iVar9 < 0xe) {
          if (bVar24) {
            uVar5 = 0x79;
          }
          else {
            uVar5 = 0x75;
          }
        }
        else if (bVar24) {
          uVar5 = 0x7b;
        }
        else {
          uVar5 = 0x77;
        }
        goto LAB_100a9ec63;
      }
      if (((uVar7 & 0xff) == 9) && (DAT_1014b36e0 != 0)) {
        local_648 = CONCAT44(local_648._4_4_,0x80);
        local_908 = CONCAT44(local_908._4_4_,0x81);
      }
      else {
        local_648 = CONCAT44(local_648._4_4_,100);
        local_908 = CONCAT44(local_908._4_4_,0x66);
      }
      uVar29 = 0x3dcccccd;
    }
    local_6e0 = CONCAT71((int7)((ulong)local_6e0 >> 8),1);
    FUN_100a83840(uVar29);
  }
  lVar20 = DAT_1018450c8;
  lVar10 = *(long *)(param_1 + 0x9180);
  if (lVar10 != 0) {
    if (((((long)*(int *)(lVar10 + 0x2050) < 0) ||
         (*(long *)(DAT_1028261e8 + 0xcb8 + (long)*(int *)(lVar10 + 0x2050) * 0xd28) == 0x10000)) ||
        (local_90c <= 7.0)) ||
       (((*(uint *)(DAT_1018450c8 + 0xd77c) & 1) != 0 ||
        (((uVar29 = 0x3f800000,
          1.0 < *(float *)(param_1 + 0x9288) || *(float *)(param_1 + 0x9288) == 1.0 &&
          (local_90c <= 75.0)) && (*(int *)(param_1 + 0x9160) == 9)))))) {
      *(undefined4 *)(lVar10 + 0x20) = 1;
      FUN_100a16b56();
    }
    else if (*(int *)(lVar10 + 0x20) == 0) {
      *(undefined4 *)(lVar10 + 0x20) = 3;
      *(undefined4 *)(lVar10 + 0x28) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(lVar10 + 0x2c) = *(undefined4 *)(param_1 + 0x9160);
      local_918 = *(ulong *)(*(long *)(lVar20 + 0x28) + (ulong)(*(uint *)(param_1 + 0xc) >> 4) * 8);
      local_928 = (ulong)(*(uint *)(param_1 + 0xc) & 0xf) * 0x94a0;
      lVar20 = *(long *)(local_918 + 0xa38 + local_928);
      lVar23 = *(long *)(lVar20 + 0x338);
      local_958 = puVar21;
      if (*(char *)(lVar23 + 0x8c) == '\0') {
        FUN_1008e1a3c(lVar23);
      }
      FUN_1008e1484(&local_648,lVar20 + 0x68,
                    *(long *)(lVar23 + 8) + 0x88 + (long)*(int *)(param_1 + 0x9160) * 0x248);
      FUN_100994f1a();
      if (-1 < (long)*(int *)(lVar10 + 0x2048)) {
        lVar20 = (long)*(int *)(lVar10 + 0x2048) * 0xd28;
        piVar14 = (int *)(lVar10 + 0x2048);
        if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar20) != '\n') {
          piVar14 = (int *)(lVar10 + 0x2050);
        }
        if (-1 < (long)*piVar14) {
          uVar6 = *(uint *)(DAT_1028261e8 + 0xcb8 + lVar20) & 0xff000;
          if (((uVar6 == 0x10000) || (uVar6 == 0x70000)) ||
             ((uVar6 == 0x80000 ||
              ((*(ulong *)(DAT_1028261e8 + 0xcb8 + (long)*piVar14 * 0xd28) & 0xff000) == 0x10000))))
          {
            *(undefined4 *)(lVar10 + 0x20) = 1;
          }
          else {
            uVar28 = FUN_100a17060(lVar10);
            fVar26 = (float)uVar28;
            fVar30 = (float)((ulong)uVar28 >> 0x20);
            fVar39 = (float)uVar29;
            fVar41 = SQRT(fVar39 * fVar39 + fVar30 * fVar30 + fVar26 * fVar26);
            if (fVar41 <= 1e-10) {
              local_8f8 = 0x3f80000000000000;
              fVar41 = 0.0;
            }
            else {
              fVar41 = 1.0 / fVar41;
              local_8f8 = CONCAT44(fVar30 * fVar41,fVar26 * fVar41);
              fVar41 = fVar41 * fVar39;
            }
            local_8f0 = CONCAT44((int)((ulong)uVar29 >> 0x20),fVar41);
            local_8e8 = 0;
            local_8e0 = 0x3f800000;
            FUN_100994f1a(&local_908);
            fVar26 = (float)uVar29;
            local_8d8 = *(undefined8 *)(param_1 + 0x9130);
            local_8d0 = *(undefined8 *)(param_1 + 0x9138);
            iVar9 = *(int *)(lVar10 + 0x2050);
            lVar20 = (long)iVar9;
            if (lVar20 < 0) {
              fVar30 = 0.064;
            }
            else {
              fVar30 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar20 * 0xd28) * 0.01 * 0.08;
            }
            if (fVar30 <= 0.08) {
              fVar30 = 0.08;
            }
            if (*(int *)(local_918 + 0x2c + local_928) == 1) {
              fVar30 = fVar30 * 1.5;
            }
            local_918 = CONCAT44(local_918._4_4_,fVar30);
            uVar29 = FUN_100a17060(lVar10);
            if (iVar9 < 0) {
              fVar30 = 0.8;
            }
            else {
              fVar30 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar20 * 0xd28) * 0.01;
            }
            fVar30 = (float)local_918 - fVar30;
            local_8d8 = CONCAT44((float)((ulong)uVar29 >> 0x20) * fVar30 + local_8d8._4_4_,
                                 (float)uVar29 * fVar30 + (float)local_8d8);
            local_8d0 = CONCAT44(local_8d0._4_4_,fVar26 * fVar30 + (float)local_8d0);
            FUN_100a19fe2(&local_6e0,&local_648);
            *(undefined8 *)(lVar10 + 0x68) = local_6a8;
            *(undefined8 *)(lVar10 + 0x60) = local_6b0;
            *(undefined8 *)(lVar10 + 0x58) = local_6b8;
            *(undefined8 *)(lVar10 + 0x50) = local_6c0;
            *(undefined8 *)(lVar10 + 0x48) = local_6c8;
            *(undefined8 *)(lVar10 + 0x40) = local_6d0;
            *(undefined8 **)(lVar10 + 0x38) = local_6d8;
            *(undefined8 *)(lVar10 + 0x30) = local_6e0;
          }
          FUN_100a16b56();
        }
      }
      puVar21 = local_958;
    }
  }
  if ((1.0 < local_90c) && ((*(byte *)(DAT_1018450c8 + 0xd77d) & 1) == 0)) {
    FUN_100a394c2(DAT_1018450c8,puVar21,local_960,(undefined8 *)(param_1 + 0x9130),param_1 + 0x9140,
                  &local_90c,param_1 + 0x9174);
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    if (1.0 <= *(float *)(param_1 + 0x9288)) {
      if ((((DAT_1014b36f4 != 0) && (-1 < (long)*(int *)(param_1 + 0x9178))) &&
          (((lVar10 = (long)*(int *)(param_1 + 0x9178) * 0xd28,
            *(char *)(DAT_1028261e8 + 0xcb0 + lVar10) == '\x04' &&
            (((1.3 < (float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar10) * 0.01 &&
              (*(int *)(param_1 + 0x9174) == 1)) && (*(int *)(param_1 + 0x9164) == 1)))) ||
           ((*(byte *)(param_1 + 0x9129) & 1) != 0)))) &&
         ((_DAT_1014b36f8 < *(float *)(param_1 + 0x2f8) && (uVar6 = *puVar21, -1 < (int)uVar6)))) {
        lVar10 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8);
        lVar20 = (ulong)(uVar6 & 0xf) * 0x94a0;
        if ((*(int *)(lVar10 + 0x120 + lVar20) == -1) &&
           ((uVar29 = *(undefined8 *)(lVar10 + 0x48 + lVar20),
            (float)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20) *
            ((float)((ulong)*(undefined8 *)(param_1 + 0x48) >> 0x20) -
            (float)((ulong)uVar29 >> 0x20)) +
            (*(float *)(param_1 + 0x44) - *(float *)(lVar10 + 0x44 + lVar20)) *
            *(float *)(param_1 + 0x98) +
            (float)*(undefined8 *)(param_1 + 0x9c) *
            ((float)*(undefined8 *)(param_1 + 0x48) - (float)uVar29) < -0.5 &&
            ((*(uint *)(param_1 + 0x80c) & 0xffe) < 0x4a)))) {
          local_648 = CONCAT71(local_648._1_7_,1);
          FUN_100a83642(param_1,4,&local_648);
          local_648 = local_648 & 0xffffffff00000000;
          local_908 = CONCAT44(local_908._4_4_,0x22f);
          FUN_100a764e6(param_1,&local_648);
        }
      }
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x124);
      if (((int)uVar6 < 0) || (*(int *)(DAT_1018450c8 + 0xc) <= (int)uVar6)) {
LAB_100a9f13d:
        puVar11 = &local_6e0;
        local_6e0 = CONCAT44(local_6e0._4_4_,0xffffd8f0);
        puVar18 = &local_940;
        local_940 = 0xffffd8f0;
        puVar19 = &local_96c;
        local_96c = 0xffffd8f0;
      }
      else {
        lVar10 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8);
        lVar20 = (ulong)(uVar6 & 0xf) * 0x94a0;
        if (*(int *)(lVar10 + 8 + lVar20) == 0) goto LAB_100a9f13d;
        puVar11 = (undefined8 *)(lVar10 + 0x68 + lVar20);
        puVar18 = (undefined4 *)(lVar10 + 0x6c + lVar20);
        puVar19 = (undefined4 *)(lVar10 + 0x70 + lVar20);
      }
      uStack_63e = 0;
      local_640 = 0;
      local_648 = 0;
      local_908 = (ulong)local_908._4_4_ << 0x20;
      FUN_100aa13d2(param_1,puVar21,&local_908,puVar11,puVar18,puVar19,0xffffffff,&local_648,
                    0xffffffff);
    }
    FUN_100aa3468(local_90c,param_1);
    goto LAB_100a9f1a7;
  }
  local_958 = puVar21;
  if (*(float *)(param_1 + 0x9288) < 1.0) {
    if (((((((DAT_101465294 != 0) && (*(int *)(param_1 + 0x2c) == 0)) &&
           (DAT_1014b3810 < DAT_101465184)) &&
          ((-1 < (long)*(int *)(param_1 + 0x9178) &&
           (uVar7 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 +
                                    (long)*(int *)(param_1 + 0x9178) * 0xd28), uVar7 < 0x12)))) &&
         ((0x30200UL >> (uVar7 & 0x3f) & 1) != 0)) &&
        (((10.0 < local_90c && (-0.2 < *(float *)(param_1 + 0x9194))) &&
         ((uVar6 = *(uint *)(param_1 + 0x9160), 0x12 < uVar6 ||
          ((0x63048U >> (uVar6 & 0x1f) & 1) == 0)))))) &&
       ((*(int *)(param_1 + 0x120) != -1 ||
        (0.5 < ABS(*(float *)(param_1 + 0x9194) *
                   (float)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20) +
                   *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x918c) +
                   *(float *)(param_1 + 0x9190) * (float)*(undefined8 *)(param_1 + 0x18)))))) {
      *(uint *)(param_1 + 0x91b4) = uVar6;
      *(undefined8 *)(param_1 + 0x91c0) = *(undefined8 *)(param_1 + 0x9194);
      *(undefined8 *)(param_1 + 0x91b8) = *(undefined8 *)(param_1 + 0x918c);
    }
    local_908 = CONCAT44(local_908._4_4_,*(undefined4 *)(param_1 + 0x91ac));
    local_6e0 = CONCAT44(local_6e0._4_4_,0xffffd8f0);
    local_940 = 0xffffd8f0;
    local_96c = 0xffffd8f0;
    local_648 = 0;
    local_640 = 0;
    uStack_63e = 0;
    local_92c = -1;
    FUN_100aa13d2(param_1,puVar21);
    bVar25 = *(int *)(param_1 + 0x34) == 5;
    bVar24 = !bVar25;
    local_918 = local_918 & 0xffffffff00000000;
    local_928 = CONCAT44(local_928._4_4_,0xffffffff);
    goto LAB_100a9f3f9;
  }
  local_6e0 = 0;
  uVar5 = 0;
  local_6d8 = (undefined8 *)((ulong)local_6d8 & 0xffffffff00000000);
  pfVar12 = (float *)&DAT_1014b3684;
  if (DAT_101464ca8 == 0) {
    pfVar12 = (float *)&DAT_1014b3680;
  }
  if (-1 < (long)*(int *)(param_1 + 0x2d0)) {
    uVar6 = *puVar21;
    if ((((int)uVar6 < 0) ||
        (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 0x2c +
                 (ulong)(uVar6 & 0xf) * 0x94a0) != 0)) || (*(char *)(param_1 + 0x918a) != '\0')) {
LAB_100a9f109:
      uVar5 = 0;
    }
    else {
      if (1.0 <= local_90c) {
        if (*pfVar12 <= local_90c) goto LAB_100a9f109;
      }
      else {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        if ((*pfVar12 <= local_90c) &&
           ((float)(*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x290 +
                            (long)*(int *)(param_1 + 0x2d0) * 0x1070) + 0xf) *
            ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 1.0) * 0.2 <=
            *(float *)(param_1 + 0x9168))) goto LAB_100a9f109;
      }
      uVar5 = 1;
    }
  }
  iVar9 = *(int *)(param_1 + 0x120);
  if (iVar9 != -1) {
    local_934 = FUN_100aa36b8(param_1,0);
    local_92c = local_934;
LAB_100a9f3cf:
    local_928 = CONCAT44(local_928._4_4_,0xffffffff);
LAB_100a9f3d9:
    fVar30 = 0.0;
    bVar24 = true;
    fVar26 = 0.0;
    fVar39 = 0.0;
    goto LAB_100a9f3df;
  }
  iVar8 = *(int *)(param_1 + 0x9178);
  lVar10 = (long)iVar8;
  if (((lVar10 < 0) ||
      (((uVar7 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar10 * 0xd28), 0x11 < (byte)uVar7 ||
        ((0x30700UL >> (uVar7 & 0x3f) & 1) == 0)) && ((uVar7 & 0x40000000ff) != 4)))) &&
     (*(char *)(param_1 + 0x9189) == '\0')) {
    uVar6 = *(uint *)(param_1 + 0x9128);
    fVar26 = *(float *)(param_1 + 0x9168);
    if ((fVar26 <= 10.0) || ((uVar6 & 0x10) == 0)) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar30 = (fVar26 + -20.0) * 0.5;
      if (10.0 <= fVar30) {
        fVar30 = 10.0;
      }
      if (iVar8 < 0) {
        fVar39 = 1.0;
      }
      else {
        fVar39 = *(float *)(DAT_1028261e8 + 0xcec + lVar10 * 0xd28);
      }
      fVar39 = fVar39 * 0.33;
      if (2.0 <= fVar39) {
        fVar39 = 2.0;
      }
      if ((((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < fVar30 * 0.015 * fVar39)
          && ((uVar6 & 0x40) == 0)) && (*(int *)(param_1 + 0x9174) == 2)) goto LAB_100aa0ac7;
LAB_100aa0af4:
      local_918 = CONCAT44(local_918._4_4_,fVar26);
      local_934 = FUN_100aa36b8(param_1,1);
      local_92c = local_934;
      if ((uVar6 & 0x10) == 0) {
        local_928 = CONCAT44(local_928._4_4_,0xffffffff);
        if (((float)local_918 <= 15.0) ||
           (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
           0.3 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)) goto LAB_100a9f3d9;
      }
      uVar6 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar30 = ((float)((uVar6 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.6) *
               ((float)local_918 + 30.0) * 0.02;
      DAT_1012c4b10 = uVar6 * 0x343fd + 0x269ec3;
      fVar39 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 0.5;
      fVar26 = fVar39 * (float)((ulong)*(undefined8 *)(param_1 + 0x88) >> 0x20) +
               fVar30 * (float)((ulong)*(undefined8 *)(param_1 + 0x9140) >> 0x20);
      uVar29 = CONCAT44(fVar26,fVar39 * (float)*(undefined8 *)(param_1 + 0x88) +
                               fVar30 * (float)*(undefined8 *)(param_1 + 0x9140));
      fVar30 = fVar39 * *(float *)(param_1 + 0x90) + fVar30 * *(float *)(param_1 + 0x9148);
      local_6d8 = (undefined8 *)(ulong)(uint)fVar30;
      local_928 = CONCAT44(local_928._4_4_,0xffffffff);
      local_6e0 = uVar29;
    }
    else {
      if ((uVar6 & 0x40) != 0) goto LAB_100aa0af4;
LAB_100aa0ac7:
      if (((-1 < iVar8) && ((*(byte *)(DAT_1028261e8 + 0xcb4 + lVar10 * 0xd28) & 0x40) == 0)) ||
         (*(int *)(param_1 + 0x7f8) == 0x1b8)) goto LAB_100aa0af4;
      local_930 = 0x1b8;
      fVar39 = (float)*(undefined8 *)(param_1 + 0x14) * -0.6;
      fVar26 = (float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20) * -0.6;
      uVar29 = CONCAT44(fVar26,fVar39);
      fVar30 = *(float *)(param_1 + 0x1c) * -0.6;
      local_6d8 = (undefined8 *)(ulong)(uint)fVar30;
      local_928 = CONCAT44(local_928._4_4_,0x1b8);
      local_92c = 0x1b9;
      local_6e0 = uVar29;
      if ((uVar6 & 0x10) != 0) {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        fVar41 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 1.5;
        fVar39 = fVar39 + *(float *)(param_1 + 0x9140) * fVar41;
        uVar29 = CONCAT44(fVar26,fVar39);
        fVar26 = fVar26 + *(float *)(param_1 + 0x9144) * fVar41;
        local_6e0 = CONCAT44(fVar26,fVar39);
        fVar30 = fVar30 + fVar41 * *(float *)(param_1 + 0x9148);
        local_6d8 = (undefined8 *)(ulong)(uint)fVar30;
      }
    }
    fVar39 = (float)uVar29;
    bVar24 = false;
    local_934 = local_92c;
    goto LAB_100a9f3df;
  }
  bVar24 = true;
  local_92c = -1;
  if ((char)uVar5 != '\0') goto LAB_100a9f3cf;
  if (*(char *)(param_1 + 0x9189) != '\0') goto LAB_100a9f969;
  switch(*(undefined1 *)(DAT_1028261e8 + 0xcb0 + lVar10 * 0xd28)) {
  case 4:
    fVar26 = 0.5;
    goto LAB_100aa0e3a;
  case 8:
  case 9:
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    if (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.3) &&
       (25.0 < *(float *)(param_1 + 0x9168))) goto LAB_100a9f969;
  default:
switchD_100a9fe69_caseD_5:
    local_930 = FUN_100aa36b8(param_1,1);
    fVar30 = 0.0;
    local_928 = CONCAT44(local_928._4_4_,local_930);
    fVar26 = 0.0;
    uVar29 = 0;
    break;
  case 10:
    fVar26 = 0.4;
LAB_100aa0e3a:
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    if ((fVar26 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) ||
       (*(float *)(param_1 + 0x9168) <= 15.0)) goto switchD_100a9fe69_caseD_5;
LAB_100a9f969:
    uVar6 = DAT_1012c4b10;
    local_930 = FUN_100aa36b8(param_1,2);
    local_928 = CONCAT44(local_928._4_4_,local_930);
    DAT_1012c4b10 = uVar6 * 0x343fd + 0x269ec3;
    fVar30 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 2.1;
    fVar26 = fVar30 * (float)((ulong)*(undefined8 *)(param_1 + 0x9140) >> 0x20);
    uVar29 = CONCAT44(fVar26,fVar30 * (float)*(undefined8 *)(param_1 + 0x9140));
    fVar30 = fVar30 * *(float *)(param_1 + 0x9148);
    local_6d8 = (undefined8 *)(ulong)(uint)fVar30;
    bVar24 = false;
    local_6e0 = uVar29;
  }
  fVar39 = (float)uVar29;
LAB_100a9f3df:
  if ((((*(char *)(param_1 + 0x92c8) == '\0') && ((char)uVar5 == '\0')) && (!bVar24 && iVar9 == -1))
     && (((*(uint *)(param_1 + 0x134) & 1) != 0 ||
         (0.0 <= (float)((&DAT_101843d90)[*(int *)(param_1 + 0x140)] - *(long *)(param_1 + 0x148)) /
                 100000.0)))) {
    if (*(char *)(param_1 + 0x138) != '\0') {
      *(undefined1 *)(param_1 + 0x138) = 0;
    }
    *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) & 0xfffffffe;
    *(long *)(param_1 + 0x148) = (&DAT_101843d90)[*(int *)(param_1 + 0x140)] + 60000;
    uVar6 = *(uint *)(param_1 + 0x912c);
    *(uint *)(param_1 + 0x150) = uVar6;
    if ((-1 < (int)uVar6) &&
       (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 0x2c +
                (ulong)(uVar6 & 0xf) * 0x94a0) == 1)) {
      local_6e0 = 0;
      local_6d8 = (undefined8 *)CONCAT44(local_6d8._4_4_,0x3f800000);
      fVar26 = 0.0;
      fVar30 = 1.0;
      fVar39 = 0.0;
    }
    *(float *)(param_1 + 0x91e0) = fVar39 + *(float *)(param_1 + 0x91e0);
    *(float *)(param_1 + 0x91e4) = fVar26 + *(float *)(param_1 + 0x91e4);
    *(float *)(param_1 + 0x91e8) = fVar30 + *(float *)(param_1 + 0x91e8);
    if (((DAT_101464ca8 | 1) == 3) && (*(int *)(param_1 + 0x2a8) == 0)) {
      piVar14 = &DAT_101846f28;
      uVar7 = 0;
      do {
        if ((*piVar14 == 2) && (piVar14[0x3ce1] == *local_960)) {
          if (0 < (int)uVar7) {
            uVar7 = (ulong)local_900 >> 0x10;
            local_6e8 = 0xbff0000000000000;
            local_6f4 = 0;
            local_6fc = 0;
            local_908 = (ulong)DAT_10145c420;
            DAT_10145c420 = DAT_10145c420 + 1;
            local_900 = (undefined8 *)CONCAT62((uint6)uVar7 & 0xffff,0x16);
            local_6ec = 1;
            local_58 = &local_640;
            local_648 = 0x2ee000000000;
            local_60 = (void *)0x0;
            local_48 = 0;
            local_50 = 0;
            FUN_1008ec11c(&local_648,&local_6e0,&DAT_100b4d9c0,&DAT_100b4d9c4,&DAT_100b4d9c8);
            FUN_10091a282(&local_908,&local_648);
            if (local_60 != (void *)0x0) {
              operator_delete(local_60);
              local_60 = (void *)0x0;
            }
            FUN_10090a00e(piVar14,&local_908);
          }
          break;
        }
        piVar14 = piVar14 + 0x40f2;
        bVar24 = uVar7 < 0xf9;
        uVar7 = uVar7 + 1;
      } while (bVar24);
    }
  }
  local_918 = CONCAT44(local_918._4_4_,uVar5);
  bVar24 = false;
  bVar25 = false;
LAB_100a9f3f9:
  lVar10 = DAT_1018450c8;
  if (-1 < local_91c) {
    local_950 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(local_93c >> 4) * 8);
    lVar20 = (ulong)(local_93c & 0xf) * 0x94a0;
    cVar3 = FUN_100a6fb64(param_1,local_950 + lVar20);
    if ((((bool)(bVar24 | bVar25)) && (cVar3 != '\0')) && (0.01 < local_90c)) {
      iVar9 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                      (long)*(int *)(param_1 + 0x2d0) * 0x1070) + 10;
      fVar26 = (float)(int)((float)(iVar9 * iVar9) * 0.1);
      if ((*(byte *)(lVar10 + 0xd77c) & 1) != 0) {
        fVar26 = fVar26 * 0.1;
      }
      iVar9 = (int)fVar26;
      if (iVar9 != 0) {
        if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                      (long)*(int *)(local_950 + 0x2d0 + lVar20) * 0x1070) & 0x10) == 0) {
          piVar14 = (int *)(local_950 + 0x92a8 + lVar20);
          *piVar14 = *piVar14 + (int)((float)iVar9 * _DAT_1014b3620);
        }
        else {
          pfVar12 = (float *)&DAT_1014b3618;
          if (local_91c != *(int *)(DAT_1018450c0 + 0x74c)) {
            pfVar12 = (float *)&DAT_1014b361c;
          }
          FUN_10099c862(DAT_1018450c0,local_91c,(int)((float)iVar9 * *pfVar12));
        }
      }
    }
  }
  uVar6 = *local_958;
  if (-1 < (int)uVar6) {
    lVar10 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8);
    lVar23 = (ulong)(uVar6 & 0xf) * 0x94a0;
    lVar20 = (long)*(int *)(lVar10 + 0x2d0 + lVar23);
    if (((lVar20 < 0) ||
        (local_950 = *(long *)(DAT_1018450c0 + 0x141a8),
        (*(ulong *)(local_950 + 0x268 + lVar20 * 0x1070) & 0x10) == 0)) ||
       ((local_938 = local_90c, local_90c <= 0.01 ||
        (iVar9 = *(int *)(param_1 + 0x9178), (long)iVar9 < 0)))) goto LAB_100aa0375;
    local_948 = DAT_1018450c8;
    local_968 = CONCAT44(local_968._4_4_,uVar6);
    cVar3 = FUN_100a6fb64(param_1,lVar10 + lVar23);
    if (cVar3 == '\0') goto LAB_100aa0375;
    uVar6 = FUN_100a6fa64(lVar10 + lVar23,1);
    lVar20 = local_950;
    bVar13 = *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28) - 2;
    if ((bVar13 < 0x10) && ((0xc1c5U >> (bVar13 & 0x1f) & 1) != 0)) {
      uVar6 = *(uint *)(&DAT_100b4fcd0 + (long)(char)bVar13 * 4);
    }
    else {
      uVar6 = uVar6 >> 0x1f;
    }
    lVar22 = (long)(int)uVar6;
    lVar15 = (long)local_91c * 0x1070;
    uVar5 = *(undefined4 *)(local_950 + lVar15 + 0x2b8 + lVar22 * 4);
    fVar26 = local_938;
    if ((*(byte *)(local_948 + 0xd77c) & 1) != 0) {
      fVar26 = local_938 * 0.33;
    }
    lVar1 = local_950 + 0x2e8;
    uVar29 = *(undefined8 *)(lVar10 + 0x9200 + lVar23);
    fVar38 = (float)*(undefined8 *)(param_1 + 0x9200) - (float)uVar29;
    fVar40 = (float)((ulong)*(undefined8 *)(param_1 + 0x9200) >> 0x20) -
             (float)((ulong)uVar29 >> 0x20);
    fVar32 = *(float *)(param_1 + 0x9208) - *(float *)(lVar10 + 0x9208 + lVar23);
    uVar29 = *(undefined8 *)(lVar10 + 0x44 + lVar23);
    fVar34 = (float)*(undefined8 *)(param_1 + 0x44) - (float)uVar29;
    fVar36 = (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20) -
             (float)((ulong)uVar29 >> 0x20);
    fVar33 = *(float *)(param_1 + 0x4c) - *(float *)(lVar10 + 0x4c + lVar23);
    fVar27 = SQRT(fVar33 * fVar33 + fVar36 * fVar36 + fVar34 * fVar34);
    fVar31 = 0.0;
    fVar39 = 0.0;
    fVar41 = 1.0;
    fVar30 = 0.0;
    fVar35 = fVar39;
    fVar37 = fVar41;
    if (1e-10 < fVar27) {
      fVar30 = 1.0 / fVar27;
      fVar35 = fVar34 * fVar30;
      fVar37 = fVar36 * fVar30;
      fVar30 = fVar33 * fVar30;
    }
    fVar33 = SQRT(fVar32 * fVar32 + fVar40 * fVar40 + fVar38 * fVar38);
    if (1e-10 < fVar33) {
      fVar31 = 1.0 / fVar33;
      fVar39 = fVar38 * fVar31;
      fVar41 = fVar40 * fVar31;
      fVar31 = fVar32 * fVar31;
    }
    local_950 = CONCAT44(local_950._4_4_,uVar5);
    if (uVar6 - 3 < 4) {
      fVar32 = fVar35 * fVar31 - fVar30 * fVar39;
      fVar39 = fVar37 * fVar39 - fVar41 * fVar35;
      fVar30 = fVar30 * fVar41 - fVar31 * fVar37;
      fVar39 = (fVar27 + 4.0) * 0.25 * 0.3 *
               (fVar33 * SQRT(fVar30 * fVar30 + fVar32 * fVar32 + fVar39 * fVar39) + 4.0) * 0.25;
      fVar30 = 1.0;
      if ((1.0 <= fVar39) && (fVar30 = fVar39, 12.0 < fVar39)) {
        fVar30 = 12.0;
      }
      if ((((int)local_968 == *(int *)(local_948 + 0xd0)) && (DAT_1014651a4 != 0)) &&
         (DAT_101464ca8 == 0)) {
        local_948 = CONCAT44(local_948._4_4_,fVar30);
        iVar9 = *(int *)(param_1 + 0x9160);
        local_968 = lVar22;
        local_938 = fVar26 * ((float)*(int *)(lVar1 + (long)*(int *)(param_1 + 0x2d0) * 0x1070) +
                             10.0) * 0.05;
        FUN_100ab16ee(uVar5,&local_908,"ui_shot_difficulty");
        lVar10 = FUN_100919c3a(&DAT_1014652a0,&local_908);
        if (iVar9 == 9) {
          fVar26 = (float)local_948 * 1.2;
        }
        else {
          fVar26 = (float)local_948;
        }
        lVar20 = lVar10 + 8;
        if (*(long *)(lVar10 + 8) != 0) {
          lVar20 = *(long *)(lVar10 + 8);
        }
        FUN_1008ee48e((double)fVar26,&local_648,0x200,lVar20);
        if (local_900 != &local_8f0) {
          _free(local_900);
        }
        FUN_100ab16ee(&local_908,&local_648);
        local_6e0 = CONCAT44(local_6e0._4_4_,0xffaaaaaa);
        FUN_100a1fcde(&local_908,&local_6e0,0);
        if (local_900 != &local_8f0) {
          _free(local_900);
        }
        lVar20 = *(long *)(DAT_1018450c0 + 0x141a8);
        uVar5 = *(undefined4 *)(lVar20 + lVar15 + 0x2b8 + local_968 * 4);
        lVar22 = local_968;
      }
    }
    else {
    }
    lVar20 = lVar20 + lVar15;
    fVar26 = (float)FUN_10099c4d6(uVar5,lVar20);
    *(float *)(lVar20 + 0x2b8 + lVar22 * 4) = fVar26;
    uVar5 = 0;
    if ((fVar26 < 0.0) || (uVar5 = 0x447a0000, 1000.0 < fVar26)) {
      *(undefined4 *)(lVar20 + 0x2b8 + lVar22 * 4) = uVar5;
    }
    if (local_91c != 0) goto LAB_100aa0375;
    iVar8 = (int)*(float *)(lVar15 + *(long *)(DAT_1018450c0 + 0x141a8) + 0x2b8 + lVar22 * 4);
    iVar9 = iVar8 - (int)(float)local_950;
    if (iVar9 == 0 || iVar8 < (int)(float)local_950) goto LAB_100aa0375;
    switch(uVar6) {
    case 0:
      FUN_100ab16ee(&local_6e0,"ui_one_handed_weapons");
      lVar10 = FUN_100919c3a(&DAT_1014652a0,&local_6e0);
      break;
    case 1:
      FUN_100ab16ee(&local_6e0,"ui_two_handed_weapons");
      lVar10 = FUN_100919c3a(&DAT_1014652a0,&local_6e0);
      break;
    case 2:
      FUN_100ab16ee(&local_6e0,"ui_polearms");
      lVar10 = FUN_100919c3a(&DAT_1014652a0,&local_6e0);
      break;
    case 3:
      FUN_100ab16ee(&local_6e0,"ui_archery");
      lVar10 = FUN_100919c3a(&DAT_1014652a0,&local_6e0);
      break;
    case 4:
      FUN_100ab16ee(&local_6e0,"ui_crossbows");
      lVar10 = FUN_100919c3a(&DAT_1014652a0,&local_6e0);
      break;
    case 5:
      FUN_100ab16ee(&local_6e0,"ui_throwing");
      lVar10 = FUN_100919c3a(&DAT_1014652a0,&local_6e0);
      break;
    case 6:
      FUN_100ab16ee(&local_6e0,"ui_firearms");
      lVar10 = FUN_100919c3a(&DAT_1014652a0,&local_6e0);
      break;
    default:
      goto switchD_100aa011e_default;
    }
    pcVar16 = (char *)(lVar10 + 8);
    if (*(char **)(lVar10 + 8) != (char *)0x0) {
      pcVar16 = *(char **)(lVar10 + 8);
    }
    _strcpy((char *)&local_908,pcVar16);
    if (local_6d8 != &local_6c8) {
      _free(local_6d8);
    }
switchD_100aa011e_default:
    if (iVar9 == 1) {
      FUN_100ab16ee(&local_6e0,"ui_you_have_improved_your_proficiency_in_value_to_number");
      lVar20 = FUN_100919c3a(&DAT_1014652a0,&local_6e0);
      lVar10 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar10 = *(long *)(lVar20 + 8);
      }
      FUN_1008ee48e(&local_648,0x100,lVar10,&local_908,iVar8);
    }
    else {
      FUN_100ab16ee(&local_6e0,"ui_your_proficiency_in_value_has_improved_by_number_to_number");
      lVar20 = FUN_100919c3a(&DAT_1014652a0,&local_6e0);
      lVar10 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar10 = *(long *)(lVar20 + 8);
      }
      FUN_1008ee48e(&local_648,0x100,lVar10,&local_908,iVar9,iVar8);
    }
    if (local_6d8 != &local_6c8) {
      _free(local_6d8);
    }
    FUN_100ab16ee(&local_6e0,&local_648);
    local_940 = 0xffffdf44;
    FUN_100a1fcde(&local_6e0,&local_940,0);
    if (local_6d8 != &local_6c8) {
      _free(local_6d8);
    }
  }
LAB_100aa0375:
  FUN_100aa3468(local_90c,param_1);
  lVar20 = DAT_1018450c8;
  lVar10 = DAT_1018450c0;
  if (*(int *)(param_1 + 0x34) == 4) {
    uVar6 = *local_958;
    if (uVar6 == *(uint *)(DAT_1018450c8 + 0xd0)) {
      *(int *)(DAT_1018450c0 + 0x760) = *(int *)(DAT_1018450c0 + 0x760) + 1;
      cVar3 = FUN_100a738a4(param_1,(ulong)(uVar6 & 0xf) * 0x94a0 +
                                    *(long *)(*(long *)(lVar20 + 0x28) + (ulong)(uVar6 >> 4) * 8));
      if (cVar3 != '\0') {
        piVar14 = (int *)(lVar10 + 0x764);
        *piVar14 = *piVar14 + 1;
      }
    }
    if (-1 < (int)uVar6) {
      piVar14 = (int *)(*(long *)(*(long *)(lVar20 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 0x9298 +
                       (ulong)(uVar6 & 0xf) * 0x94a0);
      *piVar14 = *piVar14 + 1;
    }
    if ((DAT_1014651a8 == 0) || (DAT_101464ca8 != 0)) goto LAB_100a9f1a7;
    if ((local_91c < 0) || (*local_960 == local_93c)) {
      FUN_100ab16ee(&local_908,"ui_value_fell_unconscious");
      lVar20 = FUN_100919c3a(&DAT_1014652a0,&local_908);
      lVar10 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar10 = *(long *)(lVar20 + 8);
      }
      lVar20 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar23 = (long)*(int *)(param_1 + 0x2d0) * 0x1070;
      if (*(char *)(lVar20 + lVar23) == '\0') {
        lVar22 = FUN_1009094bc(&DAT_1014652a0,lVar20 + 0x1d0 + lVar23);
        lVar20 = lVar20 + 8 + lVar23;
        if (lVar22 != 0) {
          lVar20 = lVar22;
        }
      }
      else {
        lVar20 = lVar20 + 8 + lVar23;
      }
      lVar23 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar23 = *(long *)(lVar20 + 8);
      }
      FUN_1008ee48e(&local_648,0x200,lVar10,lVar23);
    }
    else {
      FUN_100ab16ee(&local_908,"ui_value_knocked_unconscious_by_value");
      lVar20 = FUN_100919c3a(&DAT_1014652a0,&local_908);
      lVar10 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar10 = *(long *)(lVar20 + 8);
      }
      lVar23 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar20 = (long)*(int *)(param_1 + 0x2d0) * 0x1070;
      if (*(char *)(lVar23 + lVar20) == '\0') {
        lVar22 = FUN_1009094bc(&DAT_1014652a0,lVar23 + 0x1d0 + lVar20);
        lVar20 = lVar23 + 8 + lVar20;
        if (lVar22 != 0) {
          lVar20 = lVar22;
        }
        lVar23 = *(long *)(DAT_1018450c0 + 0x141a8);
      }
      else {
        lVar20 = lVar23 + 8 + lVar20;
      }
      lVar22 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar22 = *(long *)(lVar20 + 8);
      }
      lVar20 = (long)local_91c * 0x1070;
      if (*(char *)(lVar23 + lVar20) == '\0') {
        lVar15 = FUN_1009094bc(&DAT_1014652a0,lVar23 + 0x1d0 + lVar20);
        lVar20 = lVar23 + 8 + lVar20;
        if (lVar15 != 0) {
          lVar20 = lVar15;
        }
      }
      else {
        lVar20 = lVar23 + 8 + lVar20;
      }
      lVar23 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar23 = *(long *)(lVar20 + 8);
      }
      FUN_1008ee48e(&local_648,0x200,lVar10,lVar22,lVar23);
    }
    if (local_900 != &local_8f0) {
      _free(local_900);
    }
    uVar6 = *(uint *)(DAT_1018450c8 + 0xd0);
    if ((int)uVar6 < 0) {
      uVar5 = 0xff44ddaa;
    }
    else {
      lVar10 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8);
      lVar20 = (ulong)(uVar6 & 0xf) * 0x94a0;
      uVar5 = 0xffcc9911;
      if (*(int *)(lVar10 + 0x980 + lVar20) != *(int *)(param_1 + 0x980)) {
        cVar3 = FUN_100a738a4(lVar10 + lVar20,param_1);
        uVar5 = 0xff44ddaa;
        if (cVar3 != '\0') {
          uVar5 = 0xffb26fdd;
        }
      }
    }
    FUN_100ab16ee(&local_908,&local_648);
    local_6e0 = CONCAT44(local_6e0._4_4_,uVar5);
    FUN_100a1fcde(&local_908,&local_6e0,0);
  }
  else {
    if (*(int *)(param_1 + 0x34) != 5) {
      if ((char)local_918 == '\0') {
        if ((*(byte *)(param_1 + 0x9128) & 0x20) == 0) {
          local_648 = CONCAT71(local_648._1_7_,1);
          FUN_100a77872(param_1,&local_648,1);
        }
        if (-1 < (int)local_928) {
          if (*(char *)(param_1 + 0x138) == '\0') {
            local_648 = (ulong)local_648._4_4_ << 0x20;
          }
          else {
            local_648 = CONCAT44(local_648._4_4_,1);
          }
          FUN_100a764e6(param_1,&local_648,&local_930);
        }
        if (-1 < local_92c) {
          local_648 = CONCAT44(local_648._4_4_,1);
          FUN_100a764e6(param_1,&local_648,&local_934);
        }
      }
      goto LAB_100a9f1a7;
    }
    uVar6 = *local_958;
    if (uVar6 == *(uint *)(DAT_1018450c8 + 0xd0)) {
      *(int *)(DAT_1018450c0 + 0x758) = *(int *)(DAT_1018450c0 + 0x758) + 1;
      cVar3 = FUN_100a738a4(param_1,(ulong)(uVar6 & 0xf) * 0x94a0 +
                                    *(long *)(*(long *)(lVar20 + 0x28) + (ulong)(uVar6 >> 4) * 8));
      if (cVar3 != '\0') {
        piVar14 = (int *)(lVar10 + 0x75c);
        *piVar14 = *piVar14 + 1;
      }
    }
    if (-1 < (int)uVar6) {
      piVar14 = (int *)(*(long *)(*(long *)(lVar20 + 0x28) + (ulong)(uVar6 >> 4) * 8) + 0x9294 +
                       (ulong)(uVar6 & 0xf) * 0x94a0);
      *piVar14 = *piVar14 + 1;
    }
    if ((DAT_1014651a8 == 0) || (DAT_101464ca8 != 0)) goto LAB_100a9f1a7;
    local_900 = &local_8f0;
    local_8f8 = 0x80;
    local_8f0 = local_8f0 & 0xffffffffffffff00;
    local_908 = local_908 & 0xffffffff00000000;
    if (local_91c < 0) {
      FUN_100ab16ee(&local_6e0,"ui_value_fell_dead");
      lVar20 = FUN_100919c3a(&DAT_1014652a0,&local_6e0);
      lVar10 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar10 = *(long *)(lVar20 + 8);
      }
      lVar20 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar23 = (long)*(int *)(param_1 + 0x2d0) * 0x1070;
      if (*(char *)(lVar20 + lVar23) == '\0') {
        lVar22 = FUN_1009094bc(&DAT_1014652a0,lVar20 + 0x1d0 + lVar23);
        lVar20 = lVar20 + 8 + lVar23;
        if (lVar22 != 0) {
          lVar20 = lVar22;
        }
      }
      else {
        lVar20 = lVar20 + 8 + lVar23;
      }
      lVar23 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar23 = *(long *)(lVar20 + 8);
      }
      FUN_1008ee48e(&local_648,0x200,lVar10,lVar23);
    }
    else {
      FUN_100ab16ee(&local_6e0,"ui_value_killed_by_value");
      lVar20 = FUN_100919c3a(&DAT_1014652a0,&local_6e0);
      lVar10 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar10 = *(long *)(lVar20 + 8);
      }
      lVar23 = *(long *)(DAT_1018450c0 + 0x141a8);
      lVar20 = (long)*(int *)(param_1 + 0x2d0) * 0x1070;
      if (*(char *)(lVar23 + lVar20) == '\0') {
        lVar22 = FUN_1009094bc(&DAT_1014652a0,lVar23 + 0x1d0 + lVar20);
        lVar20 = lVar23 + 8 + lVar20;
        if (lVar22 != 0) {
          lVar20 = lVar22;
        }
        lVar23 = *(long *)(DAT_1018450c0 + 0x141a8);
      }
      else {
        lVar20 = lVar23 + 8 + lVar20;
      }
      lVar22 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar22 = *(long *)(lVar20 + 8);
      }
      lVar20 = (long)local_91c * 0x1070;
      if (*(char *)(lVar23 + lVar20) == '\0') {
        lVar15 = FUN_1009094bc(&DAT_1014652a0,lVar23 + 0x1d0 + lVar20);
        lVar20 = lVar23 + 8 + lVar20;
        if (lVar15 != 0) {
          lVar20 = lVar15;
        }
      }
      else {
        lVar20 = lVar23 + 8 + lVar20;
      }
      lVar23 = lVar20 + 8;
      if (*(long *)(lVar20 + 8) != 0) {
        lVar23 = *(long *)(lVar20 + 8);
      }
      FUN_1008ee48e(&local_648,0x200,lVar10,lVar22,lVar23);
    }
    if (local_6d8 != &local_6c8) {
      _free(local_6d8);
    }
    uVar6 = *(uint *)(DAT_1018450c8 + 0xd0);
    if ((int)uVar6 < 0) {
      uVar5 = 0xff44ddaa;
    }
    else {
      lVar10 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar6 >> 4) * 8);
      lVar20 = (ulong)(uVar6 & 0xf) * 0x94a0;
      uVar5 = 0xffcc4411;
      if (*(int *)(lVar10 + 0x980 + lVar20) != *(int *)(param_1 + 0x980)) {
        cVar3 = FUN_100a738a4(lVar10 + lVar20,param_1);
        uVar5 = 0xff44ddaa;
        if (cVar3 != '\0') {
          uVar5 = 0xffce1180;
        }
      }
    }
    FUN_100ab16ee(&local_6e0,&local_648);
    local_940 = uVar5;
    FUN_100a1fcde(&local_6e0,&local_940,0);
    if (local_6d8 != &local_6c8) {
      _free(local_6d8);
    }
  }
  if (local_900 != &local_8f0) {
    _free(local_900);
  }
LAB_100a9f1a7:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

