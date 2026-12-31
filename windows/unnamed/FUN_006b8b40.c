// FUN_006b8b40  Windows 0x6b8b40

void __thiscall FUN_006b8b40(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  LPVOID this;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int local_134;
  int local_12c;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  undefined4 local_100 [7];
  undefined4 local_e4;
  undefined4 local_e0;
  int local_d0;
  int local_cc;
  float *local_c8;
  float *local_c4;
  undefined4 local_b8;
  undefined4 local_b4;
  int *local_a0;
  uint local_9c;
  uint local_98;
  int local_94 [36];
  
  FUN_00788680((int)param_2,param_3,(float)param_2[0x13],8);
  iVar4 = param_2[0x12];
  local_98 = 0x80000020;
  puVar9 = param_2;
  puVar11 = local_100;
  for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  iVar12 = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_a0 = local_94;
  iVar10 = param_2[0xc] - *(int *)(*(int *)(iVar4 + 0x14) + 0xa0);
  local_cc = *(int *)(**(int **)(iVar4 + 0x38) + 0xa0) + iVar10;
  local_e0 = 0x3f800000;
  local_94[0] = local_cc - iVar10;
  local_c4 = (float *)(**(int **)(iVar4 + 0x38) + 0xf0);
  local_e4 = local_100[2];
  iVar8 = *(int *)(iVar4 + 0x3c) + -1;
  local_9c = 1;
  local_134 = FUN_00783540(*param_3);
  if (0 < iVar8) {
    local_12c = 0;
    do {
      local_c8 = local_c4;
      local_d0 = local_cc;
      iVar5 = *(int *)(*(int *)(iVar4 + 0x38) + 4 + iVar12 * 4);
      local_cc = *(int *)(iVar5 + 0xa0) + iVar10;
      iVar7 = local_cc - iVar10;
      if (local_9c == (local_98 & 0x3fffffff)) {
        FUN_00645410(&local_a0,4);
      }
      local_a0[local_9c] = iVar7;
      local_9c = local_9c + 1;
      local_c4 = (float *)(iVar5 + 0xf0);
      fVar1 = *(float *)(local_12c + *(int *)(param_1 + 0x18));
      iVar7 = local_12c + *(int *)(param_1 + 0x18);
      fVar2 = *(float *)(iVar7 + 4);
      fVar3 = *(float *)(iVar7 + 8);
      local_110 = fVar2 * local_c8[4] + fVar1 * *local_c8 + fVar3 * local_c8[8] + local_c8[0xc];
      local_10c = local_c8[9] * fVar3 + local_c8[1] * fVar1 + local_c8[5] * fVar2 + local_c8[0xd];
      local_108 = fVar3 * local_c8[10] + local_c8[6] * fVar2 + local_c8[2] * fVar1 + local_c8[0xe];
      local_104 = 0;
      fVar1 = *(float *)(iVar7 + 0x10);
      fVar2 = *(float *)(iVar7 + 0x14);
      fVar3 = *(float *)(iVar7 + 0x18);
      local_120 = fVar2 * *(float *)(iVar5 + 0x100) + fVar1 * *local_c4 +
                  fVar3 * *(float *)(iVar5 + 0x110) + *(float *)(iVar5 + 0x120);
      local_11c = *(float *)(iVar5 + 0x114) * fVar3 +
                  *(float *)(iVar5 + 0xf4) * fVar1 + *(float *)(iVar5 + 0x104) * fVar2 +
                  *(float *)(iVar5 + 0x124);
      local_118 = fVar3 * *(float *)(iVar5 + 0x118) +
                  *(float *)(iVar5 + 0x108) * fVar2 + *(float *)(iVar5 + 0xf8) * fVar1 +
                  *(float *)(iVar5 + 0x128);
      local_114 = 0;
      FUN_007817d0(local_100);
      FUN_00783070(&local_110,&local_120,*(undefined4 *)(param_1 + 0x30),local_100,local_134);
      local_134 = local_134 + 0x90;
      local_12c = local_12c + 0x20;
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar8);
  }
  FUN_007807c0(iVar8,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
               *(undefined4 *)(param_1 + 0x2c),local_a0,iVar10,local_134,param_2,param_3);
  uVar6 = local_98;
  if (-1 < (int)local_98) {
    this = TlsGetValue(DAT_02dad240);
    FUN_00645b20(this,local_a0,uVar6 * 4,0x18);
  }
  return;
}

