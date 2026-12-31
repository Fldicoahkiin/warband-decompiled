// Missile::update_entity_frame()  macOS 0x100a16b56

void FUN_100a16b56(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_b8 [8];
  undefined8 local_78 [8];
  long local_38;
  
  uVar15 = (undefined4)((ulong)param_2 >> 0x20);
  uVar14 = (undefined4)param_2;
  lVar8 = *(long *)(param_3 + 0x2020);
  if (lVar8 == 0) {
    return;
  }
  if (*(int *)(param_3 + 0x20) == 0) {
    uVar12 = FUN_100a17060(param_3);
    *(undefined8 *)(lVar8 + 0x78) = uVar12;
    *(ulong *)(lVar8 + 0x80) = CONCAT44(uVar15,uVar14);
    lVar8 = *(long *)(param_3 + 0x2020);
    *(undefined8 *)(lVar8 + 0x88) = 0;
    *(undefined4 *)(lVar8 + 0x90) = 0x3f800000;
    FUN_100994f1a(*(long *)(param_3 + 0x2020) + 0x68);
    lVar8 = *(long *)(param_3 + 0x2020);
    if ((*(long **)(lVar8 + 0x110) != *(long **)(lVar8 + 0x108)) &&
       (lVar5 = **(long **)(lVar8 + 0x108), 0 < *(int *)(lVar5 + 0xc0))) {
      plVar6 = (long *)(lVar5 + 0x48);
      lVar8 = 0;
      local_38 = lVar5;
      do {
        if ((long *)plVar6[1] != (long *)*plVar6) {
          lVar4 = *(long *)*plVar6;
          *(undefined8 *)(lVar4 + 0x278) = 0x3f800000;
          *(undefined4 *)(lVar4 + 0x280) = 0;
          *(undefined8 *)(lVar4 + 0x288) = 0x3f80000000000000;
          *(undefined4 *)(lVar4 + 0x290) = 0;
          *(undefined8 *)(lVar4 + 0x298) = 0;
          *(undefined4 *)(lVar4 + 0x2a0) = 0x3f800000;
          *(undefined8 *)(lVar4 + 0x2a8) = 0;
          *(undefined4 *)(lVar4 + 0x2b0) = 0;
          lVar4 = *(long *)*plVar6;
          fVar10 = (float)*(undefined8 *)(lVar4 + 0x278);
          fVar13 = (float)((ulong)*(undefined8 *)(lVar4 + 0x278) >> 0x20);
          fVar11 = *(float *)(lVar4 + 0x280);
          fVar16 = (float)*(undefined8 *)(lVar4 + 0x298);
          fVar17 = (float)((ulong)*(undefined8 *)(lVar4 + 0x298) >> 0x20);
          *(ulong *)(lVar4 + 0x278) =
               CONCAT44(fVar13 * -4.371139e-08 - fVar17,fVar10 * -4.371139e-08 - fVar16);
          *(ulong *)(lVar4 + 0x280) =
               (ulong)(uint)(fVar11 * -4.371139e-08 - *(float *)(lVar4 + 0x2a0));
          *(ulong *)(lVar4 + 0x298) =
               CONCAT44(fVar17 * -4.371139e-08 + fVar13,fVar16 * -4.371139e-08 + fVar10);
          *(ulong *)(lVar4 + 0x2a0) =
               (ulong)(uint)(*(float *)(lVar4 + 0x2a0) * -4.371139e-08 + fVar11);
          if (0.0 < *(float *)(param_3 + 0x205c)) {
            lVar5 = *(long *)*plVar6;
            if ((DAT_101464ca8 != 1) || (fVar11 = 0.0, *(int *)(param_3 + 0x20) == 0)) {
              fVar11 = (float)((&DAT_101843d90)[*(int *)(param_3 + 0x2038)] -
                              *(long *)(param_3 + 0x2040)) / 100000.0;
            }
            uVar12 = ___sincosf_stret(1.5 - *(float *)(param_3 + 0x205c) * fVar11);
            fVar13 = (float)((ulong)uVar12 >> 0x20);
            fVar18 = (float)*(undefined8 *)(lVar5 + 0x278);
            fVar19 = (float)((ulong)*(undefined8 *)(lVar5 + 0x278) >> 0x20);
            fVar11 = *(float *)(lVar5 + 0x280);
            fVar10 = (float)uVar12;
            fVar16 = (float)*(undefined8 *)(lVar5 + 0x288);
            fVar17 = (float)((ulong)*(undefined8 *)(lVar5 + 0x288) >> 0x20);
            *(ulong *)(lVar5 + 0x278) =
                 CONCAT44(fVar10 * fVar17 + fVar13 * fVar19,fVar10 * fVar16 + fVar13 * fVar18);
            *(ulong *)(lVar5 + 0x280) =
                 CONCAT44(fVar13,fVar10 * *(float *)(lVar5 + 0x290) + fVar13 * fVar11);
            *(ulong *)(lVar5 + 0x288) =
                 CONCAT44(fVar17 * fVar13 - fVar10 * fVar19,fVar16 * fVar13 - fVar10 * fVar18);
            *(ulong *)(lVar5 + 0x290) =
                 CONCAT44(fVar13,fVar13 * *(float *)(lVar5 + 0x290) - fVar10 * fVar11);
            lVar5 = local_38;
          }
        }
        lVar8 = lVar8 + 1;
        plVar6 = plVar6 + 3;
      } while (lVar8 < *(int *)(lVar5 + 0xc0));
      lVar8 = *(long *)(param_3 + 0x2020);
    }
    uVar12 = *(undefined8 *)(param_3 + 0x90);
    *(undefined8 *)(lVar8 + 0xa0) = *(undefined8 *)(param_3 + 0x98);
    *(undefined8 *)(lVar8 + 0x98) = uVar12;
    goto switchD_100a16e89_default;
  }
  if (*(char *)(param_3 + 0x1c) != '\0') goto switchD_100a16e89_caseD_1;
  switch(*(int *)(param_3 + 0x20)) {
  case 2:
    *(undefined8 *)(lVar8 + 0xa0) = *(undefined8 *)(param_3 + 0x68);
    *(undefined8 *)(lVar8 + 0x98) = *(undefined8 *)(param_3 + 0x60);
    *(undefined8 *)(lVar8 + 0x90) = *(undefined8 *)(param_3 + 0x58);
    *(undefined8 *)(lVar8 + 0x88) = *(undefined8 *)(param_3 + 0x50);
    *(undefined8 *)(lVar8 + 0x80) = *(undefined8 *)(param_3 + 0x48);
    *(undefined8 *)(lVar8 + 0x78) = *(undefined8 *)(param_3 + 0x40);
    uVar12 = *(undefined8 *)(param_3 + 0x30);
    *(undefined8 *)(lVar8 + 0x70) = *(undefined8 *)(param_3 + 0x38);
    *(undefined8 *)(lVar8 + 0x68) = uVar12;
    break;
  case 3:
    uVar1 = *(uint *)(param_3 + 0x28);
    if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_1018450c8 + 0xc))) {
      lVar5 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
      lVar4 = (ulong)(uVar1 & 0xf) * 0x94a0;
      if ((*(int *)(lVar5 + 8 + lVar4) != 0) &&
         (lVar5 = *(long *)(lVar5 + 0xa38 + lVar4), lVar5 != 0)) {
        piVar2 = *(int **)(lVar5 + 0x338);
        iVar3 = *(int *)(param_3 + 0x2c);
        if (iVar3 < *piVar2) {
          if ((char)piVar2[0x23] == '\0') {
            FUN_1008e1a3c(piVar2);
            iVar3 = *(int *)(param_3 + 0x2c);
          }
          puVar7 = local_78;
          FUN_1008e1484(puVar7,lVar5 + 0x68,*(long *)(piVar2 + 2) + 0x88 + (long)iVar3 * 0x248);
          FUN_100994f1a(puVar7);
          puVar9 = local_b8;
          goto LAB_100a16fee;
        }
      }
    }
  case 1:
