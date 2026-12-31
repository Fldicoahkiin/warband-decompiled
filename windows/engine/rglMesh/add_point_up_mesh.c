// rglMesh::add_point_up_mesh(rglMesh const*, rglMatrix_frame const&, unsigned int)  Windows 0x512510

/* WARNING: Removing unreachable block (ram,0x0051280e) */
/* WARNING: Removing unreachable block (ram,0x00512971) */

void __thiscall FUN_00512510(int param_1,int param_2,float *param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  uint local_f4;
  int local_d8;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  int local_98;
  int local_94;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_50 [9];
  float local_2c;
  float local_28;
  float local_24;
  short local_18;
  uint local_14;
  
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    FUN_0041bb50(*(int *)(param_1 + 0xa0) + 0x1d8);
    *(undefined1 *)(param_1 + 0x1e8) = 1;
  }
  FUN_0041c530();
  iVar4 = *(int *)(param_1 + 0x1a0);
  iVar10 = *(int *)(param_1 + 0x19c);
  local_94 = (*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18;
  pfVar7 = param_3;
  pfVar9 = local_90;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  local_80 = local_90[2] * 0.0 - local_90[1];
  local_98 = (iVar4 - iVar10) / 0x48;
  local_7c = local_90[0] - local_90[2] * 0.0;
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 1.0;
  local_78 = local_90[1] * 0.0 - local_90[0] * 0.0;
  FUN_0040f340(&local_80);
  local_a8 = local_68 * local_7c - local_6c * local_78;
  local_a4 = local_70 * local_78 - local_80 * local_68;
  local_a0 = local_80 * local_6c - local_70 * local_7c;
  if (*(char *)(param_2 + 0x1e9) == '\0') {
    iVar4 = FUN_00417a40();
  }
  else {
    iVar4 = param_2 + 0x1b8;
  }
  if (*(char *)(param_2 + 0x1e9) == '\0') {
    local_d8 = FUN_0041ee90();
  }
  else {
    local_d8 = param_2 + 0x198;
  }
  iVar10 = *(int *)(iVar4 + 4);
  iVar5 = *(int *)(iVar4 + 8) - iVar10;
  iVar3 = iVar5 >> 0x1f;
  iVar8 = 0;
  local_f4 = 0;
  if (iVar5 / 0x18 + iVar3 != iVar3) {
    do {
      pfVar7 = (float *)(iVar10 + 4 + iVar8);
      pfVar9 = (float *)(iVar10 + 8 + iVar8);
      fVar1 = local_70 * *pfVar9 +
              local_a8 * *(float *)(iVar10 + iVar8) + *(float *)(iVar10 + 4 + iVar8) * local_80;
      fVar2 = local_6c * *pfVar9 + *pfVar7 * local_7c + local_a4 * *(float *)(iVar10 + iVar8);
      local_c8 = fVar1 + param_3[0xc];
      local_c4 = fVar2 + param_3[0xd];
      local_c0 = param_3[0xe] +
                 ((local_68 * *pfVar9 + *pfVar7 * local_78 + local_a0 * *(float *)(iVar10 + iVar8))
                 - (fVar2 * param_3[9] + fVar1 * param_3[8]) / param_3[10]);
      FUN_0041c5c0(&local_c8);
      iVar10 = *(int *)(iVar4 + 4);
      local_f4 = local_f4 + 1;
      iVar8 = iVar8 + 0x18;
    } while (local_f4 < (uint)((*(int *)(iVar4 + 8) - iVar10) / 0x18));
  }
  iVar4 = *(int *)(local_d8 + 4);
  uVar6 = 0;
  iVar3 = *(int *)(local_d8 + 8) - iVar4;
  iVar10 = iVar3 >> 0x1f;
  if (iVar3 / 0x48 + iVar10 != iVar10) {
    local_f4 = 0;
    do {
      fVar1 = *(float *)(iVar4 + 4 + local_f4);
      pfVar7 = (float *)(iVar4 + local_f4);
      fVar2 = *pfVar7;
      pfVar9 = pfVar7;
      pfVar11 = local_50;
      for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar11 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar11 = pfVar11 + 1;
      }
      local_50[0] = pfVar7[2] * local_70 + local_a8 * fVar2 + fVar1 * local_80;
      local_18 = local_18 + (short)local_94;
      local_50[1] = pfVar7[2] * local_6c + local_a4 * *pfVar7 + local_7c * pfVar7[1];
      local_50[2] = pfVar7[2] * local_68 + local_a0 * *pfVar7 + local_78 * pfVar7[1];
      local_ac = (float)(local_14 >> 0x18) / 255.0;
      local_b8 = (float)(local_14 >> 0x10 & 0xff) / 255.0;
      local_b4 = (float)(local_14 >> 8 & 0xff) / 255.0;
      local_b0 = (float)(local_14 & 0xff) / 255.0;
      local_c8 = local_b8 * ((float)(param_4 >> 0x10 & 0xff) / 255.0);
      local_c4 = local_b4 * ((float)(param_4 >> 8 & 0xff) / 255.0);
      local_c0 = local_b0 * ((float)(param_4 & 0xff) / 255.0);
      local_bc = local_ac * ((float)(param_4 >> 0x18) / 255.0);
      local_2c = local_50[0];
      local_28 = local_50[1];
      local_24 = local_50[2];
      local_14 = FUN_0041ea90(&local_c8);
      FUN_0041fb00(local_50);
      iVar4 = *(int *)(local_d8 + 4);
      local_f4 = local_f4 + 0x48;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((*(int *)(local_d8 + 8) - iVar4) / 0x48));
  }
  if (*(char *)(param_2 + 0x1e8) == '\0') {
    param_2 = FUN_0041eef0();
  }
  else {
    param_2 = param_2 + 0x1d8;
  }
  iVar4 = *(int *)(param_2 + 4);
  iVar3 = *(int *)(param_2 + 8) - iVar4;
  iVar10 = iVar3 >> 0x1f;
  uVar6 = 0;
  if (iVar3 / 6 + iVar10 != iVar10) {
    iVar10 = 0;
    do {
      FUN_0041bca0((uint)*(ushort *)(iVar10 + iVar4) + local_98,
                   (uint)*(ushort *)(iVar10 + 2 + iVar4) + local_98,
                   (uint)*(ushort *)(iVar10 + 4 + iVar4) + local_98);
      iVar4 = *(int *)(param_2 + 4);
      uVar6 = uVar6 + 1;
      iVar10 = iVar10 + 6;
    } while (uVar6 < (uint)((*(int *)(param_2 + 8) - iVar4) / 6));
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  *(undefined1 *)(param_1 + 0x294) = 1;
  FUN_0041f2d0();
  return;
}

