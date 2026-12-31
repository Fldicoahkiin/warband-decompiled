// hk1AxisSweep::collide(hk1AxisSweep::AabbInt const*, int, hk1AxisSweep::AabbInt const*, int, hkKeyPair*, int, hkPadSpu<int>&)  Windows 0x760ca0

int FUN_00760ca0(uint *param_1,int param_2,uint *param_3,int param_4,uint *param_5,int param_6,
                int *param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *local_14;
  
  puVar2 = param_5 + param_6 * 2;
  *param_7 = 0;
  puVar7 = param_3;
  local_14 = param_5;
  puVar5 = param_1;
  do {
    if (*puVar7 < *puVar5) {
      uVar3 = puVar7[4];
      if (*puVar5 < uVar3) {
        puVar5 = puVar5 + 9;
        do {
          uVar8 = puVar7[6];
          uVar4 = puVar7[5];
          uVar11 = puVar7[1];
          uVar10 = (uVar8 - puVar5[1] | puVar5[4] - uVar11 | puVar5[5] - puVar7[2] | uVar4 - *puVar5
                   ) & 0x80000000;
          uVar9 = (uVar4 - puVar5[-8] | uVar8 - puVar5[-7] | puVar5[-4] - uVar11 |
                  puVar5[-3] - puVar7[2]) & 0x80000000;
          uVar11 = (uVar4 - puVar5[8] | uVar8 - puVar5[9] | puVar5[0xc] - uVar11 |
                   puVar5[0xd] - param_3[2]) & 0x80000000;
          uVar8 = (uVar8 - puVar5[0x11] | uVar4 - puVar5[0x10] | puVar5[0x14] - param_3[1] |
                  puVar5[0x15] - param_3[2]) & 0x80000000;
          if ((uVar9 & uVar8 & uVar11 & uVar10) == 0) {
            if (uVar9 == 0) {
              if (local_14 < puVar2) {
                *local_14 = puVar5[-6];
                local_14[1] = param_3[3];
                local_14 = local_14 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((uVar10 == 0) && (puVar5[-1] <= uVar3)) {
              if (local_14 < puVar2) {
                *local_14 = puVar5[2];
                local_14[1] = param_3[3];
                local_14 = local_14 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((uVar11 == 0) && (puVar5[7] <= uVar3)) {
              if (local_14 < puVar2) {
                *local_14 = puVar5[10];
                local_14[1] = param_3[3];
                local_14 = local_14 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((uVar8 == 0) && (puVar5[0xf] <= uVar3)) {
              if (local_14 < puVar2) {
                *local_14 = puVar5[0x12];
                local_14[1] = param_3[3];
                local_14 = local_14 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
          }
          puVar1 = puVar5 + 0x17;
          puVar5 = puVar5 + 0x20;
          puVar7 = param_3;
        } while (*puVar1 < uVar3);
        puVar5 = param_1;
      }
      puVar7 = puVar7 + 8;
      iVar6 = param_4 + -1;
      param_3 = puVar7;
      param_4 = iVar6;
    }
    else {
      uVar3 = puVar5[4];
      if (*puVar7 < uVar3) {
        puVar7 = puVar7 + 9;
        do {
          uVar8 = puVar5[6];
          uVar4 = puVar5[5];
          uVar11 = puVar5[1];
          uVar9 = (uVar4 - puVar7[-8] | uVar8 - puVar7[-7] | puVar7[-4] - uVar11 |
                  puVar7[-3] - puVar5[2]) & 0x80000000;
          uVar10 = (uVar4 - puVar7[8] | uVar8 - puVar7[9] | puVar7[0xc] - uVar11 |
                   puVar7[0xd] - param_1[2]) & 0x80000000;
          uVar11 = (uVar8 - puVar7[1] | puVar7[4] - uVar11 | puVar7[5] - puVar5[2] | uVar4 - *puVar7
                   ) & 0x80000000;
          uVar8 = (uVar4 - puVar7[0x10] | uVar8 - puVar7[0x11] | puVar7[0x14] - param_1[1] |
                  puVar7[0x15] - param_1[2]) & 0x80000000;
          if ((uVar11 & uVar8 & uVar10 & uVar9) == 0) {
            if (uVar9 == 0) {
              if (local_14 < puVar2) {
                *local_14 = param_1[3];
                local_14[1] = puVar7[-6];
                local_14 = local_14 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((uVar11 == 0) && (puVar7[-1] <= uVar3)) {
              if (local_14 < puVar2) {
                *local_14 = param_1[3];
                local_14[1] = puVar7[2];
                local_14 = local_14 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((uVar10 == 0) && (puVar7[7] <= uVar3)) {
              if (local_14 < puVar2) {
                *local_14 = param_1[3];
                local_14[1] = puVar7[10];
                local_14 = local_14 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((uVar8 == 0) && (puVar7[0xf] <= uVar3)) {
              if (local_14 < puVar2) {
                uVar8 = puVar7[0x12];
                *local_14 = param_1[3];
                local_14[1] = uVar8;
                local_14 = local_14 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
          }
          puVar1 = puVar7 + 0x17;
          puVar7 = puVar7 + 0x20;
          puVar5 = param_1;
        } while (*puVar1 < uVar3);
        puVar7 = param_3;
      }
      puVar5 = puVar5 + 8;
      iVar6 = param_2 + -1;
      param_1 = puVar5;
      param_2 = iVar6;
    }
  } while (0 < iVar6);
  return (int)local_14 - (int)param_5 >> 3;
}

