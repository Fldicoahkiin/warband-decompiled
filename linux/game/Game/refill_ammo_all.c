// Game::refill_ammo_all()  Linux 0xeeaec0

/* Game::refill_ammo_all() */

void __thiscall Game::refill_ammo_all(Game *this)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  Item IVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  long lVar13;
  Item *pIVar14;
  uint *puVar15;
  Item *pIVar16;
  uint uVar17;
  uint *puVar18;
  Item *pIVar19;
  int *piVar20;
  long lVar21;
  uint *puVar22;
  long lVar23;
  int iVar24;
  long lVar25;
  float fVar26;
  Item *local_68;
  long local_60;
  int local_3c;
  
  lVar25 = item_kinds;
  if (*(int *)(this + 0x141b0) < 1) {
    lVar13 = *(long *)(this + 0x141a8);
  }
  else {
    iVar24 = 0;
    local_60 = 0;
    lVar13 = *(long *)(this + 0x141a8);
    do {
      if (*(int *)(this + 0x74c) == iVar24) {
        lVar13 = lVar13 + local_60;
        puVar15 = (uint *)(lVar13 + 0x2f4);
        do {
          if (0 < (int)puVar15[-1]) {
            cVar6 = Item_kind::is_auto_refilled
                              ((Item_kind *)((long)(int)puVar15[-1] * 0xd28 + lVar25));
            lVar25 = item_kinds;
            if ((cVar6 != '\0') && (0 < (int)puVar15[-1])) {
              lVar23 = (long)(int)puVar15[-1] * 0xd28 + item_kinds;
              bVar3 = *(byte *)(lVar23 + 0xcb0);
              if (((bVar3 - 5 & 0xfffffffb) < 2) || (bVar3 - 0x10 < 3)) {
                *puVar15 = *puVar15 & 0xffffff00;
              }
              else if ((bVar3 < 0x14) && ((0x80082UL >> ((ulong)bVar3 & 0x3f) & 1) != 0)) {
                uVar7 = *(uint *)(lVar23 + 0xcd0);
                if ((uVar7 == 0) && (bVar3 == 1)) {
                  uVar17 = *puVar15;
                  switch(uVar17 >> 0x18) {
                  default:
                    uVar10 = 100;
                    goto LAB_00eeb856;
                  case 1:
                    uVar7 = 100;
switchD_00eeb9db_caseD_1:
                    uVar7 = uVar7 - 0x38;
                    break;
                  case 5:
                    uVar7 = 100;
switchD_00eeb9db_caseD_5:
                    uVar7 = uVar7 - 0x1a;
                    break;
                  case 0x12:
                    uVar7 = 100;
switchD_00eeb9db_caseD_12:
                    uVar7 = uVar7 + 10;
                    break;
                  case 0x19:
                    uVar7 = 100;
switchD_00eeb9db_caseD_19:
                    uVar7 = uVar7 + 0x2f;
                    break;
                  case 0x1b:
                    uVar7 = 100;
switchD_00eeb9db_caseD_1b:
                    uVar7 = uVar7 + 0x53;
                    break;
                  case 0x1d:
                    uVar7 = 100;
switchD_00eeb9db_caseD_1d:
                    uVar7 = uVar7 + 0x9b;
                    break;
                  case 0x20:
                    uVar7 = 100;
switchD_00eeb9db_caseD_20:
                    uVar7 = uVar7 + 5;
                  }
switchD_00eeb9db_caseD_0:
                  if ((int)uVar7 < 1) {
                    uVar7 = 1;
                  }
                  uVar10 = uVar7;
                }
                else {
                  uVar17 = *puVar15;
                  uVar10 = 0;
                  if (uVar7 != 0) {
                    switch(uVar17 >> 0x18) {
                    case 1:
                      goto switchD_00eeb9db_caseD_1;
                    case 5:
                      goto switchD_00eeb9db_caseD_5;
                    case 0x12:
                      goto switchD_00eeb9db_caseD_12;
                    case 0x19:
                      goto switchD_00eeb9db_caseD_19;
                    case 0x1b:
                      goto switchD_00eeb9db_caseD_1b;
                    case 0x1d:
                      goto switchD_00eeb9db_caseD_1d;
                    case 0x20:
                      goto switchD_00eeb9db_caseD_20;
                    }
                    goto switchD_00eeb9db_caseD_0;
                  }
                }
LAB_00eeb856:
                *puVar15 = uVar17 & 0xffff0000 | uVar10;
              }
            }
          }
          puVar15 = puVar15 + 2;
        } while ((uint *)(lVar13 + 0x5f4) != puVar15);
        pIVar19 = (Item *)(lVar13 + 0x1008);
LAB_00eeb8e9:
        do {
          if (0 < *(int *)pIVar19) {
            cVar6 = Item_kind::is_auto_refilled
                              ((Item_kind *)((long)*(int *)pIVar19 * 0xd28 + lVar25));
            lVar25 = item_kinds;
            if ((cVar6 == '\0') || (*(int *)pIVar19 < 1)) {
              pIVar19 = pIVar19 + 8;
              if ((Item *)(lVar13 + 0x1058) == pIVar19) break;
              goto LAB_00eeb8e9;
            }
            bVar3 = *(byte *)(item_kinds + 0xcb0 + (long)*(int *)pIVar19 * 0xd28);
            if (((bVar3 - 5 & 0xfffffffb) < 2) || (bVar3 - 0x10 < 3)) {
              *(uint *)(pIVar19 + 4) = *(uint *)(pIVar19 + 4) & 0xffffff00;
            }
            else if ((bVar3 < 0x14) && ((0x80082UL >> ((ulong)bVar3 & 0x3f) & 1) != 0)) {
              uVar7 = Item::max_hitpoints(pIVar19);
              *(uint *)(pIVar19 + 4) = uVar7 | *(uint *)(pIVar19 + 4) & 0xffff0000;
            }
          }
          pIVar19 = pIVar19 + 8;
        } while ((Item *)(lVar13 + 0x1058) != pIVar19);
        lVar13 = *(long *)(this + 0x141a8);
        lVar23 = lVar13 + local_60;
        puVar15 = (uint *)(lVar23 + 0x2f4);
        puVar18 = (uint *)(lVar23 + 0x5f4);
        puVar11 = (uint *)(lVar23 + 0x100c);
        puVar22 = (uint *)(lVar23 + 0x105c);
      }
      else {
        lVar23 = lVar13 + local_60;
        puVar15 = (uint *)(lVar23 + 0x2f4);
        puVar18 = (uint *)(lVar23 + 0x5f4);
        puVar11 = puVar15;
        do {
          if (0 < (int)puVar11[-1]) {
            lVar21 = (long)(int)puVar11[-1] * 0xd28 + lVar25;
            bVar3 = *(byte *)(lVar21 + 0xcb0);
            if (((bVar3 - 5 & 0xfffffffb) < 2) || (bVar3 - 0x10 < 3)) {
              *puVar11 = *puVar11 & 0xffffff00;
            }
            else if ((bVar3 < 0x14) && ((0x80082UL >> ((ulong)bVar3 & 0x3f) & 1) != 0)) {
              uVar7 = *(uint *)(lVar21 + 0xcd0);
              if ((uVar7 == 0) && (bVar3 == 1)) {
                uVar17 = *puVar11;
                switch(uVar17 >> 0x18) {
                default:
                  uVar10 = 100;
                  goto LAB_00eeafd9;
                case 1:
                  uVar7 = 100;
switchD_00eeb75f_caseD_1:
                  uVar7 = uVar7 - 0x38;
                  break;
                case 5:
                  uVar7 = 100;
switchD_00eeb75f_caseD_5:
                  uVar7 = uVar7 - 0x1a;
                  break;
                case 0x12:
                  uVar7 = 100;
switchD_00eeb75f_caseD_12:
                  uVar7 = uVar7 + 10;
                  break;
                case 0x19:
                  uVar7 = 100;
switchD_00eeb75f_caseD_19:
                  uVar7 = uVar7 + 0x2f;
                  break;
                case 0x1b:
                  uVar7 = 100;
switchD_00eeb75f_caseD_1b:
                  uVar7 = uVar7 + 0x53;
                  break;
                case 0x1d:
                  uVar7 = 100;
switchD_00eeb75f_caseD_1d:
                  uVar7 = uVar7 + 0x9b;
                  break;
                case 0x20:
                  uVar7 = 100;
switchD_00eeb75f_caseD_20:
                  uVar7 = uVar7 + 5;
                }
switchD_00eeb75f_caseD_0:
                if ((int)uVar7 < 1) {
                  uVar7 = 1;
                }
                uVar10 = uVar7;
              }
              else {
                uVar17 = *puVar11;
                uVar10 = 0;
                if (uVar7 != 0) {
                  switch(uVar17 >> 0x18) {
                  case 1:
                    goto switchD_00eeb75f_caseD_1;
                  case 5:
                    goto switchD_00eeb75f_caseD_5;
                  case 0x12:
                    goto switchD_00eeb75f_caseD_12;
                  case 0x19:
                    goto switchD_00eeb75f_caseD_19;
                  case 0x1b:
                    goto switchD_00eeb75f_caseD_1b;
                  case 0x1d:
                    goto switchD_00eeb75f_caseD_1d;
                  case 0x20:
                    goto switchD_00eeb75f_caseD_20;
                  }
                  goto switchD_00eeb75f_caseD_0;
                }
              }
LAB_00eeafd9:
              *puVar11 = uVar17 & 0xffff0000 | uVar10;
            }
          }
          puVar11 = puVar11 + 2;
        } while (puVar18 != puVar11);
        puVar11 = (uint *)(lVar23 + 0x100c);
        puVar22 = (uint *)(lVar23 + 0x105c);
        puVar12 = puVar11;
        do {
          while ((int)puVar12[-1] < 1) {
LAB_00eeb115:
            puVar12 = puVar12 + 2;
            if (puVar22 == puVar12) goto LAB_00eeb13b;
          }
          lVar23 = (long)(int)puVar12[-1] * 0xd28 + lVar25;
          bVar3 = *(byte *)(lVar23 + 0xcb0);
          if ((1 < (bVar3 - 5 & 0xfffffffb)) && (2 < bVar3 - 0x10)) {
            if ((0x13 < bVar3) || ((0x80082UL >> ((ulong)bVar3 & 0x3f) & 1) == 0))
            goto LAB_00eeb115;
            uVar7 = *(uint *)(lVar23 + 0xcd0);
            if ((uVar7 == 0) && (bVar3 == 1)) {
              uVar17 = *puVar12;
              switch(uVar17 >> 0x18) {
              default:
                uVar10 = 100;
                goto LAB_00eeb109;
              case 1:
                uVar7 = 100;
switchD_00eebc21_caseD_1:
                uVar7 = uVar7 - 0x38;
                break;
              case 5:
                uVar7 = 100;
switchD_00eebc21_caseD_5:
                uVar7 = uVar7 - 0x1a;
                break;
              case 0x12:
                uVar7 = 100;
switchD_00eebc21_caseD_12:
                uVar7 = uVar7 + 10;
                break;
              case 0x19:
                uVar7 = 100;
switchD_00eebc21_caseD_19:
                uVar7 = uVar7 + 0x2f;
                break;
              case 0x1b:
                uVar7 = 100;
switchD_00eebc21_caseD_1b:
                uVar7 = uVar7 + 0x53;
                break;
              case 0x1d:
                uVar7 = 100;
switchD_00eebc21_caseD_1d:
                uVar7 = uVar7 + 0x9b;
                break;
              case 0x20:
                uVar7 = 100;
switchD_00eebc21_caseD_20:
                uVar7 = uVar7 + 5;
              }
switchD_00eebc21_caseD_0:
              uVar10 = uVar7;
              if ((int)uVar7 < 1) {
                uVar10 = 1;
              }
            }
            else {
              uVar10 = 0;
              uVar17 = *puVar12;
              if (uVar7 != 0) {
                switch(uVar17 >> 0x18) {
                case 1:
                  goto switchD_00eebc21_caseD_1;
                case 5:
                  goto switchD_00eebc21_caseD_5;
                case 0x12:
                  goto switchD_00eebc21_caseD_12;
                case 0x19:
                  goto switchD_00eebc21_caseD_19;
                case 0x1b:
                  goto switchD_00eebc21_caseD_1b;
                case 0x1d:
                  goto switchD_00eebc21_caseD_1d;
                case 0x20:
                  goto switchD_00eebc21_caseD_20;
                }
                goto switchD_00eebc21_caseD_0;
              }
            }
LAB_00eeb109:
            *puVar12 = uVar17 & 0xffff0000 | uVar10;
            goto LAB_00eeb115;
          }
          *puVar12 = *puVar12 & 0xffffff00;
          puVar12 = puVar12 + 2;
        } while (puVar22 != puVar12);
      }
LAB_00eeb13b:
      do {
        if (0 < (int)puVar15[-1]) {
          lVar23 = (long)(int)puVar15[-1] * 0xd28 + lVar25;
          bVar3 = *(byte *)(lVar23 + 0xcb0);
          if ((bVar3 == 9) || (bVar3 - 0x10 < 2)) {
            if (((bVar3 - 5 & 0xfffffffb) < 2) || (bVar3 - 0x10 < 3)) {
              *puVar15 = *puVar15 & 0xffffff00;
            }
            else if ((bVar3 < 0x14) && ((0x80082UL >> ((ulong)bVar3 & 0x3f) & 1) != 0)) {
              uVar7 = *(uint *)(lVar23 + 0xcd0);
              if ((uVar7 == 0) && (bVar3 == 1)) {
                uVar17 = *puVar15;
                switch(uVar17 >> 0x18) {
                default:
                  uVar10 = 100;
                  goto LAB_00eeb269;
                case 1:
                  uVar7 = 100;
switchD_00eeb71f_caseD_1:
                  uVar7 = uVar7 - 0x38;
                  break;
                case 5:
                  uVar7 = 100;
switchD_00eeb71f_caseD_5:
                  uVar7 = uVar7 - 0x1a;
                  break;
                case 0x12:
                  uVar7 = 100;
switchD_00eeb71f_caseD_12:
                  uVar7 = uVar7 + 10;
                  break;
                case 0x19:
                  uVar7 = 100;
switchD_00eeb71f_caseD_19:
                  uVar7 = uVar7 + 0x2f;
                  break;
                case 0x1b:
                  uVar7 = 100;
switchD_00eeb71f_caseD_1b:
                  uVar7 = uVar7 + 0x53;
                  break;
                case 0x1d:
                  uVar7 = 100;
switchD_00eeb71f_caseD_1d:
                  uVar7 = uVar7 + 0x9b;
                  break;
                case 0x20:
                  uVar7 = 100;
switchD_00eeb71f_caseD_20:
                  uVar7 = uVar7 + 5;
                }
switchD_00eeb71f_caseD_0:
                if ((int)uVar7 < 1) {
                  uVar7 = 1;
                }
                uVar10 = uVar7;
              }
              else {
                uVar17 = *puVar15;
                uVar10 = 0;
                if (uVar7 != 0) {
                  switch(uVar17 >> 0x18) {
                  case 1:
                    goto switchD_00eeb71f_caseD_1;
                  case 5:
                    goto switchD_00eeb71f_caseD_5;
                  case 0x12:
                    goto switchD_00eeb71f_caseD_12;
                  case 0x19:
                    goto switchD_00eeb71f_caseD_19;
                  case 0x1b:
                    goto switchD_00eeb71f_caseD_1b;
                  case 0x1d:
                    goto switchD_00eeb71f_caseD_1d;
                  case 0x20:
                    goto switchD_00eeb71f_caseD_20;
                  }
                  goto switchD_00eeb71f_caseD_0;
                }
              }
LAB_00eeb269:
              *puVar15 = uVar17 & 0xffff0000 | uVar10;
            }
          }
        }
        puVar15 = puVar15 + 2;
      } while (puVar18 != puVar15);
LAB_00eeb1d2:
      do {
        if (0 < (int)puVar11[-1]) {
          lVar23 = (long)(int)puVar11[-1] * 0xd28 + lVar25;
          bVar3 = *(byte *)(lVar23 + 0xcb0);
          if ((bVar3 - 0x10 < 2) || (bVar3 == 9)) {
            if (((bVar3 - 5 & 0xfffffffb) < 2) || (bVar3 - 0x10 < 3)) {
              *puVar11 = *puVar11 & 0xffffff00;
            }
            else if ((bVar3 < 0x14) && ((0x80082UL >> ((ulong)bVar3 & 0x3f) & 1) != 0)) {
              uVar7 = *(uint *)(lVar23 + 0xcd0);
              if ((uVar7 == 0) && (bVar3 == 1)) {
                uVar17 = *puVar11;
                switch(uVar17 >> 0x18) {
                default:
                  uVar7 = 100;
                  goto LAB_00eeb2c7;
                case 1:
                  uVar7 = 100;
switchD_00eebc09_caseD_1:
                  uVar7 = uVar7 - 0x38;
                  break;
                case 5:
                  uVar7 = 100;
switchD_00eebc09_caseD_5:
                  uVar7 = uVar7 - 0x1a;
                  break;
                case 0x12:
                  uVar7 = 100;
switchD_00eebc09_caseD_12:
                  uVar7 = uVar7 + 10;
                  break;
                case 0x19:
                  uVar7 = 100;
switchD_00eebc09_caseD_19:
                  uVar7 = uVar7 + 0x2f;
                  break;
                case 0x1b:
                  uVar7 = 100;
switchD_00eebc09_caseD_1b:
                  uVar7 = uVar7 + 0x53;
                  break;
                case 0x1d:
                  uVar7 = 100;
switchD_00eebc09_caseD_1d:
                  uVar7 = uVar7 + 0x9b;
                  break;
                case 0x20:
                  uVar7 = 100;
switchD_00eebc09_caseD_20:
                  uVar7 = uVar7 + 5;
                }
switchD_00eebc09_caseD_0:
                if ((int)uVar7 < 1) {
                  uVar7 = 1;
                }
              }
              else {
                uVar17 = *puVar11;
                if (uVar7 != 0) {
                  switch(uVar17 >> 0x18) {
                  case 1:
                    goto switchD_00eebc09_caseD_1;
                  case 5:
                    goto switchD_00eebc09_caseD_5;
                  case 0x12:
                    goto switchD_00eebc09_caseD_12;
                  case 0x19:
                    goto switchD_00eebc09_caseD_19;
                  case 0x1b:
                    goto switchD_00eebc09_caseD_1b;
                  case 0x1d:
                    goto switchD_00eebc09_caseD_1d;
                  case 0x20:
                    goto switchD_00eebc09_caseD_20;
                  }
                  goto switchD_00eebc09_caseD_0;
                }
                uVar7 = 0;
              }
LAB_00eeb2c7:
              puVar15 = puVar11 + 2;
              *puVar11 = uVar17 & 0xffff0000 | uVar7;
              puVar11 = puVar15;
              if (puVar22 == puVar15) break;
              goto LAB_00eeb1d2;
            }
          }
        }
        puVar11 = puVar11 + 2;
      } while (puVar22 != puVar11);
      iVar24 = iVar24 + 1;
      local_60 = local_60 + 0x1070;
    } while (iVar24 < *(int *)(this + 0x141b0));
  }
  local_3c = 0x5a;
  lVar13 = (long)*(int *)(this + 0x74c) * 0x1070 + lVar13;
  if ((*(byte *)(lVar13 + 0x268) & 0x10) != 0) {
    local_3c = 0x60;
    uVar7 = *(ushort *)(lVar13 + 0x2a6) & 0xf;
    if ((int)skills._6220_4_ < (int)uVar7) {
      uVar7 = skills._6220_4_;
    }
    if (uVar7 < 0xb) {
      local_3c = *(int *)(&DAT_0142d100 + (ulong)uVar7 * 4);
    }
  }
  iVar24 = 0;
  pIVar14 = (Item *)(lVar13 + 0x1058);
  local_68 = (Item *)(lVar13 + 0x1008);
  pIVar19 = local_68;
  do {
    while ((0 < *(int *)pIVar19 &&
           (*(byte *)(lVar25 + 0xcb0 + (long)*(int *)pIVar19 * 0xd28) - 0x10 < 2))) {
      pIVar16 = pIVar19 + 4;
      pIVar19 = pIVar19 + 8;
      iVar24 = iVar24 + (uint)(byte)*pIVar16;
      if (pIVar14 == pIVar19) goto LAB_00eeb3b9;
    }
    pIVar19 = pIVar19 + 8;
  } while (pIVar14 != pIVar19);
