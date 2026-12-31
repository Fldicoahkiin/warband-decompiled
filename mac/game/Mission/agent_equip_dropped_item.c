// Mission::agent_equip_dropped_item(int const&, Item const&)  macOS 0x100a4f02a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a4f02a(uint *param_1,uint *param_2)

{
  float *pfVar1;
  uint *puVar2;
  byte *pbVar3;
  int *piVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 ****ppppuVar13;
  long lVar14;
  byte bVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  float *pfVar22;
  ulong uVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 local_3d4;
  char *local_3d0;
  uint local_3c4;
  long local_3c0;
  float *local_3b8;
  long local_3b0;
  int local_3a8;
  uint uStack_3a4;
  uint local_39c;
  ulong local_398;
  uint local_38c;
  long local_388;
  long local_380;
  undefined4 local_378 [2];
  undefined1 *local_370;
  undefined1 local_360 [136];
  undefined8 local_2d8;
  undefined1 *local_2d0;
  undefined1 local_2c0 [496];
  undefined4 local_d0 [2];
  undefined8 ****local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  lVar14 = DAT_1018450c8;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar11 = *param_2;
  if ((-1 < (int)uVar11) && ((int)uVar11 < *(int *)(DAT_1018450c8 + 0xd994))) {
    lVar21 = *(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(uVar11 >> 4) * 8);
    lVar20 = (ulong)(uVar11 & 0xf) * 0x2b8;
    if ((*(int *)(lVar21 + 8 + lVar20) != 0) && (*(int *)(lVar21 + 0x1b4 + lVar20) - 6U < 3)) {
      uVar11 = *param_1;
      if ((-1 < (int)uVar11) && ((int)uVar11 < *(int *)(DAT_1018450c8 + 0xc))) {
        lVar5 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar11 >> 4) * 8);
        lVar17 = (ulong)(uVar11 & 0xf) * 0x94a0;
        if ((*(int *)(lVar5 + 8 + lVar17) != 0) &&
           ((*(int *)(lVar5 + 0x34 + lVar17) == 1 && (*(int *)(lVar5 + 0x2c + lVar17) == 0)))) {
          pfVar1 = (float *)(lVar21 + 0x4c + lVar20);
          pfVar22 = (float *)(*(long *)(pfVar1 + 0x87) + 0x98);
          if (*(long *)(pfVar1 + 0x87) == 0) {
            pfVar22 = pfVar1;
          }
          fVar25 = pfVar1[0x5b];
          local_388 = lVar5;
          if ((-1 < (long)(int)fVar25) && ((int)fVar25 < DAT_1028261f0)) {
            local_3c0 = lVar5 + lVar17;
            local_3b8 = pfVar22;
            local_398 = (long)(int)fVar25;
            local_380 = lVar17;
            fVar25 = (float)FUN_100a823d8();
            fVar26 = (*(float *)(local_388 + 0x48 + local_380) + 0.0) - local_3b8[1];
            fVar27 = (*(float *)(local_388 + 0x44 + local_380) + 0.0) - *local_3b8;
            fVar25 = (*(float *)(local_388 + 0x4c + local_380) + fVar25) - local_3b8[2];
            if (fVar25 * fVar25 + fVar26 * fVar26 + fVar27 * fVar27 < 12.25) {
              local_3a8 = (int)local_398;
              uStack_3a4 = *(uint *)(lVar21 + 600 + lVar20);
              local_38c = 0xffffffff;
              local_3b0 = local_398 * 0xd28;
              local_398 = DAT_1028261e8;
              pfVar1 = *(float **)(DAT_1028261e8 + 0xcb0 + local_3b0);
              local_3c4 = (uint)pfVar1 & 0xff;
              cVar6 = FUN_100a875c6(local_3c0);
              if (cVar6 != '\0') {
                uVar23 = 0xffffffff;
                local_39c = 0;
                local_3b8 = pfVar1;
                if ((byte)pfVar1 < 0x13) {
                  uVar12 = 0xffffffff;
                  if ((0x40460UL >> ((ulong)pfVar1 & 0x3f) & 1) != 0) {
                    iVar8 = FUN_1008db542(&local_3a8);
                    lVar21 = local_388 + 0x9a8 + local_380;
                    uVar18 = 0;
                    uVar23 = 0xffffffff;
                    uVar12 = 0xffffffff;
                    local_39c = 0;
                    do {
                      iVar16 = *(int *)(lVar21 + -4 + uVar18 * 8);
                      lVar20 = (long)iVar16;
                      if (lVar20 < 0) {
LAB_100a4f339:
                        iVar16 = -1;
                      }
                      else {
                        if ((char)local_3b8 == '\x06') {
                          if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar20 * 0xd28) != '\x06')
                          goto LAB_100a4f334;
                        }
                        else if (((char)local_3b8 != '\x05') ||
                                (*(char *)(DAT_1028261e8 + 0xcb0 + lVar20 * 0xd28) != '\x05')) {
LAB_100a4f334:
                          if (iVar16 != local_3a8) goto LAB_100a4f339;
                        }
                        iVar16 = (int)uVar18;
                        if ((int)(uint)*(byte *)(lVar21 + uVar18 * 8) <
                            (int)(iVar8 - (uStack_3a4 & 0xff))) {
                          iVar16 = -1;
                        }
                        else {
                          uVar23 = uVar18 & 0xffffffff;
                          uVar12 = uVar18 & 0xffffffff;
                          local_39c = 1;
                        }
                      }
                    } while ((uVar18 < 3) && (uVar18 = uVar18 + 1, iVar16 == -1));
                    local_38c = (uint)uVar23;
                  }
                }
                else {
                  uVar12 = 0xffffffff;
                }
                local_3d0 = (char *)(local_398 + 0xcb0 + local_3b0);
                lVar21 = local_388 + 0x9a4 + local_380;
                uVar18 = 0;
                bVar24 = false;
                lVar20 = local_380;
                local_3b0 = lVar21;
                do {
                  uVar11 = (uint)uVar23;
                  if ((int)uVar12 == -1) {
                    if (3 < uVar18) {
                      bVar15 = (byte)local_3b8;
                      local_38c = uVar11;
                      if (0x12 < bVar15) goto LAB_100a4fc07;
                      if ((0x40460UL >> ((ulong)local_3b8 & 0x3f) & 1) == 0) {
                        goto LAB_100a4fc07;
                      }
                      FUN_1008db542();
                      if (uVar11 != 0xffffffff) goto LAB_100a4f6e5;
                      uVar18 = 0xffffffff;
                      uVar23 = 0;
                      uVar12 = (ulong)local_39c;
                      goto LAB_100a4f4cc;
                    }
                  }
                  else if ((3 < uVar18) || (!bVar24)) goto LAB_100a4f590;
                  local_2d8 = *(ulong *)(lVar21 + uVar18 * 8);
                  if ((int)local_2d8 < 0) {
                    bVar24 = false;
                    uVar23 = uVar18 & 0xffffffff;
                    uVar12 = uVar18 & 0xffffffff;
                  }
                  else {
                    uVar19 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_2d8 * 0xd28);
                    if (uVar19 < 0x13) {
                      if ((0x40460UL >> (uVar19 & 0x3f) & 1) == 0) {
                        if (uVar19 == 7) {
                          if ((local_2d8 & 0xffff00000000) == 0) {
                            uVar23 = uVar18 & 0xffffffff;
                            uVar12 = uVar18 & 0xffffffff;
                          }
                          bVar7 = true;
                          if ((local_2d8 & 0xffff00000000) != 0) {
                            bVar7 = bVar24;
                          }
                          bVar24 = bVar7;
                        }
                      }
                      else {
                        local_398 = CONCAT44(local_398._4_4_,uVar11);
                        iVar8 = FUN_1008db542(&local_2d8);
                        uVar12 = local_398;
                        if (iVar8 <= (int)(uint)local_2d8._4_1_) {
                          bVar24 = true;
                          uVar12 = uVar18;
                        }
                        uVar12 = uVar12 & 0xffffffff;
                        lVar21 = local_3b0;
                        uVar23 = uVar12;
                        lVar20 = local_380;
                      }
                    }
                  }
                  uVar18 = uVar18 + 1;
                } while( true );
              }
            }
          }
        }
      }
    }
  }
  goto LAB_100a4f0d5;
