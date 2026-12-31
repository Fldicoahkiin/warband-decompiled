// Mission::get_entry_troop(int, int&, int&, int&, int&, int&, int&)  macOS 0x10094411c

void FUN_10094411c(long param_1,int param_2,int *param_3,uint *param_4,int *param_5,int *param_6,
                  int *param_7,uint *param_8)

{
  uint *puVar1;
  float *pfVar2;
  undefined8 uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  undefined1 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  undefined1 uVar24;
  uint uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  float fVar29;
  int local_70;
  float local_64;
  undefined8 local_40;
  undefined4 local_34;
  
  lVar13 = *(long *)(DAT_103839480 + 0x1d0 + (long)*(int *)(param_1 + 0xc858) * 0x208);
  lVar23 = (long)param_2;
  lVar26 = lVar23 * 0x84;
  puVar1 = (uint *)(lVar13 + lVar26);
  *param_3 = -1;
  *param_4 = 0xffffffff;
  *param_7 = -1;
  *param_8 = 0xffffffff;
  *param_5 = -1;
  iVar9 = (*(uint *)(lVar13 + 4 + lVar26) >> 0xc & 7) - 1;
  *param_6 = iVar9;
  *param_7 = iVar9;
  lVar17 = DAT_1018450c0;
  uVar20 = *(uint *)(lVar13 + 4 + lVar26);
  if ((uVar20 & 0x10) == 0) {
    if ((uVar20 & 4) == 0) {
      if ((uVar20 & 0xc0) != 0) {
        iVar9 = *(int *)(param_1 + 0xcc70);
        if (((iVar9 == 0) && ((uVar20 & 0x40) != 0)) || (((char)uVar20 < '\0' && (iVar9 == 1))))
        goto LAB_1009441e7;
        iVar19 = *(int *)(param_1 + 0xcc74);
        if (iVar9 == 2) {
          if (iVar19 == 0) {
            iVar19 = 0;
            if ((char)uVar20 < '\0') goto LAB_1009441e7;
          }
          else if ((iVar19 == 1) && (iVar19 = 1, (uVar20 & 0x40) != 0)) {
LAB_1009441e7:
            if (*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f8 +
                        (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070) == 0) {
              iVar19 = *(int *)(DAT_1018450c0 + 0x738);
              *param_3 = iVar19;
              iVar9 = -1;
              local_70 = 0;
            }
            else {
              lVar17 = 1 - (long)*(int *)(param_1 + 0xcc74);
              iVar9 = *(int *)(param_1 + 0xcc68 + lVar17 * 4);
              local_70 = 0;
              if (iVar9 < 2) {
                uVar27 = 0;
              }
              else {
                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                uVar27 = (long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)iVar9 & 0xffffffff;
              }
              iVar19 = *(int *)(lVar17 * 0x200 + param_1 + 0xc868 + uVar27 * 4);
              *param_3 = iVar19;
              iVar9 = 1 - *(int *)(param_1 + 0xcc74);
            }
            goto LAB_10094467c;
          }
        }
        iVar9 = *(int *)(param_1 + 0xcc68 + (long)iVar19 * 4);
        if (iVar9 < 2) {
          uVar27 = 0;
        }
        else {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          uVar27 = (long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)iVar9 & 0xffffffff;
        }
        iVar19 = *(int *)((long)iVar19 * 0x200 + param_1 + 0xc868 + uVar27 * 4);
        *param_3 = iVar19;
        iVar9 = *(int *)(param_1 + 0xcc74);
        local_70 = 1;
        goto LAB_10094467c;
      }
      if ((uVar20 & 1) == 0) {
        if ((uVar20 & 2) == 0) {
          *param_3 = *(int *)(DAT_1018450c0 + 0x738);
          *param_6 = 0;
          *param_7 = 0;
          goto LAB_100944433;
        }
        lVar17 = 1 - (long)*(int *)(param_1 + 0xcc74);
        iVar9 = *(int *)(param_1 + 0xcc68 + lVar17 * 4);
        if (iVar9 < 2) {
          uVar27 = 0;
        }
        else {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          uVar27 = (long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)iVar9 & 0xffffffff;
        }
        *param_3 = *(int *)(lVar17 * 0x200 + param_1 + 0xc868 + uVar27 * 4);
        iVar9 = 1 - *(int *)(param_1 + 0xcc74);
        *param_6 = 0;
        *param_7 = 0;
      }
      else {
        iVar9 = *(int *)(param_1 + 0xcc68 + (long)*(int *)(param_1 + 0xcc74) * 4);
        if (iVar9 < 2) {
          uVar27 = 0;
        }
        else {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          uVar27 = (long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)iVar9 & 0xffffffff;
        }
        *param_3 = *(int *)((long)*(int *)(param_1 + 0xcc74) * 0x200 + param_1 + 0xc868 + uVar27 * 4
                           );
        iVar9 = *(int *)(param_1 + 0xcc74);
        *param_6 = 1;
        *param_7 = 1;
      }
    }
    else if (*puVar1 == *(uint *)(param_1 + 0xc860)) {
      *param_5 = *(int *)(DAT_1018450c0 + 0x74c);
LAB_100944433:
      iVar9 = -1;
    }
    else {
      iVar9 = -1;
      if (((*param_5 == -1) && (*(int *)(param_1 + 0xd7a4) == 0)) &&
         (iVar19 = *(int *)(DAT_1018450c0 + 0x141b0), 1 < iVar19)) {
        piVar12 = (int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x1668);
        lVar21 = 1;
        do {
          if ((((piVar12[-1] & 0xffffU) == *(uint *)(param_1 + 0xc85c)) &&
              (((uint)piVar12[-1] >> 0x10 & 0xff) == *puVar1)) && (*piVar12 == 0)) {
            *param_5 = (int)lVar21;
            iVar19 = *(int *)(lVar17 + 0x141b0);
          }
          lVar21 = lVar21 + 1;
          piVar12 = piVar12 + 0x41c;
        } while (lVar21 < iVar19);
      }
    }
  }
  else {
    lVar17 = *(long *)(DAT_1018450c0 + 0x14208);
    lVar21 = (long)*(int *)(param_1 + 0xc85c) * 0x5328 + lVar17;
    lVar11 = lVar23 * 0x98;
    uVar27 = *(long *)(lVar11 + 0x410 + lVar21) + -1 + *(long *)(lVar11 + 0x408 + lVar21);
    *param_5 = *(int *)(*(long *)(*(long *)(lVar11 + 0x3f0 + lVar21) + (uVar27 >> 10) * 8) +
                       (ulong)((uint)uVar27 & 0x3ff) * 4);
    FUN_100924b38(lVar11 + 1000 + (long)*(int *)(param_1 + 0xc85c) * 0x5328 + lVar17);
    if (DAT_101464ca8 != 0) {
      lVar17 = *(long *)(DAT_1018450c0 + 0x14208);
      lVar21 = (long)*(int *)(param_1 + 0xc85c) * 0x5328 + lVar17;
      uVar27 = *(long *)(lVar11 + 0x440 + lVar21) + -1 + *(long *)(lVar11 + 0x438 + lVar21);
      *param_6 = *(int *)(*(long *)(*(long *)(lVar11 + 0x420 + lVar21) + (uVar27 >> 10) * 8) +
                         (ulong)((uint)uVar27 & 0x3ff) * 4);
      lVar21 = (long)*(int *)(param_1 + 0xc85c) * 0x5328 + lVar17;
      uVar27 = *(long *)(lVar11 + 0x470 + lVar21) + -1 + *(long *)(lVar11 + 0x468 + lVar21);
      *param_7 = *(int *)(*(long *)(*(long *)(lVar11 + 0x450 + lVar21) + (uVar27 >> 10) * 8) +
                         (ulong)((uint)uVar27 & 0x3ff) * 4);
      FUN_100924b38(lVar11 + 0x418 + (long)*(int *)(param_1 + 0xc85c) * 0x5328 + lVar17);
      FUN_100924b38(lVar11 + 0x448 +
                    (long)*(int *)(param_1 + 0xc85c) * 0x5328 + *(long *)(DAT_1018450c0 + 0x14208));
    }
    uVar20 = *(uint *)(lVar11 + 0x478 +
                      (long)*(int *)(param_1 + 0xc85c) * 0x5328 + *(long *)(DAT_1018450c0 + 0x14208)
                      );
    if (uVar20 == 0xffff2f33) {
      *param_8 = *(int *)(lVar13 + 0x1c + lVar26) * 0x13 +
                 param_2 * 0x25 + *(int *)(param_1 + 0xc85c) * 0x4f +
                 *(int *)(DAT_1018450c0 + 4) * 0x93;
      iVar9 = -1;
    }
    else {
      *param_8 = uVar20;
      iVar9 = -1;
    }
  }
  iVar19 = *param_3;
  local_70 = -1;
LAB_10094467c:
  if (iVar19 < 0) {
    iVar9 = *param_5;
  }
  else {
    lVar17 = FUN_100909698(DAT_1018450c0 + 0x870);
    uVar20 = *(uint *)(lVar17 + 0x278);
    uVar16 = *(uint *)(lVar13 + 4 + lVar26);
    uVar14 = uVar16 & 0x1000000;
    uVar15 = 0xffffffff;
    if (uVar14 == 0) {
      uVar15 = uVar20;
    }
    if ((int)uVar20 < 1) {
      local_64 = 0.0;
    }
    else {
      uVar3 = *(undefined8 *)(lVar17 + 0x260);
      iVar19 = 0;
      uVar25 = 0;
      do {
        iVar10 = FUN_10090ea90(uVar3,uVar25,0x112);
        iVar19 = iVar19 + iVar10;
        uVar25 = uVar25 + 1;
      } while (uVar20 != uVar25);
      local_64 = (float)iVar19;
    }
    if (iVar9 == -1) {
      uVar25 = 1;
    }
    else {
      uVar25 = *(uint *)(param_1 + 0xcc68 + (long)iVar9 * 4);
    }
    if (-1 < param_2) {
      *(undefined1 *)(param_1 + 0x59c78 + lVar23) = 1;
    }
    if ((int)uVar25 < 1) {
      local_34 = 0;
      uVar24 = 0;
      local_40 = 0;
    }
    else {
      uVar27 = 0;
      local_40 = 0;
      uVar24 = 0;
      local_34 = 0;
      do {
        lVar11 = FUN_100909698(DAT_1018450c0 + 0x870);
        lVar21 = DAT_1018450c0;
        fVar6 = DAT_1014b3628;
        fVar5 = DAT_1014b3624;
        if (0 < (long)*(int *)(lVar11 + 0x278)) {
          pbVar18 = (byte *)(*(long *)(lVar11 + 0x260) + 8);
          uVar22 = 0;
          do {
            if ((*pbVar18 & 1) != 0) break;
            uVar22 = uVar22 + 1;
            pbVar18 = pbVar18 + 0x20;
          } while ((long)uVar22 < (long)*(int *)(lVar11 + 0x278));
          if (0 < (int)uVar22) {
            lVar28 = *(long *)(DAT_1018450c0 + 0x141a8);
            uVar22 = uVar22 & 0xffffffff;
            piVar12 = (int *)(*(long *)(lVar11 + 0x260) + 0x10);
            do {
              lVar11 = (long)piVar12[-3] * 0x1070;
              uVar4 = *(ulong *)(lVar28 + 0x268 + lVar11);
              if ((uVar4 & 0x10) == 0) {
                if (*piVar12 + piVar12[-1] < piVar12[-4]) {
                  *(undefined1 *)(param_1 + 0x59c78 + lVar23) = 0;
                  if (((uVar4 & 0x1000000) == 0) || ((*(byte *)(lVar13 + lVar26 + 9) & 1) != 0)) {
                    uVar7 = 1;
                    if ((uVar4 & 0x4000000) != 0) {
                      local_40 = 1;
                      uVar7 = uVar24;
                    }
                    goto LAB_1009448e3;
                  }
LAB_1009448db:
                  local_34 = 1;
                }
LAB_1009448e0:
                uVar7 = uVar24;
              }
              else {
                if (piVar12[-1] != 0) goto LAB_1009448e0;
                fVar29 = fVar6;
                if (*(int *)(lVar21 + 0x74c) != piVar12[-3]) {
                  fVar29 = fVar5;
                }
                pfVar2 = (float *)(lVar28 + 0x2d8 + lVar11);
                if (!(fVar29 < *pfVar2 || fVar29 == *pfVar2)) goto LAB_1009448e0;
                *(undefined1 *)(param_1 + 0x59c78 + lVar23) = 0;
                uVar7 = 1;
                if (-1 < *(int *)(lVar28 + 0x1048 + lVar11)) goto LAB_1009448db;
              }
LAB_1009448e3:
              uVar24 = uVar7;
              piVar12 = piVar12 + 8;
              uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
          }
        }
        uVar27 = uVar27 + 1;
      } while (uVar27 != uVar25);
    }
    lVar13 = DAT_1018450c0;
    uVar20 = (int)(uVar16 << 7) >> 0x1f & uVar20 - 1;
    if ((*param_3 == *(int *)(DAT_1018450c0 + 0x738)) &&
       (lVar23 = *(long *)(lVar17 + 0x260), *(int *)(lVar23 + 0xc) == 0)) {
      *param_4 = 0;
      *param_5 = *(int *)(lVar13 + 0x74c);
      *(undefined4 *)(lVar23 + 0xc) = 1;
    }
    iVar9 = *param_5;
    if ((uVar20 != uVar15) && (iVar9 == -1)) {
      uVar16 = uVar14 >> 0x17 ^ 2;
      lVar23 = (long)(int)uVar20 << 5;
      lVar26 = (long)(int)uVar20 * 0x80 + 0x164e8;
      do {
        lVar21 = *(long *)(lVar13 + 0x141a8);
        lVar11 = *(long *)(lVar17 + 0x260);
        iVar9 = *(int *)(lVar11 + 4 + lVar23);
        lVar28 = (long)iVar9 * 0x1070;
        if ((*(byte *)(lVar21 + 0x268 + lVar28) & 0x10) == 0) {
          if (*(int *)(lVar11 + 0x10 + lVar23) + *(int *)(lVar11 + 0xc + lVar23) <
              *(int *)(lVar11 + lVar23)) goto LAB_100944a48;
        }
        else if (((*(int *)(lVar11 + 0xc + lVar23) == 0) && (*(int *)(lVar21 + 0x5f8 + lVar28) == 0)
                 ) && ((iVar9 == *(int *)(lVar13 + 0x74c) ||
                       (pfVar2 = (float *)(lVar21 + 0x2d8 + lVar28),
                       DAT_1014b3624 < *pfVar2 || DAT_1014b3624 == *pfVar2)))) {
LAB_100944a48:
          cVar8 = FUN_100948d20(param_1,puVar1,lVar11 + lVar23,uVar20,uVar24,local_40,local_34);
          if ((cVar8 != '\0') &&
             ((lVar13 = *(long *)(lVar17 + 0x260), (*(byte *)(lVar21 + 0x268 + lVar28) & 0x10) != 0
              || (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
                 (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <=
                 (float)(*(int *)(lVar13 + lVar23) - *(int *)(lVar13 + 0x10 + lVar23)) / local_64 +
                 0.25)))) {
            *param_4 = uVar20;
            iVar9 = *(int *)(lVar13 + 4 + lVar23);
            *param_5 = iVar9;
            lVar21 = DAT_1018450c0;
            if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + (long)iVar9 * 0x1070) & 0x10
                ) == 0) {
              uVar14 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              DAT_1012c4b10 = uVar14;
              *param_8 = uVar14 >> 0x10 & 0x7fff;
              if ((uVar20 < 0x20) &&
                 (uVar27 = (ulong)*(int *)(lVar13 + 0xc + lVar23), uVar27 < 0x20)) {
                if (*param_3 == *(int *)(lVar21 + 0x738)) {
                  *param_8 = *(uint *)(lVar26 + lVar21 + uVar27 * 4);
                }
              }
              else {
                DAT_1012c4b10 = uVar14 * 0x343fd + 0x269ec3;
                *param_8 = DAT_1012c4b10 >> 0x10 & 0x7fff;
              }
            }
            piVar12 = (int *)(lVar13 + 0xc + lVar23);
            *piVar12 = *piVar12 + 1;
          }
        }
        iVar9 = *param_5;
        if (((uVar15 - uVar16) + 1 == uVar20) || (iVar9 != -1)) break;
        uVar20 = uVar20 + (uVar16 - 1);
        lVar23 = lVar23 + (ulong)uVar16 * 0x20 + -0x20;
        lVar26 = lVar26 + (ulong)uVar16 * 0x80 + -0x80;
        lVar13 = DAT_1018450c0;
      } while( true );
    }
  }
  if ((-1 < iVar9) &&
     (lVar13 = *(long *)(DAT_1018450c0 + 0x141a8),
     *(undefined4 *)(lVar13 + 0x5f8 + (long)iVar9 * 0x1070) = 1,
     (*(byte *)(lVar13 + 0x268 + (long)*param_5 * 0x1070) & 0x10) != 0)) {
    *param_8 = 0xffffffff;
  }
  if (*param_6 == -1) {
    *param_6 = local_70;
    *param_7 = local_70;
  }
  return;
}

