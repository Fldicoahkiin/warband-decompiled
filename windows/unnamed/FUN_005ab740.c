// FUN_005ab740  Windows 0x5ab740

undefined4 __fastcall FUN_005ab740(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *local_28;
  int local_24 [2];
  float local_1c;
  float local_18;
  float local_14;
  float local_10 [4];
  
  iVar10 = 0;
  piVar13 = (int *)0x0;
  bVar6 = false;
  bVar7 = false;
  bVar4 = false;
  local_28 = (int *)0x0;
  if (*(int *)(param_1 + 0x5c) == 0) {
    piVar8 = *(int **)(param_1 + 0x2c);
    if (piVar8 == (int *)0x0) {
      return 0;
    }
    do {
      if ((char)piVar8[4] != '\0') {
        if (iVar10 < 2) {
          local_24[iVar10] = (int)piVar8;
        }
        iVar10 = iVar10 + 1;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
  }
  else {
    piVar8 = *(int **)(param_1 + 0x3c);
    if (piVar8 == (int *)0x0) {
      return 0;
    }
    do {
      if ((char)piVar8[6] != '\0') {
        if (iVar10 < 2) {
          local_24[0] = piVar8[1];
          local_24[1] = piVar8[2];
        }
        iVar10 = iVar10 + 2;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
  }
  iVar12 = local_24[1];
  if (iVar10 != 2) {
    return 0;
  }
  bVar5 = false;
  bVar3 = false;
  if (local_24[0] == *(int *)(param_1 + 0x60)) {
    bVar3 = true;
  }
  else if (local_24[1] == *(int *)(param_1 + 0x60)) {
    bVar5 = true;
  }
  piVar8 = *(int **)(param_1 + 0x3c);
  if (piVar8 == (int *)0x0) {
    return 0;
  }
  do {
    iVar10 = 0;
    if ((piVar8[1] == local_24[0]) || (piVar8[2] == local_24[0])) {
      if (piVar8[5] == 1) {
        bVar6 = true;
        piVar13 = local_28;
      }
      iVar10 = 1;
    }
    if ((piVar8[1] == local_24[1]) || (piVar8[2] == local_24[1])) {
      if (piVar8[5] == 1) {
        bVar7 = true;
        piVar13 = local_28;
      }
      iVar10 = iVar10 + 1;
    }
    if (iVar10 == 2) {
      bVar4 = true;
      piVar13 = piVar8;
      local_28 = piVar8;
    }
    piVar8 = (int *)*piVar8;
  } while (piVar8 != (int *)0x0);
  if (!bVar4) {
    if (!bVar6) {
      return 0;
    }
    if (!bVar7) {
      return 0;
    }
    if (bVar5) {
      *(undefined4 *)(local_24[0] + 4) = *(undefined4 *)(local_24[1] + 4);
      *(undefined4 *)(local_24[0] + 8) = *(undefined4 *)(local_24[1] + 8);
      fVar9 = *(float *)(local_24[1] + 0xc);
LAB_005ababd:
      *(float *)(local_24[0] + 0xc) = fVar9;
    }
    else if (!bVar3) {
      local_10[0] = *(float *)(local_24[1] + 4) + *(float *)(local_24[0] + 4);
      local_10[1] = *(float *)(local_24[1] + 8) + *(float *)(local_24[0] + 8);
      local_10[2] = *(float *)(local_24[1] + 0xc) + *(float *)(local_24[0] + 0xc);
      local_1c = local_10[0] * 0.5;
      *(float *)(local_24[0] + 4) = local_1c;
      local_18 = local_10[1] * 0.5;
      *(float *)(local_24[0] + 8) = local_18;
      fVar9 = local_10[2] * 0.5;
      local_14 = fVar9;
      goto LAB_005ababd;
    }
    for (puVar2 = *(undefined4 **)(param_1 + 0x3c); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[1] == local_24[1]) {
        puVar2[1] = local_24[0];
      }
      else if (puVar2[2] == local_24[1]) {
        puVar2[2] = local_24[0];
      }
    }
    for (iVar10 = *(int *)(param_1 + 0x4c); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x10)) {
      iVar11 = 0;
      if (0 < *(int *)(iVar10 + 0x44)) {
        piVar13 = (int *)(iVar10 + 0x34);
        do {
          if (*piVar13 == local_24[1]) {
            *piVar13 = local_24[0];
          }
          iVar11 = iVar11 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar11 < *(int *)(iVar10 + 0x44));
      }
    }
    goto LAB_005abb16;
  }
  if ((piVar13[3] != 0) && (*(int *)(piVar13[3] + 0x44) == 3)) {
    return 0;
  }
  if ((piVar13[4] != 0) && (*(int *)(piVar13[4] + 0x44) == 3)) {
    return 0;
  }
  if (bVar5) {
    *(undefined4 *)(local_24[0] + 4) = *(undefined4 *)(local_24[1] + 4);
    *(undefined4 *)(local_24[0] + 8) = *(undefined4 *)(local_24[1] + 8);
    fVar9 = *(float *)(local_24[1] + 0xc);
LAB_005ab8f7:
    *(float *)(local_24[0] + 0xc) = fVar9;
  }
  else if (!bVar3) {
    local_1c = *(float *)(local_24[0] + 4) + *(float *)(local_24[1] + 4);
    local_18 = *(float *)(local_24[0] + 8) + *(float *)(local_24[1] + 8);
    local_14 = *(float *)(local_24[0] + 0xc) + *(float *)(local_24[1] + 0xc);
    local_10[0] = local_1c * 0.5;
    *(float *)(local_24[0] + 4) = local_10[0];
    local_10[1] = local_18 * 0.5;
    *(float *)(local_24[0] + 8) = local_18 * 0.5;
    fVar9 = local_14 * 0.5;
    local_10[2] = fVar9;
    goto LAB_005ab8f7;
  }
  for (piVar8 = *(int **)(param_1 + 0x3c); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    if (piVar8[1] == local_24[1]) {
      if (piVar8 != piVar13) {
        piVar8[1] = local_24[0];
      }
    }
    else if ((piVar8[2] == local_24[1]) && (piVar8 != piVar13)) {
      piVar8[2] = local_24[0];
    }
  }
  iVar10 = *(int *)(param_1 + 0x4c);
  if (iVar10 != 0) {
LAB_005ab930:
    iVar11 = 0;
    if (0 < *(int *)(iVar10 + 0x44)) {
      piVar13 = (int *)(iVar10 + 0x34);
      do {
        if (*piVar13 == local_24[1]) {
          *piVar13 = local_24[0];
        }
        iVar11 = iVar11 + 1;
        piVar13 = piVar13 + 1;
      } while (iVar11 < *(int *)(iVar10 + 0x44));
    }
    iVar14 = *(int *)(iVar10 + 0x44);
    iVar11 = 0;
    if (0 < iVar14) {
      do {
        if (*(int **)(iVar10 + iVar11 * 4) == local_28) {
          if (iVar14 == 4) {
            if (3 < iVar11) goto LAB_005ab9c2;
            piVar13 = (int *)(iVar10 + iVar11 * 4);
            iVar14 = iVar11;
            goto LAB_005ab990;
          }
          break;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar14);
    }
    goto LAB_005aba23;
  }
LAB_005abb16:
  FUN_00585500(local_24[1]);
  FUN_005ab4c0(iVar12);
LAB_005abb30:
  piVar13 = *(int **)(param_1 + 0x3c);
  do {
    if (piVar13 == (int *)0x0) {
      return 1;
    }
    piVar8 = (int *)*piVar13;
    if (piVar8 != (int *)0x0) {
      do {
        if (((piVar13[1] == piVar8[1]) || (piVar13[1] == piVar8[2])) &&
           ((piVar13[2] == piVar8[1] || (piVar13[2] == piVar8[2])))) {
          iVar10 = *(int *)(param_1 + 0x4c);
          goto joined_r0x005abb87;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
    piVar13 = (int *)*piVar13;
  } while( true );
LAB_005ab990:
  do {
    iVar1 = *piVar13;
    *(int *)((int)piVar13 + ((int)local_10 - iVar10)) = iVar1;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0xc) == iVar10) {
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
LAB_005ab9ad:
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
        *(undefined4 *)(iVar1 + 0x10) = 0;
      }
      else if (*(int *)(iVar1 + 0x10) == iVar10) goto LAB_005ab9ad;
      *piVar13 = 0;
    }
    iVar14 = iVar14 + 1;
    piVar13 = piVar13 + 1;
  } while (iVar14 < *(int *)(iVar10 + 0x44));
LAB_005ab9c2:
  iVar11 = iVar11 + 1;
  if (iVar11 < *(int *)(iVar10 + 0x44)) {
    piVar13 = (int *)(iVar10 + -4 + iVar11 * 4);
    do {
      iVar14 = *piVar13;
      iVar1 = *(int *)((int)piVar13 + (int)local_10 + (4 - iVar10));
      if (iVar14 != 0) {
        if (*(int *)(iVar14 + 0xc) == iVar10) {
          *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x10);
LAB_005ab9f1:
          *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
          *(undefined4 *)(iVar14 + 0x10) = 0;
        }
        else if (*(int *)(iVar14 + 0x10) == iVar10) goto LAB_005ab9f1;
        *piVar13 = 0;
      }
      if (iVar1 != 0) {
        *piVar13 = iVar1;
        *(int *)(iVar1 + 0xc + *(int *)(iVar1 + 0x14) * 4) = iVar10;
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      }
      piVar13[0xd] = piVar13[0xe];
      iVar11 = iVar11 + 1;
      piVar13 = piVar13 + 1;
    } while (iVar11 < *(int *)(iVar10 + 0x44));
  }
  *(int *)(iVar10 + 0x44) = *(int *)(iVar10 + 0x44) + -1;
LAB_005aba23:
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) goto LAB_005abb16;
  goto LAB_005ab930;
joined_r0x005abb87:
  if (iVar10 == 0) goto LAB_005abbdb;
  iVar12 = 0;
  if (0 < *(int *)(iVar10 + 0x44)) {
    do {
      if (*(int **)(iVar10 + iVar12 * 4) == piVar8) {
        iVar11 = *(int *)(iVar10 + iVar12 * 4);
        if (iVar11 != 0) {
          if (*(int *)(iVar11 + 0xc) == iVar10) {
            *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar11 + 0x10);
LAB_005abbb8:
            *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + -1;
            *(undefined4 *)(iVar11 + 0x10) = 0;
          }
          else if (*(int *)(iVar11 + 0x10) == iVar10) goto LAB_005abbb8;
          *(undefined4 *)(iVar10 + iVar12 * 4) = 0;
        }
        *(int **)(iVar10 + iVar12 * 4) = piVar13;
        piVar13[piVar13[5] + 3] = iVar10;
        piVar13[5] = piVar13[5] + 1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(iVar10 + 0x44));
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  goto joined_r0x005abb87;
LAB_005abbdb:
  FUN_00590e40(piVar8);
  goto LAB_005abb30;
}

