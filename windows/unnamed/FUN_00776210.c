// FUN_00776210  Windows 0x776210

undefined4
FUN_00776210(int *param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,
            ushort *param_7,uint param_8)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  float fVar6;
  bool bVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  ushort uVar13;
  undefined4 *puVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  int local_210;
  uint *local_20c;
  int local_208;
  int local_200;
  int local_1f8;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0 [4];
  uint local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  float local_1b4;
  uint *local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  float local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  float local_190 [4];
  int local_180 [32];
  int local_100 [63];
  
  local_1a4 = param_3 - param_2;
  if (local_1a4 == 2) {
    puVar8 = (undefined4 *)(*param_1 + param_2 * 0x10);
    puVar14 = (undefined4 *)(param_1[1] + param_2 * 0x10);
    local_1d0 = *puVar8;
    local_1cc = puVar8[1];
    local_1c8 = puVar8[2];
    local_1c4 = puVar8[3];
    local_1ec = (float)puVar8[5];
    local_1e8 = (float)puVar8[6];
    local_1e4 = (float)puVar8[7];
    if ((ushort)(param_7[5] - param_7[1]) < (ushort)(param_7[4] - *param_7)) {
      uVar17 = -(uint)((ushort)(param_7[6] - param_7[2]) < (ushort)(param_7[4] - *param_7)) &
               0xfffffffe;
    }
    else {
      uVar17 = -(uint)((ushort)(param_7[6] - param_7[2]) < (ushort)(param_7[5] - param_7[1]));
    }
    uVar3 = *(ushort *)((int)local_1e0 + uVar17 * 2 + -0xc);
    uVar4 = *(ushort *)((int)local_1e0 + uVar17 * 2 + 0x14);
    local_1a8 = uVar17 + 2;
    if (uVar3 < uVar4) {
      *puVar14 = puVar8[4];
      puVar14[1] = puVar8[5];
      uVar9 = puVar8[7];
      puVar14[2] = puVar8[6];
      puVar14[3] = uVar9;
      puVar14[4] = local_1d0;
      puVar14[5] = local_1cc;
      puVar14[6] = local_1c8;
      puVar14[7] = local_1c4;
      uVar13 = *(ushort *)((int)local_1e0 + local_1a8 * 2 + -8);
      *(ushort *)(param_4 + 2) = uVar4;
      param_4[1] = param_2 + 1;
    }
    else {
      *puVar14 = local_1d0;
      puVar14[1] = local_1cc;
      puVar14[2] = local_1c8;
      puVar14[3] = local_1c4;
      puVar14[4] = puVar8[4];
      puVar14[5] = puVar8[5];
      uVar9 = puVar8[7];
      puVar14[6] = puVar8[6];
      puVar14[7] = uVar9;
      uVar13 = *(ushort *)((int)local_190 + local_1a8 * 2 + -0x38);
      *(ushort *)(param_4 + 2) = uVar3;
      param_4[1] = param_2 + 1;
    }
    goto LAB_00776b30;
  }
  if (local_1a4 < 8) {
    uVar9 = FUN_00774590(param_1,param_2,param_3,param_4,param_6,param_7);
    return uVar9;
  }
  iVar19 = *param_1;
  local_1ac = iVar19;
  FUN_007741b0(local_1e0);
  local_19c = 0;
  local_1a8 = 0;
  local_190[0] = local_1e0[1] * local_1e0[2];
  local_190[1] = local_1e0[0] * local_1e0[2];
  local_190[2] = local_1e0[1] * local_1e0[0];
  local_190[3] = 0.0;
  local_1ec = local_1e0[1] * 0.125;
  local_1e8 = local_1e0[2] * 0.125;
  local_1e4 = local_1e0[3] * 0.125;
  fVar1 = local_1e0[0] + local_1e0[2];
  fVar2 = local_1e0[0] + local_1e0[1];
  local_1e0[0] = (local_1e0[2] + local_1e0[1]) * local_1e0[0] * 0.125;
  local_1e0[1] = fVar1 * local_1ec;
  local_1e0[2] = fVar2 * local_1e8;
  local_1e0[3] = local_1e4 * 0.0;
  FUN_00774370();
  FUN_00774370();
  uVar3 = *param_7;
  iVar10 = FUN_00774420(param_7[4] - uVar3);
  bVar11 = (0xd - iVar10 < 1) - 1U & (byte)(0xd - iVar10);
  uVar4 = param_7[1];
  iVar10 = FUN_00774420(param_7[5] - uVar4);
  local_1ec = (float)(((int)(0xdU - iVar10) < 1) - 1 & 0xdU - iVar10);
  uVar13 = param_7[2];
  iVar10 = FUN_00774420(param_7[6] - uVar13);
  local_1e8 = (float)(((int)(0xdU - iVar10) < 1) - 1 & 0xdU - iVar10);
  local_198 = param_2 * 0x10;
  local_1b0 = (uint *)(local_198 + iVar19);
  iVar19 = 1;
  if (10 < local_1a4) {
    iVar19 = 2;
  }
  if (100 < local_1a4) {
    iVar19 = 3;
  }
  if (1000 < local_1a4) {
    iVar19 = 4;
  }
  if (10000 < local_1a4) {
    iVar19 = 5;
  }
  local_20c = (uint *)param_2;
  if (param_2 < param_3) {
    puVar16 = local_1b0;
    do {
      uVar17 = *puVar16;
      uVar5 = puVar16[2];
      local_180[((int)((uVar17 & 0xffff) - (uint)uVar3) >> (bVar11 & 0x1f)) * 4] =
           local_180[((int)((uVar17 & 0xffff) - (uint)uVar3) >> (bVar11 & 0x1f)) * 4] + 1;
      local_100[((int)((uVar5 & 0xffff) - (uint)uVar3) >> (bVar11 & 0x1f)) * 4] =
           local_100[((int)((uVar5 & 0xffff) - (uint)uVar3) >> (bVar11 & 0x1f)) * 4] + 1;
      local_180[((int)((uVar17 >> 0x10) - (uint)uVar4) >> (SUB41(local_1ec,0) & 0x1f)) * 4 + 1] =
           local_180[((int)((uVar17 >> 0x10) - (uint)uVar4) >> (SUB41(local_1ec,0) & 0x1f)) * 4 + 1]
           + 1;
      local_100[((int)((uVar5 >> 0x10) - (uint)uVar4) >> (SUB41(local_1ec,0) & 0x1f)) * 4 + 1] =
           local_100[((int)((uVar5 >> 0x10) - (uint)uVar4) >> (SUB41(local_1ec,0) & 0x1f)) * 4 + 1]
           + 1;
      bVar12 = SUB41(local_1e8,0);
      local_180[((int)((uint)(ushort)puVar16[1] - (uint)uVar13) >> (bVar12 & 0x1f)) * 4 + 2] =
           local_180[((int)((uint)(ushort)puVar16[1] - (uint)uVar13) >> (bVar12 & 0x1f)) * 4 + 2] +
           1;
      puVar18 = puVar16 + 3;
      puVar16 = puVar16 + iVar19 * 4;
      local_100[((int)((uint)(ushort)*puVar18 - (uint)uVar13) >> (bVar12 & 0x1f)) * 4 + 2] =
           local_100[((int)((uint)(ushort)*puVar18 - (uint)uVar13) >> (bVar12 & 0x1f)) * 4 + 2] + 1;
      local_20c = (uint *)((int)local_20c + iVar19);
    } while ((int)local_20c < param_3);
  }
  local_1a0 = 3.40282e+38;
  iVar19 = (iVar19 + -1 + local_1a4) / iVar19;
  local_1d0 = 8;
  iVar10 = 0;
  local_1cc = 4;
  local_1c8 = 2;
  local_208 = 0;
  local_200 = iVar19;
  local_1f8 = iVar19;
  do {
    fVar1 = *(float *)((int)local_1e0 + iVar10);
    fVar2 = *(float *)((int)local_190 + iVar10);
    iVar15 = 0;
    iVar20 = 0;
    fVar6 = fVar1 * 8.0 + *(float *)((int)local_190 + iVar10);
    local_194 = iVar19;
    local_210 = iVar10;
    do {
      local_194 = local_194 - *(int *)((int)local_100 + local_210);
      iVar15 = iVar15 + *(int *)((int)local_180 + local_210);
      fVar2 = fVar1 + fVar2;
      fVar6 = fVar6 - fVar1;
      local_1b4 = fVar6 * (float)local_194 + fVar2 * (float)iVar15;
      if (((*param_5 < 2) || ((*(uint *)((int)local_1e0 + iVar10 + 0x10) & param_8) == 0)) &&
         ((iVar15 < 1 || (local_194 < 1)))) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if ((local_1b4 < local_1a0) && (bVar7)) {
        local_1a0 = local_1b4;
        local_1a8 = local_208;
        local_19c = iVar20;
        local_200 = local_194;
        local_1f8 = iVar15;
      }
      local_210 = local_210 + 0x10;
      iVar20 = iVar20 + 1;
    } while (iVar20 < 7);
    local_208 = local_208 + 1;
    iVar10 = iVar10 + 4;
  } while (iVar10 < 0xc);
  iVar15 = (int)(short)local_1a8;
  uVar13 = param_7[iVar15];
  iVar10 = (1 << (SUB41(local_1e0[iVar15 + -4],0) & 0x1f)) * (local_19c + 1) + (uint)uVar13;
  uVar3 = param_7[iVar15 + 4];
  puVar16 = (uint *)(local_198 + param_1[1]);
  local_20c = (uint *)(param_3 * 0x10 + -0x10 + param_1[1]);
  puVar18 = (uint *)(param_3 * 0x10 + local_1ac);
  if (local_1f8 < iVar19) {
    for (; local_1b0 < puVar18; local_1b0 = local_1b0 + 4) {
      uVar4 = *(ushort *)((int)local_1b0 + iVar15 * 2 + 8);
      if ((int)(uint)*(ushort *)((int)local_1b0 + iVar15 * 2) < iVar10) {
        *puVar16 = *local_1b0;
        puVar16[1] = local_1b0[1];
        puVar16[2] = local_1b0[2];
        puVar16[3] = local_1b0[3];
        puVar16 = puVar16 + 4;
        if (uVar13 <= uVar4) {
          uVar13 = uVar4;
        }
      }
      else {
        *local_20c = *local_1b0;
        local_20c[1] = local_1b0[1];
        local_20c[2] = local_1b0[2];
        local_20c[3] = local_1b0[3];
        local_20c = local_20c + -4;
        uVar4 = *(ushort *)((int)local_1b0 + iVar15 * 2);
        if (uVar4 <= uVar3) {
          uVar3 = uVar4;
        }
      }
    }
    iVar19 = (int)puVar16 - param_1[1];
LAB_00776af9:
    iVar19 = iVar19 >> 4;
  }
  else {
    if (local_200 < iVar19) {
      for (; local_1b0 < puVar18; local_1b0 = local_1b0 + 4) {
        uVar4 = *(ushort *)((int)local_1b0 + iVar15 * 2 + 8);
        if ((int)(uint)uVar4 < iVar10) {
          *puVar16 = *local_1b0;
          puVar16[1] = local_1b0[1];
          puVar16[2] = local_1b0[2];
          puVar16[3] = local_1b0[3];
          puVar16 = puVar16 + 4;
          if (uVar13 <= uVar4) {
            uVar13 = uVar4;
          }
        }
        else {
          *local_20c = *local_1b0;
          local_20c[1] = local_1b0[1];
          local_20c[2] = local_1b0[2];
          local_20c[3] = local_1b0[3];
          local_20c = local_20c + -4;
          uVar4 = *(ushort *)((int)local_1b0 + iVar15 * 2);
          if (uVar4 <= uVar3) {
            uVar3 = uVar4;
          }
        }
      }
      iVar19 = (int)puVar16 - param_1[1];
      goto LAB_00776af9;
    }
    iVar19 = (local_1a4 >> 1) + param_2;
    local_200 = param_2;
    if (param_2 < iVar19) {
      iVar10 = iVar19 - param_2;
      local_200 = iVar10 + param_2;
      do {
        uVar4 = *(ushort *)((int)local_1b0 + iVar15 * 2 + 8);
        *puVar16 = *local_1b0;
        puVar16[1] = local_1b0[1];
        puVar16[2] = local_1b0[2];
        puVar16[3] = local_1b0[3];
        puVar16 = puVar16 + 4;
        if (uVar13 <= uVar4) {
          uVar13 = uVar4;
        }
        local_1b0 = local_1b0 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    if (local_200 < param_3) {
      local_200 = param_3 - local_200;
      do {
        uVar4 = *(ushort *)((int)local_1b0 + iVar15 * 2);
        *puVar16 = *local_1b0;
        puVar16[1] = local_1b0[1];
        puVar16[2] = local_1b0[2];
        puVar16[3] = local_1b0[3];
        puVar16 = puVar16 + 4;
        if (uVar4 <= uVar3) {
          uVar3 = uVar4;
        }
        local_1b0 = local_1b0 + 4;
        local_200 = local_200 + -1;
      } while (local_200 != 0);
    }
  }
  if ((iVar19 == param_2) || (iVar19 == param_3)) {
    *param_5 = *param_5 + -2;
  }
  *(ushort *)(param_4 + 2) = uVar3;
  param_4[1] = iVar19;
LAB_00776b30:
  *(ushort *)((int)param_4 + 10) = uVar13;
  *param_4 = local_1a8;
  param_6[1] = *param_1;
  *param_6 = param_1[1];
  return 0;
}