LAB_00eeb3b9:
  if (local_3c < 1) {
    uVar7 = 0;
  }
  else {
    piVar20 = (int *)(lVar13 + 0x2f0);
    piVar2 = (int *)(lVar13 + 0x2f8 + (ulong)(local_3c - 1) * 8);
    do {
      while ((0 < *piVar20 && (*(byte *)(lVar25 + 0xcb0 + (long)*piVar20 * 0xd28) - 0x10 < 2))) {
        pbVar1 = (byte *)(piVar20 + 1);
        piVar20 = piVar20 + 2;
        iVar24 = iVar24 + (uint)*pbVar1;
        if (piVar20 == piVar2) goto LAB_00eeb418;
      }
      piVar20 = piVar20 + 2;
    } while (piVar20 != piVar2);
LAB_00eeb418:
    uVar7 = 0;
    puVar15 = (uint *)(lVar13 + 0x2f4);
    puVar18 = (uint *)(lVar13 + 0x2fc + (ulong)(local_3c - 1) * 8);
LAB_00eeb43d:
    do {
      if ((0 < (int)puVar15[-1]) &&
         (lVar23 = (long)(int)puVar15[-1] * 0xd28 + lVar25, *(char *)(lVar23 + 0xcb0) == '\x12')) {
        uVar17 = *(uint *)(lVar23 + 0xcf4);
        if (uVar17 == 0) {
          iVar8 = 0;
LAB_00eeb4c5:
          uVar10 = *puVar15;
          iVar8 = iVar8 - (uVar10 & 0xff);
          if (iVar24 < iVar8) {
            iVar8 = iVar24;
          }
          if (iVar8 < 1) goto LAB_00eeb430;
          uVar7 = uVar7 + iVar8;
          iVar24 = iVar24 - iVar8;
          uVar9 = iVar8 + (uVar10 & 0xff);
          if (uVar17 != 0) {
            if (uVar10 >> 0x18 == 0x2a) goto LAB_00eeb500;
            goto LAB_00eeb563;
          }
          uVar9 = 0;
        }
        else {
          uVar10 = *puVar15;
          if (uVar10 >> 0x18 == 0x2a) {
            fVar26 = floorf((float)(int)uVar17 * 0.13);
            iVar8 = (int)fVar26;
            if (0.5 < (float)(int)uVar17 * 0.13 - fVar26) {
              iVar8 = (int)fVar26 + 1;
            }
            if (iVar8 < 1) {
              iVar8 = 1;
            }
            iVar8 = iVar8 + uVar17;
            goto LAB_00eeb4c5;
          }
          iVar8 = uVar17 - (uVar10 & 0xff);
          if (iVar24 < iVar8) {
            iVar8 = iVar24;
          }
          if (iVar8 < 1) goto LAB_00eeb430;
          uVar7 = uVar7 + iVar8;
          iVar24 = iVar24 - iVar8;
          uVar9 = (uVar10 & 0xff) + iVar8;
          if (uVar10 >> 0x18 == 0x2a) {
LAB_00eeb500:
            fVar26 = floorf((float)(int)uVar17 * 0.13);
            iVar8 = (int)fVar26;
            if (0.5 < (float)(int)uVar17 * 0.13 - fVar26) {
              iVar8 = (int)fVar26 + 1;
            }
            if (iVar8 < 1) {
              iVar8 = 1;
            }
            uVar17 = uVar17 + iVar8;
          }
LAB_00eeb563:
          if ((int)uVar17 <= (int)uVar9) {
            uVar9 = uVar17;
          }
        }
        uVar9 = uVar9 | uVar10 & 0xffffff00;
        *puVar15 = uVar9;
        if ((int)puVar15[-1] < 0) {
          iVar8 = 0;
        }
        else {
          iVar5 = *(int *)(lVar25 + 0xcf4 + (long)(int)puVar15[-1] * 0xd28);
          iVar8 = 0;
          if (iVar5 != 0) {
            if (uVar9 >> 0x18 == 0x2a) {
              fVar26 = floorf((float)iVar5 * 0.13);
              iVar8 = (int)fVar26 + 1;
              if ((float)iVar5 * 0.13 - fVar26 <= 0.5) {
                iVar8 = (int)fVar26;
              }
              if (iVar8 < 1) {
                iVar8 = 1;
              }
              iVar8 = iVar8 + iVar5;
            }
            else {
              iVar8 = iVar5;
            }
          }
        }
        if ((int)(iVar8 - (uint)(byte)*puVar15) < 1) {
          puVar15[-1] = 0xffffffff;
          puVar15 = puVar15 + 2;
          if (puVar15 == puVar18) break;
          goto LAB_00eeb43d;
        }
      }
LAB_00eeb430:
      puVar15 = puVar15 + 2;
    } while (puVar15 != puVar18);
  }
  pIVar19 = local_68;
  do {
    if ((0 < *(int *)pIVar19) &&
       (*(char *)(lVar25 + 0xcb0 + (long)*(int *)pIVar19 * 0xd28) == '\x12')) {
      uVar10 = Item::max_ammo(pIVar19);
      uVar17 = *(uint *)(pIVar19 + 4) & 0xff;
      iVar8 = uVar10 - uVar17;
      if (iVar24 < iVar8) {
        iVar8 = iVar24;
      }
      if (0 < iVar8) {
        uVar7 = uVar7 + iVar8;
        iVar24 = iVar24 - iVar8;
        uVar17 = iVar8 + uVar17;
        if ((int)uVar10 <= (int)uVar17) {
          uVar17 = uVar10;
        }
        *(uint *)(pIVar19 + 4) = uVar17 | *(uint *)(pIVar19 + 4) & 0xffffff00;
        iVar8 = Item::max_ammo(pIVar19);
        if ((int)(iVar8 - (uVar17 & 0xff)) < 1) {
          *(undefined4 *)pIVar19 = 0xffffffff;
        }
      }
    }
    pIVar19 = pIVar19 + 8;
  } while (pIVar14 != pIVar19);
