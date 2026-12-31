// FUN_006b3460  Windows 0x6b3460

void __thiscall FUN_006b3460(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  LPVOID this;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  float10 fVar13;
  int local_15c;
  int local_158;
  float local_154;
  int local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_100 [7];
  undefined4 local_e4;
  undefined4 local_e0;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  undefined4 local_b8;
  undefined4 local_b4;
  int *local_a0;
  uint local_9c;
  uint local_98;
  int local_94 [36];
  
  FUN_00788680((int)param_2,param_3,(float)param_2[0x13],8);
  puVar9 = param_2;
  puVar11 = local_100;
  for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  local_b8 = 0;
  local_b4 = 0;
  iVar8 = param_2[0x12];
  local_98 = 0x80000020;
  local_a0 = local_94;
  iVar10 = param_2[0xc] - *(int *)(*(int *)(iVar8 + 0x14) + 0xa0);
  local_cc = *(int *)(**(int **)(iVar8 + 0x38) + 0xa0) + iVar10;
  local_e0 = 0x3f800000;
  local_94[0] = local_cc - iVar10;
  local_c4 = **(int **)(iVar8 + 0x38) + 0xf0;
  iVar12 = *(int *)(iVar8 + 0x3c) + -1;
  local_9c = 1;
  local_e4 = local_100[2];
  local_158 = FUN_00783530(*param_3);
  local_138 = 0;
  if (0 < iVar12) {
    local_15c = 0;
    do {
      local_d0 = local_cc;
      local_c8 = local_c4;
      iVar1 = *(int *)(*(int *)(iVar8 + 0x38) + 4 + local_138 * 4);
      local_cc = *(int *)(iVar1 + 0xa0) + iVar10;
      iVar7 = local_cc - iVar10;
      if (local_9c == (local_98 & 0x3fffffff)) {
        FUN_00645410(&local_a0,4);
      }
      local_a0[local_9c] = iVar7;
      local_9c = local_9c + 1;
      local_c4 = iVar1 + 0xf0;
      FUN_00646150(local_c8,*(int *)(param_1 + 0x18) + local_15c);
      FUN_00646150(local_c4,local_15c + 0x10 + *(int *)(param_1 + 0x18));
      fVar2 = local_130 - local_120;
      fVar3 = local_12c - local_11c;
      fVar4 = local_128 - local_118;
      fVar5 = local_124 - local_114;
      fVar13 = (float10)FUN_00623ff0();
      local_154 = (float)fVar13;
      local_104 = 1.0 / local_154;
      local_110 = local_104 * fVar2;
      local_10c = fVar3 * local_104;
      local_108 = fVar4 * local_104;
      local_104 = local_104 * fVar5;
      if (local_154 <= 0.0) {
        local_110 = DAT_02dad200;
        local_10c = DAT_02dad204;
        local_108 = DAT_02dad208;
        local_104 = DAT_02dad20c;
        local_154 = 0.0;
      }
      FUN_007817d0(local_100);
      FUN_007827a0(&local_130,local_100,local_158,
                   *(float *)(local_15c + 0x20 + *(int *)(param_1 + 0x18)) - local_154);
      local_158 = local_158 + 0x30;
      local_15c = local_15c + 0x30;
      local_138 = local_138 + 1;
    } while (local_138 < iVar12);
  }
  FUN_00781340(iVar12,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
               *(undefined4 *)(param_1 + 0x2c),local_a0,iVar10,local_158,param_2,param_3);
  uVar6 = local_98;
  if (-1 < (int)local_98) {
    this = TlsGetValue(DAT_02dad240);
    FUN_00645b20(this,local_a0,uVar6 * 4,0x18);
  }
  return;
}

