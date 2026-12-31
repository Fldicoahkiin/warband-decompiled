// FUN_00675dc0  Windows 0x675dc0

void __fastcall FUN_00675dc0(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float10 fVar17;
  int local_b4;
  float local_b0;
  int local_ac;
  int local_84;
  int local_80;
  float *local_78;
  int local_74 [4];
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_84 = *(int *)(param_1 + 0x54);
  piVar9 = (int *)(param_1 + 0x50);
  pfVar16 = (float *)0x0;
  local_80 = -0x80000000;
  if (0 < local_84) {
    TlsGetValue(DAT_02dad240);
    pfVar16 = (float *)FUN_00645ab0(*(int *)(param_1 + 0x54) << 4,0x18);
    local_84 = *(int *)(param_1 + 0x54);
    local_80 = local_84;
  }
  iVar15 = *piVar9;
  local_b4 = 0;
  if (3 < local_84) {
    iVar14 = (local_84 - 4U >> 2) + 1;
    local_b4 = iVar14 * 4;
    pfVar8 = pfVar16 + 5;
    pfVar12 = (float *)(iVar15 + 0x1c);
    do {
      pfVar8[-5] = pfVar12[-7];
      iVar14 = iVar14 + -1;
      pfVar8[-4] = pfVar12[-6];
      pfVar8[-3] = pfVar12[-5];
      pfVar8[-2] = pfVar12[-4];
      pfVar8[-1] = pfVar12[-3];
      *pfVar8 = *(float *)((iVar15 - (int)pfVar16) + -0x40 + (int)(pfVar8 + 0x10));
      pfVar8[1] = pfVar12[-1];
      pfVar8[2] = *pfVar12;
      pfVar8[3] = pfVar12[1];
      pfVar8[4] = pfVar12[2];
      pfVar8[5] = pfVar12[3];
      pfVar8[6] = pfVar12[4];
      pfVar8[7] = pfVar12[5];
      pfVar8[8] = pfVar12[6];
      pfVar8[9] = pfVar12[7];
      pfVar8[10] = pfVar12[8];
      pfVar8 = pfVar8 + 0x10;
      pfVar12 = pfVar12 + 0x10;
    } while (iVar14 != 0);
  }
  if (local_b4 < local_84) {
    iVar14 = local_84 - local_b4;
    pfVar8 = pfVar16 + local_b4 * 4 + 1;
    pfVar12 = (float *)(local_b4 * 0x10 + 0xc + iVar15);
    do {
      pfVar8[-1] = pfVar12[-3];
      iVar14 = iVar14 + -1;
      *pfVar8 = *(float *)((iVar15 - (int)pfVar16) + (int)pfVar8);
      pfVar8[1] = pfVar12[-1];
      pfVar8[2] = *pfVar12;
      pfVar8 = pfVar8 + 4;
      pfVar12 = pfVar12 + 4;
    } while (iVar14 != 0);
  }
  uVar11 = *(uint *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x54) = 0;
  local_74[0] = 0;
  local_74[1] = 0;
  local_74[2] = 0x80000000;
  piVar7 = TlsGetValue(DAT_02dad240);
  local_74[3] = piVar7[8];
  iVar15 = (uVar11 + 1) * 0x10;
  uVar10 = local_74[3] + iVar15;
  if ((uint)piVar7[0xb] < uVar10) {
    local_74[3] = (**(code **)(*piVar7 + 0x14))(iVar15);
  }
  else {
    piVar7[8] = uVar10;
  }
  local_74[2] = uVar11 | 0x80000000;
  local_74[0] = local_74[3];
  FUN_00674bd0(local_74);
  iVar15 = 0;
  local_ac = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0x5c) + 0x18)) {
    local_78 = pfVar16 + local_84 * 4 + 2;
    do {
      if (local_84 == 0) break;
      uVar11 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x14) + local_ac);
      if (uVar11 != 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + 8);
        iVar14 = iVar15 * 2;
        iVar13 = iVar15 * 2;
        iVar1 = iVar15 * 2;
        iVar15 = iVar15 + uVar11;
        pfVar8 = (float *)((uint)*(ushort *)(iVar3 + iVar14) * 0x10 + local_74[0]);
        local_40 = *pfVar8;
        local_3c = pfVar8[1];
        pfVar12 = (float *)((uint)*(ushort *)(iVar3 + 2 + iVar13) * 0x10 + local_74[0]);
        local_38 = pfVar8[2];
        local_34 = pfVar8[3];
        local_50 = *pfVar12;
        local_4c = pfVar12[1];
        local_48 = pfVar12[2];
        local_44 = pfVar12[3];
        local_20 = local_50 - local_40;
        iVar14 = (uint)*(ushort *)(iVar3 + 4 + iVar1) * 0x10;
        local_60 = *(float *)(iVar14 + local_74[0]);
        iVar14 = iVar14 + local_74[0];
        local_58 = *(float *)(iVar14 + 8);
        local_1c = local_4c - local_3c;
        local_5c = *(float *)(iVar14 + 4);
        local_54 = *(undefined4 *)(iVar14 + 0xc);
        local_18 = local_48 - local_38;
        local_30 = local_60 - local_40;
        local_2c = local_5c - local_3c;
        local_28 = local_58 - local_38;
        fVar4 = local_1c * local_28 - local_18 * local_2c;
        fVar2 = local_30 * local_18 - local_20 * local_28;
        fVar5 = local_2c * local_20 - local_1c * local_30;
        if (fVar5 * fVar5 + fVar4 * fVar4 + fVar2 * fVar2 == 0.0) {
          pfVar8 = (float *)(*(int *)(param_1 + 0x54) * 0x10 + *piVar9);
          *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
          *pfVar8 = *pfVar16;
          pfVar8[1] = pfVar16[1];
          pfVar8[2] = pfVar16[2];
          fVar2 = pfVar16[3];
        }
        else {
          fVar17 = (float10)FUN_00623ff0();
          local_64 = local_84 + -1;
          fVar6 = 1.0 / (float)fVar17;
          iVar14 = 0;
          iVar13 = 1;
          fVar4 = fVar6 * fVar4;
          fVar2 = fVar2 * fVar6;
          fVar6 = fVar6 * fVar5;
          local_b0 = fVar2 * pfVar16[1] + fVar4 * *pfVar16 + fVar6 * pfVar16[2];
          if (3 < local_64) {
            pfVar8 = pfVar16 + 10;
            do {
              fVar5 = pfVar8[-4] * fVar6 + pfVar8[-6] * fVar4 + pfVar8[-5] * fVar2;
              if (local_b0 < fVar5) {
                iVar14 = iVar13;
                local_b0 = fVar5;
              }
              fVar5 = fVar6 * *pfVar8 + pfVar8[-2] * fVar4 + pfVar8[-1] * fVar2;
              if (local_b0 < fVar5) {
                iVar14 = iVar13 + 1;
                local_b0 = fVar5;
              }
              fVar5 = pfVar8[4] * fVar6 + pfVar8[2] * fVar4 + pfVar8[3] * fVar2;
              if (local_b0 < fVar5) {
                iVar14 = iVar13 + 2;
                local_b0 = fVar5;
              }
              fVar5 = pfVar8[8] * fVar6 + pfVar8[6] * fVar4 + pfVar8[7] * fVar2;
              if (local_b0 < fVar5) {
                iVar14 = iVar13 + 3;
                local_b0 = fVar5;
              }
              iVar13 = iVar13 + 4;
              pfVar8 = pfVar8 + 0x10;
            } while (iVar13 < local_84 + -3);
          }
          if (iVar13 < local_84) {
            pfVar8 = pfVar16 + iVar13 * 4 + 2;
            do {
              fVar5 = fVar6 * *pfVar8 + pfVar8[-1] * fVar2 + pfVar8[-2] * fVar4;
              if (local_b0 < fVar5) {
                iVar14 = iVar13;
                local_b0 = fVar5;
              }
              iVar13 = iVar13 + 1;
              pfVar8 = pfVar8 + 4;
            } while (iVar13 < local_84);
          }
          pfVar8 = pfVar16 + iVar14 * 4;
          pfVar12 = (float *)(*(int *)(param_1 + 0x54) * 0x10 + *piVar9);
          *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
          *pfVar12 = *pfVar8;
          pfVar12[1] = pfVar8[1];
          pfVar12[2] = pfVar8[2];
          pfVar12[3] = pfVar8[3];
          *pfVar8 = local_78[-6];
          pfVar8[1] = local_78[-5];
          pfVar8[2] = local_78[-4];
          fVar2 = local_78[-3];
          local_84 = local_64;
          local_78 = local_78 + -4;
        }
        pfVar8[3] = fVar2;
      }
      local_ac = local_ac + 1;
    } while (local_ac < *(int *)(*(int *)(param_1 + 0x5c) + 0x18));
  }
  if (0 < local_84) {
    FUN_00676950(*(undefined4 *)(param_1 + 0x54),pfVar16,local_84);
  }
  iVar15 = local_74[3];
  piVar9 = TlsGetValue(DAT_02dad240);
  piVar9[8] = iVar15;
  if (iVar15 == piVar9[10]) {
    (**(code **)(*piVar9 + 0x18))(iVar15);
  }
  iVar15 = local_74[2];
  if (-1 < local_74[2]) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_74[0],iVar15 << 4,0x18);
  }
  if (-1 < local_80) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pfVar16,local_80 << 4,0x18);
  }
  return;
}

