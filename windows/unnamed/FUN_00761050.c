// FUN_00761050  Windows 0x761050

int FUN_00761050(uint *param_1,int param_2,uint *param_3,uint *param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puStack_1c;
  uint *puStack_10;
  
  puVar1 = param_3 + (int)param_4 * 2;
  *param_5 = 0;
  param_2 = param_2 + -1;
  puStack_1c = param_3;
  if (0 < param_2) {
    do {
      param_4 = param_1 + 8;
      uVar2 = param_1[4];
      if (*param_4 < uVar2) {
        puVar4 = param_1 + 0x11;
        puStack_10 = param_4;
        do {
          uVar5 = param_1[6];
          uVar3 = param_1[5];
          uVar8 = param_1[1];
          uVar6 = (uVar3 - puVar4[-8] | uVar5 - puVar4[-7] | puVar4[-4] - uVar8 |
                  puVar4[-3] - param_1[2]) & 0x80000000;
          uVar7 = (uVar5 - puVar4[1] | puVar4[4] - uVar8 | puVar4[5] - param_1[2] | uVar3 - *puVar4)
                  & 0x80000000;
          uVar8 = (uVar3 - puVar4[8] | uVar5 - puVar4[9] | puVar4[0xc] - uVar8 |
                  puVar4[0xd] - param_1[2]) & 0x80000000;
          uVar5 = (uVar3 - puVar4[0x10] | uVar5 - puVar4[0x11] | puVar4[0x14] - param_1[1] |
                  puVar4[0x15] - param_1[2]) & 0x80000000;
          if ((uVar6 & uVar5 & uVar8 & uVar7) == 0) {
            if (uVar6 == 0) {
              if (puStack_1c < puVar1) {
                *puStack_1c = param_1[3];
                puStack_1c[1] = puVar4[-6];
                puStack_1c = puStack_1c + 2;
              }
              else {
                *param_5 = *param_5 + 1;
              }
            }
            if ((uVar7 == 0) && (puVar4[-1] <= uVar2)) {
              if (puStack_1c < puVar1) {
                *puStack_1c = param_1[3];
                puStack_1c[1] = puVar4[2];
                puStack_1c = puStack_1c + 2;
              }
              else {
                *param_5 = *param_5 + 1;
              }
            }
            if ((uVar8 == 0) && (puVar4[7] <= uVar2)) {
              if (puStack_1c < puVar1) {
                *puStack_1c = param_1[3];
                puStack_1c[1] = puVar4[10];
                puStack_1c = puStack_1c + 2;
              }
              else {
                *param_5 = *param_5 + 1;
              }
            }
            if ((uVar5 == 0) && (puVar4[0xf] <= uVar2)) {
              if (puStack_1c < puVar1) {
                *puStack_1c = param_1[3];
                puStack_1c[1] = puVar4[0x12];
                puStack_1c = puStack_1c + 2;
              }
              else {
                *param_5 = *param_5 + 1;
              }
            }
          }
          puStack_10 = puStack_10 + 0x20;
          puVar4 = puVar4 + 0x20;
        } while (*puStack_10 < uVar2);
      }
      param_2 = param_2 + -1;
      param_1 = param_4;
    } while (0 < param_2);
  }
  return (int)puStack_1c - (int)param_3 >> 3;
}