switchD_100a16e89_caseD_1:
    *(undefined1 *)(lVar8 + 0x170) = 0;
    break;
  case 4:
    lVar8 = *(long *)(*(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) +
                               (ulong)(*(uint *)(param_3 + 0x24) >> 4) * 8) + 0x268 +
                     (ulong)(*(uint *)(param_3 + 0x24) & 0xf) * 0x2b8);
    if (lVar8 == 0) break;
    puVar7 = (undefined8 *)(lVar8 + 0x68);
    puVar9 = local_78;
LAB_100a16fee:
    FUN_1008e1484(puVar9,puVar7,param_3 + 0x30);
    lVar8 = *(long *)(param_3 + 0x2020);
    *(undefined8 *)(lVar8 + 0xa0) = puVar9[7];
    *(undefined8 *)(lVar8 + 0x98) = puVar9[6];
    *(undefined8 *)(lVar8 + 0x90) = puVar9[5];
    *(undefined8 *)(lVar8 + 0x88) = puVar9[4];
    *(undefined8 *)(lVar8 + 0x80) = puVar9[3];
    *(undefined8 *)(lVar8 + 0x78) = puVar9[2];
    uVar12 = *puVar9;
    *(undefined8 *)(lVar8 + 0x70) = puVar9[1];
    *(undefined8 *)(lVar8 + 0x68) = uVar12;
  }
switchD_100a16e89_default:
  if ((*(long *)(*(long *)(param_3 + 0x2020) + 0x128) !=
       *(long *)(*(long *)(param_3 + 0x2020) + 0x120)) && (*(int *)(param_3 + 0x20) != 0)) {
    FUN_100a172f0(param_3);
  }
  return;
}

