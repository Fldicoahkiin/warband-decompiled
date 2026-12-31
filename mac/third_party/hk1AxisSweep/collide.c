// hk1AxisSweep::collide(hk1AxisSweep::AabbInt const*, int, hk1AxisSweep::AabbInt const*, int, hkKeyPair*, int, hkPadSpu<int>&)  macOS 0x1007f0980

ulong FUN_1007f0980(uint *param_1,int param_2,uint *param_3,int param_4,uint *param_5,int param_6,
                   int *param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int local_4c;
  uint *local_38;
  
  puVar1 = param_5 + (long)param_6 * 2;
  *param_7 = 0;
  local_4c = param_4;
  local_38 = param_5;
  while( true ) {
    uVar10 = *param_3;
    uVar11 = *param_1;
    while (uVar11 <= uVar10) {
      if (param_2 < 1) goto LAB_1007f0df2;
      uVar11 = param_1[4];
      if (uVar10 <= uVar11) {
        lVar8 = 0x80;
        do {
          uVar10 = param_1[5];
          uVar3 = param_1[1];
          uVar4 = param_1[2];
          uVar5 = param_1[6];
          uVar6 = *(int *)((long)param_3 + lVar8 + -0x6c) - uVar3 |
                  uVar10 - *(int *)((long)param_3 + lVar8 + -0x7c) |
                  uVar5 - *(int *)((long)param_3 + lVar8 + -0x78) |
                  *(int *)((long)param_3 + lVar8 + -0x68) - uVar4;
          uVar7 = *(int *)((long)param_3 + lVar8 + -0x4c) - uVar3 |
                  uVar10 - *(int *)((long)param_3 + lVar8 + -0x5c) |
                  uVar5 - *(int *)((long)param_3 + lVar8 + -0x58) |
                  *(int *)((long)param_3 + lVar8 + -0x48) - uVar4;
          uVar9 = *(int *)((long)param_3 + lVar8 + -0x2c) - uVar3 |
                  uVar10 - *(int *)((long)param_3 + lVar8 + -0x3c) |
                  uVar5 - *(int *)((long)param_3 + lVar8 + -0x38) |
                  *(int *)((long)param_3 + lVar8 + -0x28) - uVar4;
          uVar10 = (*(int *)((long)param_3 + lVar8 + -0xc) - uVar3 |
                    uVar10 - *(int *)((long)param_3 + lVar8 + -0x1c) |
                    uVar5 - *(int *)((long)param_3 + lVar8 + -0x18) |
                   *(int *)((long)param_3 + lVar8 + -8) - uVar4) & 0x80000000;
          if ((uVar10 & uVar7 & uVar6 & uVar9) == 0) {
            if (-1 < (int)uVar6) {
              if (local_38 < puVar1) {
                *local_38 = param_1[3];
                local_38[1] = *(uint *)((long)param_3 + lVar8 + -0x74);
                local_38 = local_38 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((-1 < (int)uVar7) && (*(uint *)((long)param_3 + lVar8 + -0x60) <= uVar11)) {
              if (local_38 < puVar1) {
                *local_38 = param_1[3];
                local_38[1] = *(uint *)((long)param_3 + lVar8 + -0x54);
                local_38 = local_38 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((-1 < (int)uVar9) && (*(uint *)((long)param_3 + lVar8 + -0x40) <= uVar11)) {
              if (local_38 < puVar1) {
                *local_38 = param_1[3];
                local_38[1] = *(uint *)((long)param_3 + lVar8 + -0x34);
                local_38 = local_38 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
            if ((uVar10 == 0) && (*(uint *)((long)param_3 + lVar8 + -0x20) <= uVar11)) {
              if (local_38 < puVar1) {
                *local_38 = param_1[3];
                local_38[1] = *(uint *)((long)param_3 + lVar8 + -0x14);
                local_38 = local_38 + 2;
              }
              else {
                *param_7 = *param_7 + 1;
              }
            }
          }
          puVar2 = (uint *)((long)param_3 + lVar8);
          lVar8 = lVar8 + 0x80;
        } while (*puVar2 <= uVar11);
        uVar10 = *param_3;
      }
      param_2 = param_2 + -1;
      puVar2 = param_1 + 8;
      param_1 = param_1 + 8;
      uVar11 = *puVar2;
    }
    if (local_4c < 1) break;
    uVar10 = param_3[4];
    puVar2 = param_1;
    while (uVar11 <= uVar10) {
      uVar11 = param_3[5];
      uVar3 = param_3[1];
      uVar4 = param_3[2];
      uVar5 = param_3[6];
      uVar6 = puVar2[5] - uVar3 | uVar11 - puVar2[1] | uVar5 - puVar2[2] | puVar2[6] - uVar4;
      uVar7 = puVar2[0xd] - uVar3 | uVar11 - puVar2[9] | uVar5 - puVar2[10] | puVar2[0xe] - uVar4;
      uVar9 = puVar2[0x15] - uVar3 | uVar11 - puVar2[0x11] | uVar5 - puVar2[0x12] |
              puVar2[0x16] - uVar4;
      uVar11 = (puVar2[0x1d] - uVar3 | uVar11 - puVar2[0x19] | uVar5 - puVar2[0x1a] |
               puVar2[0x1e] - uVar4) & 0x80000000;
      if ((uVar11 & uVar7 & uVar6 & uVar9) == 0) {
        if (-1 < (int)uVar6) {
          if (local_38 < puVar1) {
            *local_38 = puVar2[3];
            local_38[1] = param_3[3];
            local_38 = local_38 + 2;
          }
          else {
            *param_7 = *param_7 + 1;
          }
        }
        if ((-1 < (int)uVar7) && (puVar2[8] <= uVar10)) {
          if (local_38 < puVar1) {
            *local_38 = puVar2[0xb];
            local_38[1] = param_3[3];
            local_38 = local_38 + 2;
          }
          else {
            *param_7 = *param_7 + 1;
          }
        }
        if ((-1 < (int)uVar9) && (puVar2[0x10] <= uVar10)) {
          if (local_38 < puVar1) {
            *local_38 = puVar2[0x13];
            local_38[1] = param_3[3];
            local_38 = local_38 + 2;
          }
          else {
            *param_7 = *param_7 + 1;
          }
        }
        if ((uVar11 == 0) && (puVar2[0x18] <= uVar10)) {
          if (local_38 < puVar1) {
            *local_38 = puVar2[0x1b];
            local_38[1] = param_3[3];
            local_38 = local_38 + 2;
          }
          else {
            *param_7 = *param_7 + 1;
          }
        }
      }
      uVar11 = puVar2[0x20];
      puVar2 = puVar2 + 0x20;
    }
    local_4c = local_4c + -1;
    param_3 = param_3 + 8;
  }
LAB_1007f0df2:
  return (ulong)((long)local_38 - (long)param_5) >> 3;
}

