// hkp3AxisSweep::castRay(hkpBroadPhase::hkpCastRayInput const&, hkpBroadPhaseCastCollector*, int) const  Windows 0x724460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00724460(int param_1,float *param_2,int *param_3,int param_4)

{
  ushort *puVar1;
  char *pcVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  uint *puVar8;
  ushort *puVar9;
  float *pfVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  float *pfVar16;
  float10 fVar17;
  uint *local_cc;
  int *local_c8;
  byte *local_c4;
  byte *local_c0;
  byte *local_bc;
  byte *local_b8;
  int *local_b4;
  float local_b0 [6];
  byte local_95;
  int local_94;
  float local_90 [3];
  uint local_84;
  uint *local_80;
  ushort *local_7c [3];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_58;
  int local_54;
  int local_50;
  ushort *local_4c [3];
  float local_40 [4];
  float local_30 [4];
  float local_20 [7];
  
  local_b0[0] = *(float *)(param_1 + 0x60) * (*(float *)(param_1 + 0x40) + *param_2);
  local_b0[1] = *(float *)(param_1 + 100) * (*(float *)(param_1 + 0x44) + param_2[1]);
  local_b0[2] = *(float *)(param_1 + 0x68) * (*(float *)(param_1 + 0x48) + param_2[2]);
  local_b0[3] = *(float *)(param_1 + 0x6c) * (*(float *)(param_1 + 0x4c) + param_2[3]);
  if (DAT_0086a230 <= local_b0[0]) {
    local_b0[0] = DAT_0086a230;
  }
  if (DAT_0086a234 <= local_b0[1]) {
    local_b0[1] = DAT_0086a234;
  }
  if (DAT_0086a238 <= local_b0[2]) {
    local_b0[2] = DAT_0086a238;
  }
  if (DAT_0086a23c <= local_b0[3]) {
    local_b0[3] = DAT_0086a23c;
  }
  if (local_b0[0] <= 0.0) {
    local_b0[0] = 0.0;
  }
  if (local_b0[1] <= 0.0) {
    local_b0[1] = 0.0;
  }
  if (local_b0[2] <= 0.0) {
    local_b0[2] = 0.0;
  }
  if (local_b0[3] <= 0.0) {
    local_b0[3] = 0.0;
  }
  local_b0[0] = local_b0[0] + _DAT_0086a210;
  local_b0[1] = local_b0[1] + _DAT_0086a214;
  local_90[0] = (float)((uint)local_b0[0] >> 7 & 0xffff);
  local_b0[2] = local_b0[2] + _DAT_0086a218;
  local_90[1] = (float)((uint)local_b0[1] >> 7 & 0xffff);
  local_b0[3] = local_b0[3] + _DAT_0086a21c;
  local_90[2] = (float)((uint)local_b0[2] >> 7 & 0xffff);
  local_84 = (uint)local_b0[3] >> 7 & 0xffff;
  iVar12 = *(int *)(param_1 + 0xa4);
  local_94 = param_1;
  piVar7 = TlsGetValue(DAT_02dad240);
  puVar8 = (uint *)piVar7[8];
  uVar13 = iVar12 + 0x20U & 0xfffffff0;
  pcVar2 = (char *)((int)puVar8 + uVar13);
  if ((char *)piVar7[0xb] < pcVar2) {
    puVar8 = (uint *)(**(code **)(*piVar7 + 0x14))(uVar13);
  }
  else {
    piVar7[8] = (int)pcVar2;
  }
  puVar15 = puVar8;
  for (iVar12 = *(int *)(param_1 + 0xa4) >> 4; -1 < iVar12; iVar12 = iVar12 + -1) {
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15[2] = 0;
    puVar15[3] = 0;
    puVar15 = puVar15 + 4;
  }
  local_b4 = (int *)param_2[7];
  if (local_b4 == (int *)0x0) {
    local_b4 = (int *)(param_1 + 0xac);
  }
  bVar11 = 0x11;
  local_cc = (uint *)0x0;
  do {
    iVar12 = local_b4[1];
    iVar5 = *local_b4;
    uVar13 = *(uint *)((int)local_90 + (int)local_cc);
    if (uVar13 < *(ushort *)(iVar5 + (iVar12 >> 1) * 4)) {
      for (puVar9 = (ushort *)(iVar5 + 4);
          (puVar9 < (ushort *)(iVar5 + -0x10 + iVar12 * 4) && (puVar9[6] <= uVar13));
          puVar9 = puVar9 + 8) {
        *(byte *)((uint)puVar9[1] + (int)puVar8) = *(byte *)((uint)puVar9[1] + (int)puVar8) ^ bVar11
        ;
        *(byte *)((uint)puVar9[3] + (int)puVar8) = *(byte *)((uint)puVar9[3] + (int)puVar8) ^ bVar11
        ;
        *(byte *)((uint)puVar9[5] + (int)puVar8) = *(byte *)((uint)puVar9[5] + (int)puVar8) ^ bVar11
        ;
        *(byte *)((uint)puVar9[7] + (int)puVar8) = *(byte *)((uint)puVar9[7] + (int)puVar8) ^ bVar11
        ;
      }
      uVar4 = *puVar9;
      while (uVar4 <= uVar13) {
        *(byte *)((uint)puVar9[1] + (int)puVar8) = *(byte *)((uint)puVar9[1] + (int)puVar8) ^ bVar11
        ;
        puVar1 = puVar9 + 2;
        puVar9 = puVar9 + 2;
        uVar4 = *puVar1;
      }
    }
    else {
      for (puVar9 = (ushort *)(iVar5 + -8 + iVar12 * 4);
          ((ushort *)(iVar5 + 0x10U) <= puVar9 && (uVar13 < puVar9[-6])); puVar9 = puVar9 + -8) {
        *(byte *)((uint)puVar9[1] + (int)puVar8) = *(byte *)((uint)puVar9[1] + (int)puVar8) ^ bVar11
        ;
        *(byte *)((uint)puVar9[-1] + (int)puVar8) =
             *(byte *)((uint)puVar9[-1] + (int)puVar8) ^ bVar11;
        *(byte *)((uint)puVar9[-3] + (int)puVar8) =
             *(byte *)((uint)puVar9[-3] + (int)puVar8) ^ bVar11;
        *(byte *)((uint)puVar9[-5] + (int)puVar8) =
             *(byte *)((uint)puVar9[-5] + (int)puVar8) ^ bVar11;
      }
      uVar4 = *puVar9;
      while (uVar13 < uVar4) {
        *(byte *)((uint)puVar9[1] + (int)puVar8) = *(byte *)((uint)puVar9[1] + (int)puVar8) ^ bVar11
        ;
        puVar1 = puVar9 + -2;
        puVar9 = puVar9 + -2;
        uVar4 = *puVar1;
      }
      puVar9 = puVar9 + 2;
    }
    local_b4 = local_b4 + 3;
    *(ushort **)((int)local_4c + (int)local_cc) = puVar9;
    local_cc = (uint *)((int)local_cc + 4);
    bVar11 = bVar11 * '\x02';
  } while ((int)local_cc < 0xc);
  fVar6 = param_2[4];
  piVar7 = TlsGetValue(DAT_02dad240);
  local_b4 = (int *)piVar7[8];
  uVar14 = (int)fVar6 * 4 + 0x10U & 0xfffffff0;
  uVar13 = (int)local_b4 + uVar14;
  if ((uint)piVar7[0xb] < uVar13) {
    local_b4 = (int *)(**(code **)(*piVar7 + 0x14))(uVar14);
  }
  else {
    piVar7[8] = uVar13;
  }
  iVar12 = 0;
  if (0 < (int)param_2[4]) {
    do {
      *(undefined4 *)((int)local_b4 + iVar12 * 4) = 0x3f800000;
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)param_2[4]);
  }
  iVar12 = *(int *)(local_94 + 0xa0);
  puVar15 = puVar8 + (*(int *)(local_94 + 0xa4) >> 2) + 1;
  local_80 = puVar15;
  if (puVar8 < puVar15) {
    local_c4 = (byte *)(iVar12 + 0x3c);
    local_c0 = (byte *)(iVar12 + 0x2c);
    local_bc = (byte *)(iVar12 + 0x1c);
    local_b8 = (byte *)(iVar12 + 0xc);
    local_cc = puVar8;
    do {
      if (((uint)(&DAT_01010101 + *local_cc) & 0x8080808) == 0) {
        if (((uint)(&DAT_01010101 + local_cc[1]) & 0x8080808) == 0) {
          if (((uint)(&DAT_01010101 + local_cc[2]) & 0x8080808) == 0) {
            local_b8 = local_b8 + 0xc0;
            local_bc = local_bc + 0xc0;
            local_c0 = local_c0 + 0xc0;
            local_c4 = local_c4 + 0xc0;
            local_cc = local_cc + 3;
          }
          else {
            local_b8 = local_b8 + 0x80;
            local_bc = local_bc + 0x80;
            local_c0 = local_c0 + 0x80;
            local_c4 = local_c4 + 0x80;
            local_cc = local_cc + 2;
          }
        }
        else {
          local_b8 = local_b8 + 0x40;
          local_bc = local_bc + 0x40;
          local_c0 = local_c0 + 0x40;
          local_c4 = local_c4 + 0x40;
          local_cc = local_cc + 1;
        }
      }
      else {
        if ((((char)*local_cc == 'w') && ((*local_b8 & 1) == 0)) &&
           (local_c8 = param_3, 0 < (int)param_2[4])) {
          iVar12 = 0;
          do {
            fVar6 = *(float *)((int)local_b4 + iVar12 * 4);
            fVar17 = (float10)(**(code **)(*local_c8 + 4))(*(undefined4 *)local_b8,iVar12);
            fVar3 = (float)fVar17;
            if (fVar6 < fVar3) {
              fVar3 = fVar6;
            }
            local_c8 = (int *)((int)local_c8 + param_4);
            *(float *)((int)local_b4 + iVar12 * 4) = fVar3;
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)param_2[4]);
        }
        if ((*(char *)((int)local_cc + 1) == 'w') && ((*local_bc & 1) == 0)) {
          iVar12 = 0;
          local_c8 = param_3;
          if (0 < (int)param_2[4]) {
            do {
              fVar6 = *(float *)((int)local_b4 + iVar12 * 4);
              fVar17 = (float10)(**(code **)(*local_c8 + 4))(*(undefined4 *)local_bc,iVar12);
              fVar3 = (float)fVar17;
              if (fVar6 < fVar3) {
                fVar3 = fVar6;
              }
              local_c8 = (int *)((int)local_c8 + param_4);
              *(float *)((int)local_b4 + iVar12 * 4) = fVar3;
              iVar12 = iVar12 + 1;
            } while (iVar12 < (int)param_2[4]);
          }
        }
        if ((*(char *)((int)local_cc + 2) == 'w') && ((*local_c0 & 1) == 0)) {
          iVar12 = 0;
          local_c8 = param_3;
          if (0 < (int)param_2[4]) {
            do {
              fVar6 = *(float *)((int)local_b4 + iVar12 * 4);
              fVar17 = (float10)(**(code **)(*local_c8 + 4))(*(undefined4 *)local_c0,iVar12);
              fVar3 = (float)fVar17;
              if (fVar6 < fVar3) {
                fVar3 = fVar6;
              }
              local_c8 = (int *)((int)local_c8 + param_4);
              *(float *)((int)local_b4 + iVar12 * 4) = fVar3;
              iVar12 = iVar12 + 1;
            } while (iVar12 < (int)param_2[4]);
          }
        }
        if ((*(char *)((int)local_cc + 3) == 'w') && ((*local_c4 & 1) == 0)) {
          iVar12 = 0;
          piVar7 = param_3;
          if (0 < (int)param_2[4]) {
            do {
              fVar6 = *(float *)((int)local_b4 + iVar12 * 4);
              fVar17 = (float10)(**(code **)(*piVar7 + 4))(*(undefined4 *)local_c4,iVar12);
              fVar3 = (float)fVar17;
              if (fVar6 < fVar3) {
                fVar3 = fVar6;
              }
              piVar7 = (int *)((int)piVar7 + param_4);
              *(float *)((int)local_b4 + iVar12 * 4) = fVar3;
              iVar12 = iVar12 + 1;
            } while (iVar12 < (int)param_2[4]);
          }
        }
        local_b8 = local_b8 + 0x40;
        local_bc = local_bc + 0x40;
        local_c0 = local_c0 + 0x40;
        local_c4 = local_c4 + 0x40;
        local_cc = local_cc + 1;
        puVar15 = local_80;
      }
    } while (local_cc < puVar15);
  }
  *(char *)puVar8 = -0x78;
  local_c4 = (byte *)param_3;
  local_50 = *(int *)(local_94 + 0xa4);
  local_cc = (uint *)0x0;
  if (0 < (int)param_2[4]) {
    local_80 = (uint *)((int)local_30 - (int)param_2);
    local_54 = (int)local_7c + (0xc - (int)param_2);
    local_58 = (int)local_7c - (int)param_2;
    do {
      local_c0 = *(byte **)((int)local_b4 + (int)local_cc * 4);
      local_7c[0] = local_4c[0];
      local_7c[2] = local_4c[2];
      pfVar10 = (float *)((int)param_2[6] * (int)local_cc + (int)param_2[5]);
      local_7c[1] = local_4c[1];
      local_70 = *pfVar10;
      local_6c = pfVar10[1];
      local_68 = pfVar10[2];
      local_64 = pfVar10[3];
      local_30[0] = *pfVar10 - *param_2;
      pfVar16 = (float *)(local_94 + 0x60);
      iVar12 = 3;
      local_30[1] = pfVar10[1] - param_2[1];
      local_30[2] = pfVar10[2] - param_2[2];
      local_30[3] = pfVar10[3] - param_2[3];
      pfVar10 = param_2;
      do {
        fVar6 = *(float *)((int)local_80 + (int)pfVar10) * *pfVar16;
        fVar3 = (pfVar16[-8] + *pfVar10) * *pfVar16;
        if ((ABS(fVar6) < fVar3 * 1.1920929e-07) ||
           (ABS(fVar6) <
            (*(float *)(local_54 + (int)pfVar10) + pfVar16[-8]) * *pfVar16 * 1.1920929e-07)) {
          *(undefined4 *)(((int)local_40 - (int)param_2) + (int)pfVar10) = 0;
          fVar6 = -2.0;
        }
        else {
          *(undefined4 *)(((int)local_b0 - (int)param_2) + (int)pfVar10) = 4;
          if (fVar6 < 0.0) {
            *(undefined4 *)(((int)local_b0 - (int)param_2) + (int)pfVar10) = 0xfffffffc;
            *(int *)(local_58 + (int)pfVar10) = *(int *)(local_58 + (int)pfVar10) + -4;
          }
          *(float *)(((int)local_40 - (int)param_2) + (int)pfVar10) = 1.0 / fVar6;
          fVar6 = (1.0 / fVar6) * (fVar3 - *(float *)(local_94 + 0xdc));
        }
        *(float *)(((int)local_20 - (int)param_2) + (int)pfVar10) = fVar6;
        pfVar10 = pfVar10 + 1;
        pfVar16 = pfVar16 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      local_90[0] = (float)*local_4c[0] * local_40[0] - local_20[0];
      local_90[1] = (float)*local_4c[1] * local_40[1] - local_20[1];
      local_90[2] = (float)*local_4c[2] * local_40[2] - local_20[2];
LAB_00724d50:
      if (local_90[1] <= local_90[0]) {
        if (local_90[2] <= local_90[1]) goto LAB_00724d8e;
        iVar12 = 1;
        fVar6 = local_90[1];
      }
      else if (local_90[2] <= local_90[0]) {
LAB_00724d8e:
        iVar12 = 2;
        fVar6 = local_90[2];
      }
      else {
        iVar12 = 0;
        fVar6 = local_90[0];
      }
      if (fVar6 <= (float)local_c0) {
        local_95 = '\x01' << (char)iVar12 + 4;
        do {
          puVar9 = local_7c[iVar12];
          uVar13 = (uint)puVar9[1];
          *(byte *)((int)puVar8 + uVar13) = *(byte *)((int)puVar8 + uVar13) ^ local_95;
          if (0x6f < *(byte *)((int)puVar8 + uVar13)) {
            if (uVar13 == 0) {
              local_90[iVar12] = 2.0;
              goto LAB_00724d50;
            }
            uVar13 = *(uint *)(uVar13 * 0x10 + *(int *)(local_94 + 0xa0) + 0xc);
            if ((uVar13 & 1) == 0) {
              fVar17 = (float10)(**(code **)(*(int *)local_c4 + 4))(uVar13,local_cc);
              if ((float)fVar17 <= (float)local_c0) {
                local_c0 = (byte *)(float)fVar17;
              }
            }
          }
          uVar4 = *puVar9;
          puVar9 = (ushort *)((int)local_b0[iVar12] + (int)puVar9);
          local_7c[iVar12] = puVar9;
        } while (uVar4 == *puVar9);
        local_90[iVar12] = (float)*puVar9 * local_40[iVar12] - local_20[iVar12];
        goto LAB_00724d50;
      }
      if ((int)local_cc < (int)param_2[4] + -1) {
        for (puVar15 = puVar8; puVar15 < puVar8 + (local_50 >> 2) + 1; puVar15 = puVar15 + 2) {
          *puVar15 = (*puVar15 & 0xf0f0f0f) << 4 | *puVar15 & 0xf0f0f0f;
          puVar15[1] = (puVar15[1] & 0xf0f0f0f) << 4 | puVar15[1] & 0xf0f0f0f;
        }
      }
      local_c4 = (byte *)((int)local_c4 + param_4);
      local_cc = (uint *)((int)local_cc + 1);
    } while ((int)local_cc < (int)param_2[4]);
  }
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = (int)local_b4;
  if (local_b4 == (int *)piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(local_b4);
  }
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = (int)puVar8;
  if (puVar8 == (uint *)piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(puVar8);
  }
  return;
}