LAB_100a4f590:
  local_38c = uVar11;
LAB_100a4f597:
  uVar11 = local_38c;
  if (local_38c == 0xffffffff) {
    uVar11 = *(uint *)(local_388 + 0xa00 + lVar20);
    if (-1 < (int)uVar11) {
      local_398 = CONCAT44(local_398._4_4_,0xffffffff);
      puVar2 = (uint *)(local_388 + 0xa00 + lVar20);
      bVar24 = true;
      if (((byte)local_3b8 < 0x13) && ((0x40460UL >> ((ulong)local_3b8 & 0x3f) & 1) != 0)) {
        iVar8 = FUN_1008db542();
        iVar8 = iVar8 - (uStack_3a4 & 0xff);
        bVar24 = 1 < iVar8;
        if (1 < iVar8) {
          uVar11 = *puVar2;
          goto LAB_100a4f60b;
        }
      }
      else {
LAB_100a4f60b:
        bVar15 = *(byte *)(DAT_1028261e8 + 0xcb0 +
                          (long)*(int *)(local_3c0 + 0x9a4 + (long)(int)uVar11 * 8) * 0xd28);
        cVar6 = *local_3d0;
        if ((((bVar15 == 8) && (cVar6 == '\x05')) || ((bVar15 == 9 && (cVar6 == '\x06')))) ||
           (((bVar15 | 1) == 0x11 && (cVar6 == '\x12')))) {
          uVar23 = 0;
          do {
            if ((uVar11 != uVar23) &&
               ((((bVar15 = *(byte *)(DAT_1028261e8 + 0xcb0 +
                                     (long)*(int *)(local_3b0 + uVar23 * 8) * 0xd28), bVar15 == 8 &&
                  (cVar6 == '\x05')) || ((bVar15 == 9 && (cVar6 == '\x06')))) ||
                (((bVar15 | 1) == 0x11 && (cVar6 == '\x12')))))) goto LAB_100a4f6dc;
            bVar24 = uVar23 < 3;
            uVar23 = uVar23 + 1;
          } while (bVar24);
          lVar20 = local_380;
          uVar11 = (uint)local_398;
          goto LAB_100a4f6f3;
        }
      }
      if (bVar24) {
        uVar11 = *puVar2;
LAB_100a4f6dc:
        local_38c = uVar11;
LAB_100a4f6e5:
        lVar20 = local_380;
        goto LAB_100a4f6f3;
      }
    }
  }
  else {
LAB_100a4f6f3:
    if (-1 < (int)uVar11) goto LAB_100a4f6fb;
  }
  if (*param_1 == *(uint *)(lVar14 + 0xd0)) {
    FUN_100ab16ee(&local_2d8,"ui_unable_to_take");
    uVar10 = FUN_100919c3a(&DAT_1014652a0,&local_2d8);
    local_d0[0] = 0xffffffff;
    FUN_100a1fcde(uVar10,local_d0,0);
    if (local_2d0 != local_2c0) {
      _free(local_2d0);
    }
  }
  goto LAB_100a4f0d5;
