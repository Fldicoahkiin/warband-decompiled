// hkp3AxisSweep::castAabb(hkpBroadPhase::hkpCastAabbInput const&, hkpBroadPhaseCastCollector&) const  Windows 0x724f20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00724f20(int param_1,float *param_2,int *param_3)

{
  ushort *puVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined4 uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  ushort *puVar15;
  uint *puVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  float *pfVar20;
  int iVar21;
  float10 fVar22;
  float *pfStack_10c;
  uint *local_108;
  float *local_104;
  float local_100 [7];
  float *local_e4;
  float local_e0 [3];
  uint local_d4;
  byte bStack_c1;
  float local_c0 [5];
  ushort *apuStack_ac [6];
  float local_94;
  int local_90;
  ushort *apuStack_8c [3];
  uint local_80 [4];
  float afStack_70 [4];
  float afStack_60 [4];
  float afStack_50 [5];
  int aiStack_3c [3];
  float local_30 [5];
  uint auStack_1c [6];
  
  apuStack_ac[3] = (ushort *)(*param_2 - param_2[8]);
  apuStack_ac[4] = (ushort *)(param_2[1] - param_2[9]);
  apuStack_ac[5] = (ushort *)(param_2[2] - param_2[10]);
  local_94 = param_2[3] - param_2[0xb];
  local_c0[0] = *param_2 + param_2[8];
  local_c0[1] = param_2[9] + param_2[1];
  local_c0[2] = param_2[10] + param_2[2];
  local_c0[3] = param_2[0xb] + param_2[3];
  local_100[0] = (*(float *)(param_1 + 0x40) + (float)apuStack_ac[3]) * *(float *)(param_1 + 0x60);
  local_100[1] = *(float *)(param_1 + 100) * (*(float *)(param_1 + 0x44) + (float)apuStack_ac[4]);
  local_100[2] = *(float *)(param_1 + 0x68) * (*(float *)(param_1 + 0x48) + (float)apuStack_ac[5]);
  local_100[3] = *(float *)(param_1 + 0x6c) * (*(float *)(param_1 + 0x4c) + local_94);
  if (DAT_0086a230 <= local_100[0]) {
    local_100[0] = DAT_0086a230;
  }
  if (DAT_0086a234 <= local_100[1]) {
    local_100[1] = DAT_0086a234;
  }
  if (DAT_0086a238 <= local_100[2]) {
    local_100[2] = DAT_0086a238;
  }
  if (DAT_0086a23c <= local_100[3]) {
    local_100[3] = DAT_0086a23c;
  }
  if (local_100[0] <= 0.0) {
    local_100[0] = 0.0;
  }
  if (local_100[1] <= 0.0) {
    local_100[1] = 0.0;
  }
  if (local_100[2] <= 0.0) {
    local_100[2] = 0.0;
  }
  if (local_100[3] <= 0.0) {
    local_100[3] = 0.0;
  }
  local_80[0] = (uint)(_DAT_0086a210 + local_100[0]) >> 7 & 0xffff;
  local_80[1] = (uint)(_DAT_0086a214 + local_100[1]) >> 7 & 0xffff;
  local_80[2] = (uint)(_DAT_0086a218 + local_100[2]) >> 7 & 0xffff;
  local_80[3] = (uint)(_DAT_0086a21c + local_100[3]) >> 7 & 0xffff;
  local_100[0] = (local_c0[0] + *(float *)(param_1 + 0x40)) * *(float *)(param_1 + 0x60);
  local_100[1] = *(float *)(param_1 + 100) * (*(float *)(param_1 + 0x44) + local_c0[1]);
  local_100[2] = *(float *)(param_1 + 0x68) * (*(float *)(param_1 + 0x48) + local_c0[2]);
  local_100[3] = *(float *)(param_1 + 0x6c) * (*(float *)(param_1 + 0x4c) + local_c0[3]);
  if (DAT_0086a230 <= local_100[0]) {
    local_100[0] = DAT_0086a230;
  }
  if (DAT_0086a234 <= local_100[1]) {
    local_100[1] = DAT_0086a234;
  }
  if (DAT_0086a238 <= local_100[2]) {
    local_100[2] = DAT_0086a238;
  }
  if (DAT_0086a23c <= local_100[3]) {
    local_100[3] = DAT_0086a23c;
  }
  if (local_100[0] <= 0.0) {
    local_100[0] = 0.0;
  }
  if (local_100[1] <= 0.0) {
    local_100[1] = 0.0;
  }
  if (local_100[2] <= 0.0) {
    local_100[2] = 0.0;
  }
  if (local_100[3] <= 0.0) {
    local_100[3] = 0.0;
  }
  local_100[0] = local_100[0] + _DAT_0086a210;
  local_100[1] = _DAT_0086a214 + local_100[1];
  local_e0[0] = (float)((uint)local_100[0] >> 7 & 0xffff);
  local_100[2] = _DAT_0086a218 + local_100[2];
  local_e0[1] = (float)((uint)local_100[1] >> 7 & 0xffff);
  local_100[3] = _DAT_0086a21c + local_100[3];
  local_e0[2] = (float)((uint)local_100[2] >> 7 & 0xffff);
  local_d4 = (uint)local_100[3] >> 7 & 0xffff;
  iVar18 = *(int *)(param_1 + 0xa4);
  local_90 = param_1;
  piVar13 = TlsGetValue(DAT_02dad240);
  pfVar14 = (float *)piVar13[8];
  uVar19 = iVar18 + 0x20U & 0xfffffff0;
  pcVar2 = (char *)((int)pfVar14 + uVar19);
  if ((char *)piVar13[0xb] < pcVar2) {
    pfVar14 = (float *)(**(code **)(*piVar13 + 0x14))(uVar19);
  }
  else {
    piVar13[8] = (int)pcVar2;
  }
  pfVar20 = pfVar14;
  for (iVar18 = *(int *)(param_1 + 0xa4) >> 4; -1 < iVar18; iVar18 = iVar18 + -1) {
    *pfVar20 = 0.0;
    pfVar20[1] = 0.0;
    pfVar20[2] = 0.0;
    pfVar20[3] = 0.0;
    pfVar20 = pfVar20 + 4;
  }
  local_e4 = (float *)param_2[0xc];
  if (local_e4 == (float *)0x0) {
    local_e4 = (float *)(param_1 + 0xac);
  }
  bVar17 = 1;
  local_104 = (float *)0x0;
  do {
    fVar9 = local_e4[1];
    fVar10 = *local_e4;
    uVar19 = *(uint *)((int)local_80 + (int)local_104);
    if (uVar19 < *(ushort *)((int)fVar10 + ((int)fVar9 >> 1) * 4)) {
      for (puVar15 = (ushort *)((int)fVar10 + 4);
          (puVar15 < (ushort *)((int)fVar10 + -0x10 + (int)fVar9 * 4) && (puVar15[6] <= uVar19));
          puVar15 = puVar15 + 8) {
        *(byte *)((uint)puVar15[1] + (int)pfVar14) =
             *(byte *)((uint)puVar15[1] + (int)pfVar14) ^ bVar17;
        *(byte *)((uint)puVar15[3] + (int)pfVar14) =
             *(byte *)((uint)puVar15[3] + (int)pfVar14) ^ bVar17;
        *(byte *)((uint)puVar15[5] + (int)pfVar14) =
             *(byte *)((uint)puVar15[5] + (int)pfVar14) ^ bVar17;
        *(byte *)((uint)puVar15[7] + (int)pfVar14) =
             *(byte *)((uint)puVar15[7] + (int)pfVar14) ^ bVar17;
      }
      uVar5 = *puVar15;
      while (uVar5 <= uVar19) {
        *(byte *)((uint)puVar15[1] + (int)pfVar14) =
             *(byte *)((uint)puVar15[1] + (int)pfVar14) ^ bVar17;
        puVar1 = puVar15 + 2;
        puVar15 = puVar15 + 2;
        uVar5 = *puVar1;
      }
      uVar5 = *puVar15;
      uVar19 = *(uint *)((int)local_e0 + (int)local_104);
      *(ushort **)((int)apuStack_ac + (int)local_104) = puVar15;
      while (uVar5 <= uVar19) {
        *(byte *)((uint)puVar15[1] + (int)pfVar14) =
             *(byte *)((uint)puVar15[1] + (int)pfVar14) ^ ((byte)*puVar15 & 1) - 1 & bVar17;
        puVar1 = puVar15 + 2;
        puVar15 = puVar15 + 2;
        uVar5 = *puVar1;
      }
      *(ushort **)((int)apuStack_8c + (int)local_104) = puVar15;
    }
    else {
      puVar15 = (ushort *)((int)fVar10 + -8 + (int)fVar9 * 4);
      if ((ushort *)((int)fVar10 + 0x10U) <= puVar15) {
        uVar11 = *(uint *)((int)local_e0 + (int)local_104);
        do {
          if (puVar15[-6] <= uVar11) break;
          *(byte *)((uint)puVar15[1] + (int)pfVar14) =
               *(byte *)((uint)puVar15[1] + (int)pfVar14) ^ bVar17;
          *(byte *)((uint)puVar15[-1] + (int)pfVar14) =
               *(byte *)((uint)puVar15[-1] + (int)pfVar14) ^ bVar17;
          *(byte *)((uint)puVar15[-3] + (int)pfVar14) =
               *(byte *)((uint)puVar15[-3] + (int)pfVar14) ^ bVar17;
          *(byte *)((uint)puVar15[-5] + (int)pfVar14) =
               *(byte *)((uint)puVar15[-5] + (int)pfVar14) ^ bVar17;
          puVar15 = puVar15 + -8;
        } while ((ushort *)((int)fVar10 + 0x10U) <= puVar15);
      }
      uVar11 = *(uint *)((int)local_e0 + (int)local_104);
      uVar5 = *puVar15;
      while (uVar11 < uVar5) {
        *(byte *)((uint)puVar15[1] + (int)pfVar14) =
             *(byte *)((uint)puVar15[1] + (int)pfVar14) ^ bVar17;
        puVar1 = puVar15 + -2;
        puVar15 = puVar15 + -2;
        uVar5 = *puVar1;
      }
      *(ushort **)((int)apuStack_8c + (int)local_104) = puVar15 + 2;
      uVar5 = *puVar15;
      while (uVar19 < uVar5) {
        *(byte *)((uint)puVar15[1] + (int)pfVar14) =
             *(byte *)((uint)puVar15[1] + (int)pfVar14) ^ -((byte)*puVar15 & 1) & bVar17;
        puVar1 = puVar15 + -2;
        puVar15 = puVar15 + -2;
        uVar5 = *puVar1;
      }
      *(ushort **)((int)apuStack_ac + (int)local_104) = puVar15 + 2;
    }
    local_e4 = local_e4 + 3;
    local_104 = (float *)((int)local_104 + 4);
    bVar17 = bVar17 * '\x02';
  } while ((int)local_104 < 0xc);
  local_104 = (float *)0x3f800000;
  local_e4 = pfVar14 + (*(int *)(local_90 + 0xa4) >> 2) + 1;
  if (pfVar14 < local_e4) {
    local_108 = (uint *)(*(int *)(local_90 + 0xa0) + 0x1c);
    pfVar20 = pfVar14;
    do {
      if (((uint)(&DAT_01010101 + (int)*pfVar20) & 0x8080808) != 0) {
        if ((*(char *)pfVar20 == '\a') && ((local_108[-4] & 1) == 0)) {
          fVar22 = (float10)(**(code **)(*param_3 + 4))(local_108[-4],0);
          pfStack_10c = (float *)(float)fVar22;
          if ((float)pfStack_10c <= (float)local_104) {
            local_104 = pfStack_10c;
          }
        }
        if ((*(char *)((int)pfVar20 + 1) == '\a') && ((*local_108 & 1) == 0)) {
          fVar22 = (float10)(**(code **)(*param_3 + 4))(*local_108,0);
          pfStack_10c = (float *)(float)fVar22;
          if ((float)pfStack_10c <= (float)local_104) {
            local_104 = pfStack_10c;
          }
        }
        if ((*(char *)((int)pfVar20 + 2) == '\a') && ((local_108[4] & 1) == 0)) {
          fVar22 = (float10)(**(code **)(*param_3 + 4))(local_108[4],0);
          pfStack_10c = (float *)(float)fVar22;
          if ((float)pfStack_10c <= (float)local_104) {
            local_104 = pfStack_10c;
          }
        }
        if ((*(char *)((int)pfVar20 + 3) == '\a') && ((local_108[8] & 1) == 0)) {
          fVar22 = (float10)(**(code **)(*param_3 + 4))(local_108[8],0);
          pfStack_10c = (float *)(float)fVar22;
          if ((float)pfStack_10c <= (float)local_104) {
            local_104 = pfStack_10c;
          }
        }
      }
      local_108 = local_108 + 0x10;
      pfVar20 = pfVar20 + 1;
    } while (pfVar20 < local_e4);
  }
  pfVar20 = (float *)(local_90 + 0x60);
  local_e4 = param_2 + 4;
  local_30[0] = param_2[4] - *param_2;
  local_30[1] = param_2[5] - param_2[1];
  local_30[2] = param_2[6] - param_2[2];
  iVar18 = 0;
  local_30[3] = param_2[7] - param_2[3];
  do {
    fVar9 = *(float *)((int)local_30 + iVar18) * *pfVar20;
    if (fVar9 <= 0.0) {
      uVar12 = *(undefined4 *)((int)apuStack_ac + iVar18);
      uVar4 = *(undefined4 *)((int)apuStack_ac + iVar18 + 0xc);
      *(undefined4 *)((int)aiStack_3c + iVar18) = 0xfffffffc;
      *(undefined4 *)((int)apuStack_ac + iVar18) = *(undefined4 *)((int)apuStack_8c + iVar18);
      *(undefined4 *)((int)apuStack_ac + iVar18 + 0xc) = *(undefined4 *)((int)local_c0 + iVar18);
      *(undefined4 *)((int)apuStack_8c + iVar18) = uVar12;
      *(undefined4 *)((int)local_c0 + iVar18) = uVar4;
      uVar4 = *(undefined4 *)((int)local_80 + iVar18);
      *(undefined4 *)((int)local_80 + iVar18) = *(undefined4 *)((int)local_e0 + iVar18);
      *(int *)((int)apuStack_ac + iVar18) = *(int *)((int)apuStack_ac + iVar18) + -4;
      *(int *)((int)apuStack_8c + iVar18) = *(int *)((int)apuStack_8c + iVar18) + -4;
      *(undefined4 *)((int)local_e0 + iVar18) = uVar4;
      *(undefined4 *)((int)local_100 + iVar18) = 1;
      *(undefined4 *)((int)auStack_1c + iVar18) = 0;
    }
    else {
      *(undefined4 *)((int)aiStack_3c + iVar18) = 4;
      *(undefined4 *)((int)local_100 + iVar18) = 0;
      *(undefined4 *)((int)auStack_1c + iVar18) = 1;
    }
    if ((ABS(fVar9) <
         (pfVar20[-8] + *(float *)((int)apuStack_ac + iVar18 + 0xc)) * *pfVar20 * 1.1920929e-07) ||
       (ABS(fVar9) < (pfVar20[-8] + *local_e4) * *pfVar20 * 1.1920929e-07)) {
      *(undefined4 *)((int)afStack_70 + iVar18) = 0;
      *(undefined4 *)((int)afStack_60 + iVar18) = 0xc0000000;
      *(undefined4 *)((int)afStack_50 + iVar18) = 0xc0000000;
    }
    else {
      fVar9 = 1.0 / fVar9;
      *(float *)((int)afStack_70 + iVar18) = fVar9;
      *(float *)((int)afStack_60 + iVar18) =
           ((pfVar20[-8] + *(float *)((int)apuStack_ac + iVar18 + 0xc)) * *pfVar20 -
           *(float *)(local_90 + 0xdc)) * fVar9;
      *(float *)((int)afStack_50 + iVar18) =
           fVar9 * ((*(float *)((int)local_c0 + iVar18) + pfVar20[-8]) * *pfVar20 -
                   *(float *)(local_90 + 0xdc));
    }
    local_e4 = local_e4 + 1;
    iVar18 = iVar18 + 4;
    pfVar20 = pfVar20 + 1;
  } while (iVar18 < 0xc);
  apuStack_ac[3] = apuStack_ac[0];
  uVar5 = *apuStack_8c[0];
  apuStack_ac[4] = apuStack_ac[1];
  local_e0[0] = afStack_70[0] * (float)*apuStack_ac[0] - afStack_60[0];
  apuStack_ac[5] = apuStack_ac[2];
  uVar6 = *apuStack_ac[2];
  uVar7 = *apuStack_8c[1];
  local_e0[1] = (float)*apuStack_ac[1] * afStack_70[1] - afStack_60[1];
  apuStack_ac[1] = apuStack_8c[1];
  apuStack_ac[2] = apuStack_8c[2];
  apuStack_ac[0] = apuStack_8c[0];
  uVar8 = *apuStack_8c[2];
  *(char *)pfVar14 = '\b';
  iVar18 = 2;
  local_e0[2] = (float)uVar6 * afStack_70[2] - afStack_60[2];
  local_c0[0] = (float)uVar5 * afStack_70[0] - afStack_50[0];
  local_c0[1] = (float)uVar7 * afStack_70[1] - afStack_50[1];
  local_c0[2] = (float)uVar8 * afStack_70[2] - afStack_50[2];
  if (local_e0[1] <= local_e0[0]) {
    local_108 = (uint *)0x1;
    if (local_e0[1] < local_e0[2]) goto LAB_00725985;
  }
  else if (local_e0[0] < local_e0[2]) {
    local_108 = (uint *)0x0;
    goto LAB_00725985;
  }
  local_108 = (uint *)0x2;
LAB_00725985:
  if (local_c0[1] <= local_c0[0]) {
    if (local_c0[1] < local_c0[2]) {
      iVar18 = 1;
    }
  }
  else if (local_c0[0] < local_c0[2]) {
    iVar18 = 0;
  }
LAB_007259c0:
  do {
    pfStack_10c = local_e0 + (int)local_108;
    local_e4 = local_c0 + iVar18;
    if (local_c0[iVar18] < local_e0[(int)local_108]) {
      if ((float)local_104 < local_c0[iVar18]) {
LAB_00725bb4:
        piVar13 = TlsGetValue(DAT_02dad240);
        piVar13[8] = (int)pfVar14;
        if (pfVar14 == (float *)piVar13[10]) {
          (**(code **)(*piVar13 + 0x18))(pfVar14);
        }
        return;
      }
      do {
        puVar15 = apuStack_ac[iVar18];
        uVar19 = (uint)puVar15[1];
        iVar21 = (*puVar15 & 1 ^ auStack_1c[iVar18]) << ((byte)iVar18 & 0x1f);
        *(byte *)((int)pfVar14 + uVar19) = *(byte *)((int)pfVar14 + uVar19) ^ (byte)iVar21;
        if (6 < *(byte *)((int)pfVar14 + uVar19)) {
          if (uVar19 == 0) {
            *local_e4 = 2.0;
            iVar18 = FUN_00729b80(local_c0,&pfStack_10c);
            goto LAB_007259c0;
          }
          if ((iVar21 != 0) &&
             (uVar19 = *(uint *)(uVar19 * 0x10 + *(int *)(local_90 + 0xa0) + 0xc), (uVar19 & 1) == 0
             )) {
            fVar22 = (float10)(**(code **)(*param_3 + 4))(uVar19,0);
            pfStack_10c = (float *)(float)fVar22;
            if ((float)pfStack_10c <= (float)local_104) {
              local_104 = pfStack_10c;
            }
          }
        }
        uVar5 = *puVar15;
        puVar16 = (uint *)(aiStack_3c[iVar18] + (int)puVar15);
        apuStack_ac[iVar18] = (ushort *)puVar16;
      } while (uVar5 == (ushort)*puVar16);
      pfStack_10c = (float *)(*puVar16 & 0xffff);
      *local_e4 = (float)(int)pfStack_10c * afStack_70[iVar18] - afStack_50[iVar18];
      iVar18 = FUN_00729b80(local_c0,&local_e4);
      goto LAB_007259c0;
    }
    if ((float)local_104 < *pfStack_10c) goto LAB_00725bb4;
    bStack_c1 = *(byte *)(local_100 + (int)local_108);
    do {
      puVar15 = apuStack_ac[(int)local_108 + 3];
      uVar5 = puVar15[1];
      pbVar3 = (byte *)((int)pfVar14 + (uint)uVar5);
      *pbVar3 = *pbVar3 ^ ((byte)*puVar15 & 1 ^ bStack_c1) << ((byte)local_108 & 0x1f);
      if (8 < *(byte *)((int)pfVar14 + (uint)uVar5)) {
        *pfStack_10c = 2.0;
        local_108 = (uint *)FUN_00729b80(local_e0,&pfStack_10c);
        goto LAB_007259c0;
      }
      uVar5 = *puVar15;
      puVar16 = (uint *)((int)puVar15 + aiStack_3c[(int)local_108]);
      apuStack_ac[(int)local_108 + 3] = (ushort *)puVar16;
    } while (uVar5 == (ushort)*puVar16);
    local_e4 = (float *)(*puVar16 & 0xffff);
    *pfStack_10c = (float)(int)(*puVar16 & 0xffff) * afStack_70[(int)local_108] -
                   afStack_60[(int)local_108];
    local_108 = (uint *)FUN_00729b80(local_e0,&pfStack_10c);
  } while( true );
}

