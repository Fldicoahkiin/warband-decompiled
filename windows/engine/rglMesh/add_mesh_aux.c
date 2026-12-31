// rglMesh::add_mesh_aux(rglMesh const*, rglMatrix_frame const&, int, unsigned int, bool)  Windows 0x45dce0

/* WARNING: Removing unreachable block (ram,0x0045e136) */
/* WARNING: Removing unreachable block (ram,0x0045e278) */

int __thiscall
FUN_0045dce0(int param_1,int param_2,float *param_3,int param_4,uint param_5,char param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  uint local_a0;
  int local_9c;
  uint local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  uint local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  float local_48 [9];
  float local_24;
  float local_20;
  float local_1c;
  short local_10;
  uint local_c;
  uint local_8;
  
  local_60 = param_1;
  if (*(char *)(param_2 + 0x1e9) == '\0') {
    iVar8 = FUN_0041ee90();
  }
  else {
    iVar8 = param_2 + 0x198;
  }
  iVar10 = *(int *)(iVar8 + 8);
  iVar8 = *(int *)(iVar8 + 4);
  if (*(char *)(param_1 + 0x1e9) == '\0') {
    iVar12 = FUN_0041ee90();
  }
  else {
    iVar12 = param_1 + 0x198;
  }
  iVar9 = *(int *)(iVar12 + 8) - *(int *)(iVar12 + 4);
  iVar12 = iVar9 * 0x38e38e39;
  uVar11 = iVar9 / 0x48 + (iVar10 - iVar8) / 0x48;
  if (uVar11 < 0x10000) {
    if (*(char *)(param_1 + 0x1e8) == '\0') {
      FUN_0041bb50(*(int *)(param_1 + 0xa0) + 0x1d8);
      *(undefined1 *)(param_1 + 0x1e8) = 1;
    }
    FUN_0041c530();
    if ((*(int *)(param_1 + 0x264) != 0) && (30000 < uVar11)) {
      *(undefined4 *)(param_1 + 0x264) = 0;
      *(undefined1 *)(param_1 + 0x375) = 0;
    }
    local_4c = (*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18;
    local_74 = (*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48;
    if (*(int *)(param_1 + 0x33c) < *(int *)(param_2 + 0x33c)) {
      *(int *)(param_1 + 0x33c) = *(int *)(param_2 + 0x33c);
    }
    if (*(int *)(param_1 + 0x33c) < param_4 + 1) {
      *(int *)(param_1 + 0x33c) = param_4 + 1;
    }
    if (*(char *)(param_2 + 0x1e9) == '\0') {
      local_98 = FUN_00417a40();
      iVar8 = FUN_0041ee90();
    }
    else {
      local_98 = param_2 + 0x1b8;
      iVar8 = param_2 + 0x198;
    }
    if (*(char *)(param_2 + 0x1e9) == '\0') {
      local_9c = FUN_0041ef20();
    }
    else {
      local_9c = param_2 + 0x1a8;
    }
    iVar10 = *(int *)(local_98 + 4);
    iVar9 = *(int *)(local_98 + 8) - iVar10;
    iVar12 = iVar9 >> 0x1f;
    local_a0 = 0;
    if (iVar9 / 0x18 + iVar12 != iVar12) {
      iVar12 = 0;
      do {
        pfVar1 = (float *)(iVar10 + 8 + iVar12);
        local_80 = *pfVar1 * param_3[8] +
                   *(float *)(iVar10 + iVar12) * *param_3 +
                   *(float *)(iVar10 + 4 + iVar12) * param_3[4] + param_3[0xc];
        local_7c = *pfVar1 * param_3[9] +
                   *(float *)(iVar10 + iVar12) * param_3[1] +
                   param_3[5] * *(float *)(iVar10 + 4 + iVar12) + param_3[0xd];
        local_78 = *pfVar1 * param_3[10] +
                   param_3[2] * *(float *)(iVar10 + iVar12) +
                   *(float *)(iVar10 + 4 + iVar12) * param_3[6] + param_3[0xe];
        FUN_0041c5c0(&local_80);
        iVar10 = *(int *)(local_98 + 4);
        local_a0 = local_a0 + 1;
        iVar12 = iVar12 + 0x18;
      } while (local_a0 < (uint)((*(int *)(local_98 + 8) - iVar10) / 0x18));
    }
    iVar12 = *(int *)(local_9c + 8) - *(int *)(local_9c + 4);
    iVar10 = iVar12 >> 0x1f;
    if (iVar12 / 0x14 + iVar10 == iVar10) {
      if (-1 < param_4) {
        if ((uint)((*(int *)(param_1 + 0x1b0) - *(int *)(param_1 + 0x1ac)) / 0x14) <
            (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48)) {
          FUN_0041fd40();
        }
        iVar12 = *(int *)(iVar8 + 8) - *(int *)(iVar8 + 4);
        iVar10 = iVar12 >> 0x1f;
        uVar11 = 0;
        if (iVar12 / 0x48 + iVar10 != iVar10) {
          do {
            local_94 = 1.0;
            local_88 = 0.0;
            local_8c = 0.0;
            local_84 = (uint)((uint3)param_4 & 0xff);
            local_90 = 0.0;
            FUN_00489df0(&local_94);
            uVar11 = uVar11 + 1;
          } while (uVar11 < (uint)((*(int *)(iVar8 + 8) - *(int *)(iVar8 + 4)) / 0x48));
        }
      }
    }
    else {
      if ((uint)((*(int *)(param_1 + 0x1b0) - *(int *)(param_1 + 0x1ac)) / 0x14) <
          (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48)) {
        FUN_0041fd40();
      }
      iVar10 = *(int *)(local_9c + 4);
      iVar9 = *(int *)(local_9c + 8) - iVar10;
      iVar12 = iVar9 >> 0x1f;
      local_a0 = 0;
      if (iVar9 / 0x14 + iVar12 != iVar12) {
        iVar12 = 0;
        do {
          local_94 = *(float *)(iVar10 + iVar12);
          local_90 = *(float *)(iVar10 + 4 + iVar12);
          local_8c = *(float *)(iVar10 + 8 + iVar12);
          local_88 = *(float *)(iVar10 + 0xc + iVar12);
          local_84 = *(uint *)(iVar10 + 0x10 + iVar12);
          FUN_00489df0(&local_94);
          iVar10 = *(int *)(local_9c + 4);
          local_a0 = local_a0 + 1;
          iVar12 = iVar12 + 0x14;
        } while (local_a0 < (uint)((*(int *)(local_9c + 8) - iVar10) / 0x14));
      }
    }
    local_88 = (float)(param_5 >> 0x18) / 255.0;
    iVar10 = *(int *)(iVar8 + 4);
    local_98 = 0;
    iVar9 = *(int *)(iVar8 + 8) - iVar10;
    local_94 = (float)(param_5 >> 0x10 & 0xff) / 255.0;
    local_90 = (float)(param_5 >> 8 & 0xff) / 255.0;
    iVar12 = iVar9 >> 0x1f;
    local_8c = (float)(param_5 & 0xff) / 255.0;
    if (iVar9 / 0x48 + iVar12 != iVar12) {
      local_a0 = 0;
      do {
        fVar2 = param_3[4];
        fVar3 = *(float *)(local_a0 + 4 + iVar10);
        pfVar1 = (float *)(local_a0 + iVar10);
        fVar4 = *param_3;
        fVar5 = *pfVar1;
        pfVar13 = pfVar1;
        pfVar14 = local_48;
        for (iVar10 = 0x12; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar14 = *pfVar13;
          pfVar13 = pfVar13 + 1;
          pfVar14 = pfVar14 + 1;
        }
        local_80 = param_3[8] * pfVar1[2] + fVar4 * fVar5 + fVar2 * fVar3;
        local_10 = local_10 + (short)local_4c;
        local_7c = pfVar1[2] * param_3[9] + *pfVar1 * param_3[1] + param_3[5] * pfVar1[1];
        local_78 = pfVar1[2] * param_3[10] + param_3[2] * *pfVar1 + param_3[6] * pfVar1[1];
        local_50 = (float)(local_c >> 0x18) / 255.0;
        local_5c = (float)(local_c >> 0x10 & 0xff) / 255.0;
        local_58 = (float)(local_c >> 8 & 0xff) / 255.0;
        local_54 = (float)(local_c & 0xff) / 255.0;
        local_70 = local_5c * local_94;
        local_6c = local_58 * local_90;
        local_68 = local_54 * local_8c;
        local_64 = local_50 * local_88;
        local_48[0] = local_80;
        local_48[1] = local_7c;
        local_48[2] = local_78;
        local_24 = local_80;
        local_20 = local_7c;
        local_1c = local_78;
        local_c = FUN_0041ea90(&local_70);
        local_8 = local_c;
        FUN_0041fb00(local_48);
        iVar10 = *(int *)(iVar8 + 4);
        local_a0 = local_a0 + 0x48;
        local_98 = local_98 + 1;
      } while (local_98 < (uint)((*(int *)(iVar8 + 8) - iVar10) / 0x48));
      param_1 = local_60;
    }
    if (*(char *)(param_2 + 0x1e8) == '\0') {
      iVar8 = FUN_0041eef0();
    }
    else {
      iVar8 = param_2 + 0x1d8;
    }
    iVar10 = *(int *)(iVar8 + 4);
    iVar9 = *(int *)(iVar8 + 8) - iVar10;
    iVar12 = iVar9 >> 0x1f;
    local_a0 = 0;
    if (iVar9 / 6 + iVar12 != iVar12) {
      iVar12 = 0;
      do {
        if (param_6 == '\0') {
          uVar6 = *(ushort *)(iVar12 + 4 + iVar10);
          uVar7 = *(ushort *)(iVar12 + 2 + iVar10);
        }
        else {
          uVar6 = *(ushort *)(iVar12 + 2 + iVar10);
          uVar7 = *(ushort *)(iVar12 + 4 + iVar10);
        }
        FUN_0041bca0((uint)*(ushort *)(iVar12 + iVar10) + local_74,(uint)uVar7 + local_74,
                     (uint)uVar6 + local_74);
        iVar10 = *(int *)(iVar8 + 4);
        local_a0 = local_a0 + 1;
        iVar12 = iVar12 + 6;
      } while (local_a0 < (uint)((*(int *)(iVar8 + 8) - iVar10) / 6));
    }
    *(undefined1 *)(param_1 + 0x26c) = 1;
    *(undefined1 *)(param_1 + 0x294) = 1;
    iVar12 = FUN_00446d20(param_2 + 0x340,param_3);
  }
  return iVar12;
}