LAB_100a4f4cc:
  do {
    uVar10 = *(undefined8 *)(local_3b0 + uVar23 * 8);
    iVar8 = (int)uVar10;
    if (iVar8 < 0) {
      iVar16 = -1;
    }
    else {
      cVar6 = (char)((ulong)uVar10 >> 0x20);
      if (bVar15 == 6) {
        bVar24 = *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar8 * 0xd28) == '\x06';
LAB_100a4f513:
        if (cVar6 == '\0') {
LAB_100a4f553:
          iVar16 = -1;
        }
        else {
          iVar16 = -1;
          if ((bool)(bVar24 | local_3a8 == iVar8)) goto LAB_100a4f549;
        }
      }
      else {
        if (bVar15 == 5) {
          bVar24 = *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar8 * 0xd28) == '\x05';
          goto LAB_100a4f513;
        }
        if (cVar6 == '\0') goto LAB_100a4f553;
        iVar16 = -1;
        if (local_3a8 != iVar8) goto LAB_100a4f55f;
LAB_100a4f549:
        uVar12 = CONCAT71((int7)(uVar12 >> 8),1);
        uVar18 = uVar23 & 0xffffffff;
        iVar16 = (int)uVar23;
      }
    }
LAB_100a4f55f:
    local_38c = (uint)uVar18;
  } while ((uVar23 < 3) && (uVar23 = uVar23 + 1, iVar16 == -1));
  local_39c = (uint)uVar12;
  lVar20 = local_380;
  if (iVar16 != -1) goto LAB_100a4f597;
