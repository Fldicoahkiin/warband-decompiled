// FUN_0040fb90  Windows 0x40fb90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0040fb90(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  float *pfVar16;
  int *piVar17;
  int local_78;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar16 = local_40;
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *pfVar16 = *param_2;
    param_2 = param_2 + 1;
    pfVar16 = pfVar16 + 1;
  }
  local_40[0] = local_2c - local_28 * 0.0;
  local_40[1] = local_28 * 0.0 - local_30;
  local_1c = 0.0;
  local_20 = 0.0;
  local_18 = 1.0;
  local_40[2] = local_30 * 0.0 - local_2c * 0.0;
  FUN_0040f340(local_40);
  fVar5 = local_1c * local_40[2];
  fVar4 = local_18 * local_40[1];
  fVar3 = local_40[0] * local_18;
  fVar2 = local_20 * local_40[2];
  fVar7 = local_40[1] * local_20;
  fVar6 = local_1c * local_40[0];
  if (*(int *)(param_1 + 0x5c) == 2) {
    if (DAT_00dd8018 != (undefined4 *)0x0) {
      FUN_0040f510(DAT_00dd8018);
      DAT_00dd8018 = (undefined4 *)0x0;
      _DAT_00dd801c = 0;
      _DAT_00dd8024 = 0;
    }
    if (DAT_00dd8028 != (undefined4 *)0x0) {
      FUN_0040f510(DAT_00dd8028);
      DAT_00dd8028 = (undefined4 *)0x0;
      _DAT_00dd802c = 0;
      _DAT_00dd8034 = 0;
    }
    if (DAT_00dd8038 != 0) {
      FUN_0040f550(DAT_00dd8038);
      DAT_00dd8038 = 0;
      DAT_00dd803c = 0;
      _DAT_00dd8044 = 0;
    }
    for (puVar11 = *(undefined4 **)(param_1 + 0x2c); puVar11 != (undefined4 *)0x0;
        puVar11 = (undefined4 *)*puVar11) {
      puVar11[5] = 0xffffffff;
    }
    for (puVar11 = *(undefined4 **)(param_1 + 0x3c); puVar11 != (undefined4 *)0x0;
        puVar11 = (undefined4 *)*puVar11) {
      puVar11[0xd] = 0xffffffff;
    }
    puVar11 = DAT_00dd8028;
    for (iVar13 = *(int *)(param_1 + 0x4c); DAT_00dd8028 = puVar11, iVar13 != 0;
        iVar13 = *(int *)(iVar13 + 0x10)) {
      if (*(char *)(iVar13 + 0x5c) != '\0') {
        piVar17 = (int *)(DAT_00dd8040 + 0x10);
        if (*(int *)(DAT_00dd8040 + 0x10) == 0) {
          FUN_00410690();
        }
        iVar1 = *piVar17;
        *piVar17 = *(int *)(iVar1 + 0x10);
        FUN_0040f460();
        if (DAT_00dd8038 == 0) {
          DAT_00dd8038 = iVar1;
        }
        else {
          *(int *)(DAT_00dd803c + 0x10) = iVar1;
        }
        _DAT_00dd8044 = _DAT_00dd8044 + 1;
        DAT_00dd803c = iVar1;
        *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(iVar13 + 0x44);
        local_78 = 0;
        if (0 < *(int *)(iVar13 + 0x44)) {
          piVar17 = (int *)(iVar13 + 0x34);
          do {
            iVar14 = *(int *)(*piVar17 + 0x14);
            puVar11 = (undefined4 *)0x0;
            if ((-1 < iVar14) && (puVar11 = DAT_00dd8018, 0 < iVar14)) {
              do {
                iVar14 = iVar14 + -1;
                puVar11 = (undefined4 *)*puVar11;
              } while (iVar14 != 0);
            }
            if (puVar11 == (undefined4 *)0x0) {
              puVar11 = (undefined4 *)FUN_00410750((int *)&DAT_00dd8018);
              iVar14 = *piVar17;
              fVar8 = *(float *)(iVar14 + 4) - local_10;
              fVar9 = *(float *)(iVar14 + 8) - local_c;
              fVar10 = *(float *)(iVar14 + 0xc) - local_8;
              puVar11[1] = fVar8 * local_40[0] + fVar9 * local_40[1] + fVar10 * local_40[2];
              puVar11[2] = (fVar7 - fVar6) * fVar10 +
                           fVar8 * (fVar5 - fVar4) + (fVar3 - fVar2) * fVar9;
              iVar14 = 0;
              puVar11[3] = fVar8 * local_20 + local_1c * fVar9 + local_18 * fVar10;
              for (puVar15 = DAT_00dd8018; puVar15 != (undefined4 *)0x0;
                  puVar15 = (undefined4 *)*puVar15) {
                if (puVar15 == puVar11) goto LAB_0040fea2;
                iVar14 = iVar14 + 1;
              }
              iVar14 = -1;
LAB_0040fea2:
              *(int *)(*piVar17 + 0x14) = iVar14;
            }
            *(undefined4 **)((iVar1 - iVar13) + (int)piVar17) = puVar11;
            iVar14 = *(int *)(piVar17[-0xd] + 0x34);
            puVar11 = (undefined4 *)0x0;
            if ((-1 < iVar14) && (puVar11 = DAT_00dd8028, 0 < iVar14)) {
              do {
                iVar14 = iVar14 + -1;
                puVar11 = (undefined4 *)*puVar11;
              } while (iVar14 != 0);
            }
            if (puVar11 == (undefined4 *)0x0) {
              puVar11 = (undefined4 *)FUN_004107d0((int *)&DAT_00dd8028);
              if (puVar11 != (undefined4 *)0x0) {
                iVar14 = 0;
                for (puVar15 = DAT_00dd8028; puVar15 != (undefined4 *)0x0;
                    puVar15 = (undefined4 *)*puVar15) {
                  if (puVar15 == puVar11) goto LAB_0040fefe;
                  iVar14 = iVar14 + 1;
                }
              }
              iVar14 = -1;
LAB_0040fefe:
              *(int *)(piVar17[-0xd] + 0x34) = iVar14;
              if ((undefined4 *)piVar17[-0xd] != (undefined4 *)0x0) {
                iVar14 = 0;
                for (puVar15 = *(undefined4 **)(param_1 + 0x3c); puVar15 != (undefined4 *)0x0;
                    puVar15 = (undefined4 *)*puVar15) {
                  if (puVar15 == (undefined4 *)piVar17[-0xd]) goto LAB_0040ff26;
                  iVar14 = iVar14 + 1;
                }
              }
              iVar14 = -1;
LAB_0040ff26:
              puVar11[0xd] = iVar14;
            }
            iVar14 = *(int *)(iVar1 + local_78 * 4);
            if (iVar14 != 0) {
              if (*(int *)(iVar14 + 0xc) == iVar1) {
                *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x10);
LAB_0040ff47:
                *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
                *(undefined4 *)(iVar14 + 0x10) = 0;
              }
              else if (*(int *)(iVar14 + 0x10) == iVar1) goto LAB_0040ff47;
              *(undefined4 *)(iVar1 + local_78 * 4) = 0;
            }
            if (puVar11 != (undefined4 *)0x0) {
              *(undefined4 **)(iVar1 + local_78 * 4) = puVar11;
              puVar11[puVar11[5] + 3] = iVar1;
              puVar11[5] = puVar11[5] + 1;
            }
            local_78 = local_78 + 1;
            piVar17 = piVar17 + 1;
          } while (local_78 < *(int *)(iVar13 + 0x44));
        }
      }
      puVar11 = DAT_00dd8028;
    }
    if (puVar11 != (undefined4 *)0x0) {
      do {
        iVar13 = puVar11[0xd];
        puVar15 = (undefined4 *)0x0;
        if ((-1 < iVar13) && (puVar15 = *(undefined4 **)(param_1 + 0x3c), 0 < iVar13)) {
          do {
            iVar13 = iVar13 + -1;
            puVar15 = (undefined4 *)*puVar15;
          } while (iVar13 != 0);
        }
        iVar13 = *(int *)(puVar15[1] + 0x14);
        puVar12 = (undefined4 *)0x0;
        if ((-1 < iVar13) && (puVar12 = DAT_00dd8018, 0 < iVar13)) {
          do {
            iVar13 = iVar13 + -1;
            puVar12 = (undefined4 *)*puVar12;
          } while (iVar13 != 0);
        }
        puVar11[1] = puVar12;
        iVar13 = *(int *)(puVar15[2] + 0x14);
        puVar15 = (undefined4 *)0x0;
        if ((-1 < iVar13) && (puVar15 = DAT_00dd8018, 0 < iVar13)) {
          do {
            iVar13 = iVar13 + -1;
            puVar15 = (undefined4 *)*puVar15;
          } while (iVar13 != 0);
        }
        puVar11[2] = puVar15;
        puVar11 = (undefined4 *)*puVar11;
      } while (puVar11 != (undefined4 *)0x0);
    }
  }
  return;
}