LAB_00eeba81:
  do {
    if (0 < *(int *)local_68) {
      if (1 < *(byte *)((long)*(int *)local_68 * 0xd28 + item_kinds + 0xcb0) - 0x10) {
        local_68 = local_68 + 8;
        if (pIVar14 == local_68) break;
        goto LAB_00eeba81;
      }
      IVar4 = local_68[4];
      if (IVar4 != (Item)0x0) {
        if ((int)uVar7 < (int)(uint)(byte)IVar4) {
          if ((int)uVar7 < 1) goto LAB_00eeba71;
          uVar17 = 0;
          uVar10 = uVar7;
        }
        else {
          uVar17 = uVar7 - (byte)IVar4;
          uVar10 = (uint)(byte)IVar4;
        }
        uVar7 = uVar17;
        Item::refill(local_68,uVar10);
      }
    }
LAB_00eeba71:
    local_68 = local_68 + 8;
  } while (pIVar14 != local_68);
  if (0 < local_3c) {
    pIVar19 = (Item *)(lVar13 + 0x2f8 + (ulong)(local_3c - 1) * 8);
    pIVar14 = (Item *)(lVar13 + 0x2f0);
    do {
      while ((0 < *(int *)pIVar14 &&
             (*(byte *)((long)*(int *)pIVar14 * 0xd28 + item_kinds + 0xcb0) - 0x10 < 2))) {
        IVar4 = pIVar14[4];
        if (IVar4 == (Item)0x0) break;
        if ((int)uVar7 < (int)(uint)(byte)IVar4) {
          if ((int)uVar7 < 1) break;
          uVar17 = 0;
          uVar10 = uVar7;
        }
        else {
          uVar17 = uVar7 - (byte)IVar4;
          uVar10 = (uint)(byte)IVar4;
        }
        uVar7 = uVar17;
        pIVar16 = pIVar14 + 8;
        Item::refill(pIVar14,uVar10);
        pIVar14 = pIVar16;
        if (pIVar19 == pIVar16) {
          return;
        }
      }
      pIVar14 = pIVar14 + 8;
    } while (pIVar19 != pIVar14);
  }
  return;
}

