// Meta_mission::finish_mission()  macOS 0x1009b78a6

void FUN_1009b78a6(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  
  lVar10 = DAT_1018450c8;
  FUN_100aad306(0);
  lVar6 = DAT_1018450c0;
  if (((DAT_101464ca8 == 0) && ((*(uint *)(lVar10 + 0xd77c) & 0x10000) != 0)) &&
     (DAT_1018450c0 != 0)) {
    uVar8 = 0;
    do {
      if (uVar8 < 10) {
        *(undefined8 *)
         ((long)*(int *)(lVar6 + 0x74c) * 0x1070 + *(long *)(lVar6 + 0x141a8) + 0x1008 + uVar8 * 8)
             = *(undefined8 *)(lVar10 + 0x3d8 + uVar8 * 8);
      }
      *(undefined8 *)
       ((long)*(int *)(lVar6 + 0x74c) * 0x1070 + *(long *)(lVar6 + 0x141a8) + 0x2f0 + uVar8 * 8) =
           *(undefined8 *)(lVar10 + 0xd8 + uVar8 * 8);
      uVar8 = uVar8 + 1;
    } while (uVar8 != 0x60);
  }
  FUN_1009b7f2a(lVar6);
  lVar6 = DAT_1018450c8;
  if (((DAT_1018453a8 != '\0') && ((*(byte *)(DAT_1018450c8 + 0xd77c) & 1) == 0)) ||
     ((-1 < (long)DAT_101845234 &&
      ((*(byte *)(DAT_103839480 + 0x130 + (long)DAT_101845234 * 0x208) & 0x10) != 0)))) {
    iVar7 = *(int *)(DAT_1018450c8 + 8);
    if (iVar7 < 1) {
      uVar13 = 0;
    }
    else {
      uVar13 = 0;
      do {
        if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar13 >> 4) * 8) + 8 +
                    (ulong)(uVar13 & 0xf) * 0x94a0) != 0) break;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < iVar7);
    }