LAB_100a4fc07:
  lVar20 = local_380;
  if (((*local_3d0 != '\a') || (uVar11 = *(uint *)(local_388 + 0xa04 + local_380), (int)uVar11 < 0))
     || (*(int *)(local_388 + 0xa10 + local_380) != 0)) goto LAB_100a4f597;
  local_38c = uVar11;
LAB_100a4f6fb:
  lVar21 = local_3c0;
  uVar23 = (ulong)(int)uVar11;
  local_398 = uVar23;
  if (-1 < *(int *)(local_3c0 + 0x9a4 + uVar23 * 8)) {
    if ((local_39c & 1) == 0) {
      local_2d8 = CONCAT44(local_2d8._4_4_,uVar11);
      FUN_100a879f8(local_3c0,&local_2d8,&local_3c4);
    }
    else {
      local_3b8 = (float *)CONCAT44(local_3b8._4_4_,(uint)*(byte *)(local_3c0 + 0x9a8 + uVar23 * 8))
      ;
      iVar8 = FUN_1008db542(&local_3a8);
      uVar11 = ((uStack_3a4 & 0xff) - iVar8) + (int)local_3b8;
      if ((int)uVar11 < 0) {
        uVar11 = 0;
      }
      *(uint *)(lVar21 + 0x9a8 + uVar23 * 8) =
           *(uint *)(lVar21 + 0x9a8 + uVar23 * 8) & 0xffffff00 | uVar11;
    }
    lVar20 = local_380;
  }
  uVar23 = DAT_1028261e8;
  if (*(int *)(local_388 + 0xc + lVar20) == *(int *)(lVar14 + 0xd0)) {
    local_c8 = (undefined8 ****)local_b8;
    local_c0 = 0x80;
    local_b8[0] = 0;
    local_d0[0] = 0;
    lVar21 = (long)local_3a8 * 0xd28;
    uVar12 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + lVar21);
    if ((uVar12 < 0x13) && ((0x40460UL >> (uVar12 & 0x3f) & 1) != 0)) {
      lVar20 = FUN_1009094bc(&DAT_1014652a0,DAT_1028261e8 + 0x130 + lVar21);
      lVar21 = uVar23 + 0x98 + lVar21;
      if (lVar20 != 0) {
        lVar21 = lVar20;
      }
      FUN_100ab1816(local_d0,lVar21);
    }
    else {
      FUN_1009b8738(&local_3a8,local_378);
      FUN_100ab186c(local_d0,local_378);
    }
    FUN_100ab16ee(local_378,"ui_picking_up");
    lVar20 = FUN_100919c3a(&DAT_1014652a0,local_378);
    lVar21 = lVar20 + 8;
    if (*(long *)(lVar20 + 8) != 0) {
      lVar21 = *(long *)(lVar20 + 8);
    }
    ppppuVar13 = local_c8;
    if (local_c8 == (undefined8 ****)0x0) {
      ppppuVar13 = &local_c8;
    }
    FUN_1008ee48e(&local_2d8,0x200,lVar21,ppppuVar13);
    if (local_370 != local_360) {
      _free(local_370);
    }
    FUN_100ab16ee(local_378,&local_2d8);
    local_3d4 = 0xffffffff;
    FUN_100a1fcde(local_378,&local_3d4,0);
    if (local_370 != local_360) {
      _free(local_370);
    }
    if (local_c8 != (undefined8 ****)local_b8) {
      _free(local_c8);
    }
    lVar21 = local_3c0;
    lVar20 = local_380;
  }
  lVar5 = local_388 + 0xc;
  if ((local_39c & 1) == 0) {
    *(undefined1 *)(local_398 + 0x9f4 + lVar21) = 0;
    *(ulong *)(lVar21 + 0x9a4 + local_398 * 8) = CONCAT44(uStack_3a4,local_3a8);
    *(undefined4 *)(lVar21 + 0xa14 + local_398 * 4) = 0;
    local_2d8 = CONCAT44(local_2d8._4_4_,0xffffffff);
    uVar10 = *(undefined8 *)(DAT_1028261e8 + 0xcb0 + (long)local_3a8 * 0xd28);
    uVar11 = (uint)uVar10 & 0xff;
    uVar9 = 0;
    if ((uVar11 - 2 < 3) ||
       (((bVar15 = (char)uVar10 - 8, bVar15 < 10 && ((0x307U >> (bVar15 & 0x1f) & 1) != 0)) ||
        (uVar9 = 1, uVar11 == 7)))) {
      local_2d8 = CONCAT44(local_2d8._4_4_,uVar9);
      FUN_1009ba336(lVar21);
      FUN_100a75140(lVar21,&local_2d8,&local_38c);
      if ((DAT_1014b36ec != 0) &&
         (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(lVar21 + 0x9a4 + local_398 * 8) * 0xd28)
          == '\t')) {
        pbVar3 = (byte *)(lVar21 + 0x9a9 + local_398 * 8);
        *pbVar3 = *pbVar3 & 0xf0;
      }
      if ((-1 < *(int *)(local_388 + 0x120 + local_380)) &&
         ((*(byte *)(DAT_1028261e8 + 0xcb3 + (long)local_3a8 * 0xd28) & 0x10) != 0)) {
        local_d0[0] = 0xffffffff;
        FUN_100a75140(lVar21,&local_2d8);
        FUN_100a75294(lVar21);
        if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)local_3a8 * 0xd28) == '\a') {
          local_d0[0] = 1;
          local_378[0] = 0xaa;
          FUN_100a764e6(lVar21);
        }
      }
    }
  }
  FUN_100aa1308(lVar21);
  FUN_100a75294(lVar21);
  if (*(int *)(lVar5 + lVar20) == *(int *)(lVar14 + 0xd0)) {
    FUN_100946b5c(lVar14);
  }
  if (DAT_101464ca8 != 1) {
    _DAT_10145d638 = (long)(int)*param_1;
    _DAT_10145d640 = (long)local_3a8;
    _DAT_10145d648 = (long)(int)*param_2;
    lVar14 = (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208;
    if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar14)) {
      piVar4 = (int *)(DAT_103839480 + 0x1f0 + lVar14);
      lVar21 = 0;
      lVar14 = 0;
      do {
        FUN_1008e41fe(*(long *)(piVar4 + 2) + lVar21,0xffffffcb);
        lVar14 = lVar14 + 1;
        lVar21 = lVar21 + 400;
      } while (lVar14 < *piVar4);
    }
  }
  local_2d8 = CONCAT71(local_2d8._1_7_,1);
  FUN_10094283e(DAT_1018450c8,*param_2);
LAB_100a4f0d5:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

