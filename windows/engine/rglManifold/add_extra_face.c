// rglManifold::add_extra_face(int, rglVec3 const*)  Windows 0x4477f0

int __thiscall FUN_004477f0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 auStack_84 [4];
  undefined4 uStack_74;
  undefined4 *puStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_50;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [9];
  
  iVar10 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24;
  puVar16 = local_24;
  puVar17 = auStack_84;
  for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar17 = *puVar16;
    puVar16 = puVar16 + 1;
    puVar17 = puVar17 + 1;
  }
  FUN_00446a80(param_2 + iVar10);
  iStack_64 = param_3 + 0x20;
  iStack_68 = param_3 + 0x10;
  iStack_6c = param_3;
  puStack_70 = &local_34;
  uStack_74 = 0x44784d;
  FUN_004447d0();
  local_44 = 0.0;
  iVar13 = 0;
  local_40 = 0.0;
  local_3c = 0.0;
  if (3 < param_2) {
    local_50 = (param_2 - 4U >> 2) + 1;
    iVar14 = iVar10 * 0x24;
    iVar13 = local_50 * 4;
    pfVar11 = (float *)(param_3 + 0x18);
    do {
      iVar12 = *(int *)(param_1 + 4);
      *(float *)(iVar12 + iVar14) = pfVar11[-6];
      *(float *)(iVar12 + 4 + iVar14) = pfVar11[-5];
      *(float *)(iVar12 + 8 + iVar14) = pfVar11[-4];
      *(float *)(iVar12 + 0xc + iVar14) = pfVar11[-3];
      iVar12 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar12 + 0x10 + iVar14) = local_34;
      *(undefined4 *)(iVar12 + 0x14 + iVar14) = local_30;
      *(undefined4 *)(iVar12 + 0x18 + iVar14) = local_2c;
      *(undefined4 *)(iVar12 + 0x1c + iVar14) = local_28;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20 + iVar14) = 0;
      fVar1 = pfVar11[-6];
      pfVar15 = (float *)(*(int *)(param_1 + 4) + 0x24 + iVar14);
      fVar2 = pfVar11[-5];
      fVar3 = pfVar11[-4];
      *pfVar15 = pfVar11[-2];
      pfVar15[1] = pfVar11[-1];
      pfVar15[2] = *pfVar11;
      pfVar15[3] = pfVar11[1];
      iVar12 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar12 + 0x34 + iVar14) = local_34;
      *(undefined4 *)(iVar12 + 0x38 + iVar14) = local_30;
      *(undefined4 *)(iVar12 + 0x3c + iVar14) = local_2c;
      *(undefined4 *)(iVar12 + 0x40 + iVar14) = local_28;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44 + iVar14) = 0;
      fVar4 = pfVar11[-2];
      pfVar15 = (float *)(*(int *)(param_1 + 4) + 0x48 + iVar14);
      fVar5 = pfVar11[-1];
      fVar6 = *pfVar11;
      *pfVar15 = pfVar11[2];
      pfVar15[1] = pfVar11[3];
      pfVar15[2] = pfVar11[4];
      pfVar15[3] = pfVar11[5];
      puVar16 = (undefined4 *)(*(int *)(param_1 + 4) + 0x58 + iVar14);
      *puVar16 = local_34;
      puVar16[1] = local_30;
      puVar16[2] = local_2c;
      puVar16[3] = local_28;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x68 + iVar14) = 0;
      fVar7 = pfVar11[2];
      fVar8 = pfVar11[3];
      pfVar15 = (float *)(*(int *)(param_1 + 4) + iVar14 + 0x6c);
      fVar9 = pfVar11[4];
      *pfVar15 = pfVar11[6];
      pfVar15[1] = pfVar11[7];
      pfVar15[2] = pfVar11[8];
      pfVar15[3] = pfVar11[9];
      iVar12 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar12 + 0x7c + iVar14) = local_34;
      iVar12 = iVar12 + 0x7c + iVar14;
      *(undefined4 *)(iVar12 + 4) = local_30;
      *(undefined4 *)(iVar12 + 8) = local_2c;
      *(undefined4 *)(iVar12 + 0xc) = local_28;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x8c + iVar14) = 0;
      iVar14 = iVar14 + 0x90;
      local_50 = local_50 + -1;
      local_44 = pfVar11[6] + fVar7 + fVar4 + fVar1 + local_44;
      local_40 = pfVar11[7] + fVar8 + fVar5 + fVar2 + local_40;
      local_3c = pfVar11[8] + fVar9 + fVar6 + fVar3 + local_3c;
      pfVar11 = pfVar11 + 0x10;
    } while (local_50 != 0);
  }
  if (iVar13 < param_2) {
    local_50 = param_2 - iVar13;
    pfVar11 = (float *)(iVar13 * 0x10 + param_3);
    param_3 = (iVar13 + iVar10) * 0x24;
    do {
      pfVar15 = (float *)(*(int *)(param_1 + 4) + param_3);
      *pfVar15 = *pfVar11;
      pfVar15[1] = pfVar11[1];
      pfVar15[2] = pfVar11[2];
      pfVar15[3] = pfVar11[3];
      puVar16 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + param_3);
      *puVar16 = local_34;
      puVar16[1] = local_30;
      puVar16[2] = local_2c;
      puVar16[3] = local_28;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20 + param_3) = 0;
      param_3 = param_3 + 0x24;
      local_50 = local_50 + -1;
      local_44 = local_44 + *pfVar11;
      local_40 = pfVar11[1] + local_40;
      local_3c = pfVar11[2] + local_3c;
      pfVar11 = pfVar11 + 4;
    } while (local_50 != 0);
  }
  iVar14 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88;
  iStack_64 = iVar14 + 1;
  iStack_68 = 0x447b0d;
  FUN_00446b40();
  iVar12 = iVar14 * 0x88;
  *(int *)(iVar12 + *(int *)(param_1 + 0x14)) = param_2;
  iVar13 = *(int *)(param_1 + 0x14);
  *(float *)(iVar12 + 0x74 + iVar13) = local_44;
  iVar13 = iVar12 + 0x74 + iVar13;
  *(float *)(iVar13 + 4) = local_40;
  *(float *)(iVar13 + 8) = local_3c;
  *(undefined4 *)(iVar13 + 0xc) = local_38;
  iVar13 = 0;
  *(undefined4 *)(iVar12 + 0x24 + *(int *)(param_1 + 0x14)) = 0;
  *(undefined4 *)(iVar12 + 0x68 + *(int *)(param_1 + 0x14)) = 0;
  if (3 < param_2) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x28 + iVar12) = 0xffffffff;
      *(int *)(*(int *)(param_1 + 0x14) + 4 + iVar12) = iVar13 + iVar10;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x38 + iVar12) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x2c + iVar12) = 0xffffffff;
      *(int *)(*(int *)(param_1 + 0x14) + 8 + iVar12) = iVar13 + 1 + iVar10;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x3c + iVar12) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x30 + iVar12) = 0xffffffff;
      *(int *)(*(int *)(param_1 + 0x14) + 0xc + iVar12) = iVar13 + 2 + iVar10;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x40 + iVar12) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x34 + iVar12) = 0xffffffff;
      *(int *)(*(int *)(param_1 + 0x14) + 0x10 + iVar12) = iVar13 + 3 + iVar10;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x44 + iVar12) = 0;
      iVar13 = iVar13 + 4;
      iVar12 = iVar12 + 0x10;
    } while (iVar13 < param_2 + -3);
  }
  if (iVar13 < param_2) {
    iVar12 = (iVar13 + iVar14 * 0x22) * 4;
    do {
      *(undefined4 *)(iVar12 + 0x28 + *(int *)(param_1 + 0x14)) = 0xffffffff;
      *(int *)(iVar12 + 4 + *(int *)(param_1 + 0x14)) = iVar13 + iVar10;
      *(undefined4 *)(iVar12 + 0x38 + *(int *)(param_1 + 0x14)) = 0;
      iVar13 = iVar13 + 1;
      iVar12 = iVar12 + 4;
    } while (iVar13 < param_2);
  }
  return iVar14;
}