LAB_1009b79d0:
    lVar10 = DAT_1018450c0;
    if ((int)uVar13 < iVar7) {
      lVar5 = *(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar13 >> 4) * 8);
      lVar14 = (ulong)(uVar13 & 0xf) * 0x94a0;
      if (*(int *)(lVar5 + 0x2c + lVar14) == 0) {
        iVar7 = *(int *)(lVar5 + 0x978 + lVar14);
        if ((iVar7 < 0) || (*(int *)(lVar5 + 0x97c + lVar14) < 0)) {
          iVar7 = *(int *)(lVar5 + 0x2d0 + lVar14);
          lVar12 = (long)iVar7 * 0x1070;
          if (((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar12) & 0x10) != 0) &&
             (*(undefined4 *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 + lVar12) =
                   *(undefined4 *)(lVar5 + 0x9288 + lVar14), iVar7 == *(int *)(lVar10 + 0x74c))) {
            piVar2 = (int *)(lVar5 + 0x2d0 + lVar14);
            uVar9 = FUN_100909698(lVar10 + 0x870,*(undefined4 *)(lVar10 + 0x738));
            iVar7 = FUN_10090fe2c(uVar9,9);
            fVar16 = 0.0;
            if (0.0 <= (float)piVar2[0x23ec] - (float)piVar2[0x23ee]) {
              fVar16 = (float)piVar2[0x23ec] - (float)piVar2[0x23ee];
            }
            *(float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 + (long)*piVar2 * 0x1070) =
                 fVar16 * ((float)iVar7 * 0.05 + 0.1) +
                 *(float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 + (long)*piVar2 * 0x1070);
          }
        }
        else {
          puVar1 = (undefined4 *)(lVar5 + 0x97c + lVar14);
          lVar10 = *(long *)(DAT_1018450c0 + 0x141a8);
          iVar11 = puVar1[-0x1ab];
          lVar12 = (long)iVar11 * 0x1070;
          uVar8 = *(ulong *)(lVar10 + 0x268 + lVar12);
          if ((((uVar8 & 0x10) == 0) && (iVar7 == *(int *)(DAT_1018450c0 + 0x738))) &&
             (0 < *(int *)(lVar10 + 0x288 + lVar12))) {
            fVar16 = (float)*(int *)(lVar5 + 0x92a8 + lVar14);
            iVar7 = *(int *)(lVar10 + 0x2e8 + lVar12);
            piVar2 = (int *)(lVar10 + 0x2e8 + (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070);
            iVar11 = iVar7 - *piVar2;
            if (iVar11 != 0 && *piVar2 <= iVar7) {
              fVar16 = fVar16 * (7.0 / ((float)iVar11 + 7.0));
            }
            uVar9 = FUN_100909698(DAT_1018450c0 + 0x870);
            FUN_100910048(uVar9,*puVar1,(int)fVar16);
            lVar10 = *(long *)(DAT_1018450c0 + 0x141a8);
            iVar11 = puVar1[-0x1ab];
            uVar8 = *(ulong *)(lVar10 + 0x268 + (long)iVar11 * 0x1070);
          }
          lVar12 = DAT_1018450c0;
          piVar2 = (int *)(lVar5 + 0x978 + lVar14);
          if ((uVar8 & 0x10) != 0) {
            *(undefined4 *)(lVar10 + 0x2d8 + (long)iVar11 * 0x1070) =
                 *(undefined4 *)(lVar5 + 0x9288 + lVar14);
            uVar9 = FUN_100909698(lVar12 + 0x870,*piVar2);
            iVar7 = FUN_10090fe2c(uVar9,9);
            fVar15 = *(float *)(lVar5 + 0x9280 + lVar14) - *(float *)(lVar5 + 0x9288 + lVar14);
            fVar16 = 0.0;
            if (0.0 <= fVar15) {
              fVar16 = fVar15;
            }
            *(float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 +
                      (long)(int)puVar1[-0x1ab] * 0x1070) =
                 fVar16 * ((float)iVar7 * 0.05 + 0.1) +
                 *(float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 +
                           (long)(int)puVar1[-0x1ab] * 0x1070);
          }
          iVar7 = *(int *)(lVar5 + 0x34 + lVar14);
          if (iVar7 == 4) {
            FUN_1009b8480(lVar5 + lVar14,0);
            iVar7 = *piVar2;
            if (iVar7 == *(int *)(DAT_1018450c0 + 0x738)) {
              uVar3 = *puVar1;
              uVar4 = *(undefined4 *)(lVar5 + 0x2e0 + lVar14);
              uVar9 = 1;
LAB_1009b7d41:
              FUN_1009b84e8(DAT_1018450c0 + 0x164e8,iVar7,uVar3,uVar4,uVar9);
            }
          }
          else if (iVar7 == 5) {
            FUN_1009b8480(lVar5 + lVar14,1);
            iVar7 = *piVar2;
            if (iVar7 == *(int *)(DAT_1018450c0 + 0x738)) {
              uVar3 = *puVar1;
              uVar4 = *(undefined4 *)(lVar5 + 0x2e0 + lVar14);
              uVar9 = 0;
              goto LAB_1009b7d41;
            }
          }
        }
      }
      uVar13 = uVar13 + 1;
      iVar7 = *(int *)(lVar6 + 8);
      if ((int)uVar13 < iVar7) {
        do {
          if (*(int *)(*(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar13 >> 4) * 8) + 8 +
                      (ulong)(uVar13 & 0xf) * 0x94a0) != 0) break;
          uVar13 = uVar13 + 1;
        } while ((int)uVar13 < iVar7);
      }
      goto LAB_1009b79d0;
    }
    if ((DAT_1018450f4 < 5) && ((0x1aU >> (DAT_1018450f4 & 0x1f) & 1) != 0)) {
      FUN_1009b83e8(*(undefined4 *)(DAT_1018450c0 + 0x738));
      if (-1 < DAT_1018450e0) {
        FUN_1009b83e8();
      }
      if (-1 < DAT_1018450e4) {
        FUN_1009b83e8();
        return;
      }
    }
  }
  return;
}

