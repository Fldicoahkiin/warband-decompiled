// rglMesh::render_mesh_to_mesh(rglMesh const*, rglMatrix_frame const&)  Windows 0x420b90

/* WARNING: Removing unreachable block (ram,0x00420e6b) */

void __thiscall FUN_00420b90(int param_1,int param_2,float *param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint local_98;
  uint local_90;
  int local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  int local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  undefined4 local_50 [9];
  float local_2c;
  float local_28;
  float local_24;
  short local_18;
  uint local_14;
  
  local_6c = param_1;
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    FUN_0041bb50(*(int *)(param_1 + 0xa0) + 0x1d8);
    *(undefined1 *)(param_1 + 0x1e8) = 1;
  }
  FUN_0041c530();
  local_54 = (*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18;
  local_68 = (*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48;
  if (*(char *)(param_2 + 0x1e9) == '\0') {
    local_90 = FUN_00417a40();
    local_8c = FUN_0041ee90();
  }
  else {
    local_90 = param_2 + 0x1b8;
    local_8c = param_2 + 0x198;
  }
  iVar7 = *(int *)(local_90 + 4);
  iVar8 = *(int *)(local_90 + 8) - iVar7;
  iVar9 = iVar8 >> 0x1f;
  local_98 = 0;
  if (iVar8 / 0x18 + iVar9 != iVar9) {
    iVar9 = 0;
    do {
      pfVar2 = (float *)(iVar9 + 0x14 + iVar7);
      local_88 = *pfVar2 * param_3[8] +
                 *(float *)(iVar9 + 0xc + iVar7) * *param_3 +
                 *(float *)(iVar9 + 0x10 + iVar7) * param_3[4] + param_3[0xc];
      local_84 = *pfVar2 * param_3[9] +
                 param_3[5] * *(float *)(iVar9 + 0x10 + iVar7) +
                 param_3[1] * *(float *)(iVar9 + 0xc + iVar7) + param_3[0xd];
      local_80 = param_3[10] * *pfVar2 +
                 *(float *)(iVar9 + 0xc + iVar7) * param_3[2] +
                 *(float *)(iVar9 + 0x10 + iVar7) * param_3[6] + param_3[0xe];
      FUN_0041c5c0(&local_88);
      iVar7 = *(int *)(local_90 + 4);
      local_98 = local_98 + 1;
      iVar9 = iVar9 + 0x18;
    } while (local_98 < (uint)((*(int *)(local_90 + 8) - iVar7) / 0x18));
  }
  local_58 = (float)*(byte *)(param_2 + 0x147) / 255.0;
  iVar7 = *(int *)(local_8c + 4);
  local_90 = 0;
  local_64 = (float)*(byte *)(param_2 + 0x146) / 255.0;
  iVar8 = *(int *)(local_8c + 8) - iVar7;
  local_60 = (float)*(byte *)(param_2 + 0x145) / 255.0;
  local_5c = (float)*(byte *)(param_2 + 0x144) / 255.0;
  iVar9 = iVar8 >> 0x1f;
  if (iVar8 / 0x48 + iVar9 != iVar9) {
    local_98 = 0;
    do {
      fVar3 = *param_3;
      fVar4 = *(float *)(local_98 + 0x24 + iVar7);
      puVar1 = (undefined4 *)(local_98 + iVar7);
      fVar5 = (float)puVar1[10];
      fVar6 = param_3[4];
      puVar10 = puVar1;
      puVar12 = local_50;
      for (iVar7 = 0x12; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar12 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
      }
      local_88 = (float)puVar1[0xb] * param_3[8] + fVar5 * fVar6 + fVar3 * fVar4;
      local_18 = local_18 + (short)local_54;
      local_84 = (float)puVar1[0xb] * param_3[9] +
                 param_3[1] * (float)puVar1[9] + param_3[5] * (float)puVar1[10];
      local_80 = param_3[10] * (float)puVar1[0xb] +
                 (float)puVar1[10] * param_3[6] + param_3[2] * (float)puVar1[9];
      local_7c = ((float)(local_14 >> 0x10 & 0xff) / 255.0) * local_64;
      local_78 = ((float)(local_14 >> 8 & 0xff) / 255.0) * local_60;
      local_74 = ((float)(local_14 & 0xff) / 255.0) * local_5c;
      local_70 = ((float)(local_14 >> 0x18) / 255.0) * local_58;
      local_2c = local_88;
      local_28 = local_84;
      local_24 = local_80;
      local_14 = FUN_0041ea90(&local_7c);
      FUN_0041fb00(local_50);
      iVar7 = *(int *)(local_8c + 4);
      local_98 = local_98 + 0x48;
      local_90 = local_90 + 1;
    } while (local_90 < (uint)((*(int *)(local_8c + 8) - iVar7) / 0x48));
    param_1 = local_6c;
  }
  if (*(char *)(param_2 + 0x1e8) == '\0') {
    param_2 = FUN_0041eef0();
  }
  else {
    param_2 = param_2 + 0x1d8;
  }
  iVar7 = *(int *)(param_2 + 4);
  iVar8 = *(int *)(param_2 + 8) - iVar7;
  iVar9 = iVar8 >> 0x1f;
  iVar11 = 0;
  local_98 = 0;
  if (iVar8 / 6 + iVar9 != iVar9) {
    do {
      FUN_0041bca0((uint)*(ushort *)(iVar11 + iVar7) + local_68,
                   (uint)*(ushort *)(iVar11 + 2 + iVar7) + local_68,
                   (uint)*(ushort *)(iVar11 + 4 + iVar7) + local_68);
      iVar7 = *(int *)(param_2 + 4);
      local_98 = local_98 + 1;
      iVar11 = iVar11 + 6;
    } while (local_98 < (uint)((*(int *)(param_2 + 8) - iVar7) / 6));
  }
  *(undefined1 *)(param_1 + 0x294) = 1;
  *(undefined1 *)(param_1 + 0x26c) = 1;
  return;
}

