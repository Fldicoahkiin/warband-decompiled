// hkp3AxisSweep::removeObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Windows 0x727590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00727590(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  short *psVar1;
  ushort uVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  float fVar6;
  int *piVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined2 *puVar15;
  undefined4 *puVar16;
  LPVOID this;
  undefined2 *puVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  undefined2 *puVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  int iVar25;
  float *pfVar26;
  int *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  float local_108;
  undefined2 *local_f8;
  int local_f4;
  undefined4 *local_f0;
  uint *local_ec;
  ushort *local_e8;
  uint *local_e4;
  float local_e0 [6];
  int local_c8;
  int local_c4;
  int local_c0;
  undefined4 *local_bc;
  int local_b8;
  int local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined2 local_90;
  undefined2 uStack_8e;
  undefined2 local_8c;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  int local_5c [4];
  int local_4c;
  uint local_48;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  undefined2 local_1c;
  
  if (0 < param_3[1]) {
    iVar25 = param_2[1];
    uVar18 = *(uint *)(param_1 + 0xa4);
    local_c8 = iVar25;
    piVar7 = TlsGetValue(DAT_02dad240);
    local_b4 = piVar7[8];
    uVar24 = iVar25 * 8 + 0x10U & 0xfffffff0;
    if ((uint)piVar7[0xb] < local_b4 + uVar24) {
      local_b4 = (**(code **)(*piVar7 + 0x14))(uVar24);
    }
    else {
      piVar7[8] = local_b4 + uVar24;
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    local_b8 = piVar7[8];
    if ((uint)piVar7[0xb] < local_b8 + uVar24) {
      local_b8 = (**(code **)(*piVar7 + 0x14))(uVar24);
    }
    else {
      piVar7[8] = local_b8 + uVar24;
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    local_c0 = piVar7[8];
    if ((uint)piVar7[0xb] < local_c0 + uVar24) {
      local_c0 = (**(code **)(*piVar7 + 0x14))(uVar24);
    }
    else {
      piVar7[8] = local_c0 + uVar24;
    }
    local_4c = 0;
    piVar7 = TlsGetValue(DAT_02dad240);
    local_bc = (undefined4 *)piVar7[8];
    uVar20 = uVar18 * 4 + 0x10 & 0xfffffff0;
    uVar24 = (int)local_bc + uVar20;
    if ((uint)piVar7[0xb] < uVar24) {
      local_bc = (undefined4 *)(**(code **)(*piVar7 + 0x14))(uVar20);
    }
    else {
      piVar7[8] = uVar24;
    }
    iVar25 = *(int *)(param_1 + 0xa4) + local_c8;
    local_48 = uVar18 | 0x80000000;
    uVar24 = *(uint *)(param_1 + 0xa8) & 0x3fffffff;
    if ((int)uVar24 < iVar25) {
      iVar13 = uVar24 * 2;
      if (iVar13 <= iVar25) {
        iVar13 = iVar25;
      }
      FUN_00645390(param_1 + 0xa0,iVar13,0x10);
    }
    local_b0 = 3.40282e+38;
    local_ac = 3.40282e+38;
    local_a8 = 3.40282e+38;
    *(int *)(param_1 + 0xa4) = iVar25;
    fVar6 = _DAT_0086a218;
    fVar12 = _DAT_0086a214;
    local_a4 = 3.40282e+38;
    iVar25 = 0;
    local_a0 = -3.40282e+38;
    local_5c[0] = local_b4;
    local_9c = -3.40282e+38;
    local_5c[1] = local_b8;
    local_98 = -3.40282e+38;
    local_5c[2] = local_c0;
    local_94 = -3.40282e+38;
    if (0 < local_c8) {
      local_ec = (uint *)(uVar18 << 4);
      local_74 = local_b8 - local_b4;
      local_c4 = local_c0 - local_b4;
      local_f4 = 0;
      puVar15 = (undefined2 *)(local_b4 + 4);
      puVar21 = (undefined2 *)(local_b8 + 6);
      local_f8 = (undefined2 *)uVar18;
      while( true ) {
        pfVar26 = (float *)(local_f4 + *param_3);
        if (*(float *)(local_f4 + *param_3) <= local_b0) {
          local_b0 = *pfVar26;
        }
        if (pfVar26[1] <= local_ac) {
          local_ac = pfVar26[1];
        }
        if (pfVar26[2] <= local_a8) {
          local_a8 = pfVar26[2];
        }
        if (pfVar26[3] <= local_a4) {
          local_a4 = pfVar26[3];
        }
        if (local_a0 <= pfVar26[4]) {
          local_a0 = pfVar26[4];
        }
        if (local_9c <= pfVar26[5]) {
          local_9c = pfVar26[5];
        }
        if (local_98 <= pfVar26[6]) {
          local_98 = pfVar26[6];
        }
        if (local_94 <= pfVar26[7]) {
          local_94 = pfVar26[7];
        }
        local_70 = DAT_0086a230;
        local_6c = DAT_0086a234;
        local_68 = DAT_0086a238;
        local_64 = DAT_0086a23c;
        local_e0[0] = (*(float *)(param_1 + 0x40) + *pfVar26) * *(float *)(param_1 + 0x60);
        local_e0[1] = *(float *)(param_1 + 100) * (pfVar26[1] + *(float *)(param_1 + 0x44));
        local_e0[2] = (pfVar26[2] + *(float *)(param_1 + 0x48)) * *(float *)(param_1 + 0x68);
        if (DAT_0086a230 <= local_e0[0]) {
          local_e0[0] = DAT_0086a230;
        }
        if (DAT_0086a234 <= local_e0[1]) {
          local_e0[1] = DAT_0086a234;
        }
        if (DAT_0086a238 <= local_e0[2]) {
          local_e0[2] = DAT_0086a238;
        }
        if (local_e0[0] <= 0.0) {
          local_e0[0] = 0.0;
        }
        if (local_e0[1] <= 0.0) {
          local_e0[1] = 0.0;
        }
        if (local_e0[2] <= 0.0) {
          local_e0[2] = 0.0;
        }
        local_e0[0] = local_e0[0] + _DAT_0086a210;
        local_e0[1] = local_e0[1] + fVar12;
        local_90 = (undefined2)((uint)local_e0[0] >> 7);
        local_e0[2] = local_e0[2] + fVar6;
        uStack_8e = (undefined2)((uint)local_e0[1] >> 7);
        local_8c = (undefined2)((uint)local_e0[2] >> 7);
        local_110 = (*(float *)(param_1 + 0x50) + pfVar26[4]) * *(float *)(param_1 + 0x60);
        local_10c = *(float *)(param_1 + 100) * (pfVar26[5] + *(float *)(param_1 + 0x54));
        local_108 = (pfVar26[6] + *(float *)(param_1 + 0x58)) * *(float *)(param_1 + 0x68);
        if (DAT_0086a230 <= local_110) {
          local_110 = DAT_0086a230;
        }
        if (DAT_0086a234 <= local_10c) {
          local_10c = DAT_0086a234;
        }
        if (DAT_0086a238 <= local_108) {
          local_108 = DAT_0086a238;
        }
        if (local_110 <= 0.0) {
          local_110 = 0.0;
        }
        if (local_10c <= 0.0) {
          local_10c = 0.0;
        }
        if (local_108 <= 0.0) {
          local_108 = 0.0;
        }
        local_f4 = local_f4 + 0x20;
        iVar25 = iVar25 + 1;
        puVar17 = puVar15 + 4;
        local_30 = (uint)(local_110 + _DAT_0086a210) >> 7 & 0xffff | 1;
        uVar24 = (uint)(local_108 + fVar6) >> 7;
        local_1c = (undefined2)uVar24;
        local_40 = (uint)local_e0[0] >> 7 & 0xfffe;
        local_2c = (uint)(local_10c + fVar12) >> 7 & 0xffff | 1;
        local_3c = (uint)local_e0[1] >> 7 & 0xfffe;
        local_28 = uVar24 & 0xffff | 1;
        puVar19 = *(uint **)(*param_2 + -4 + iVar25 * 4);
        local_38 = (uint)local_e0[2] >> 7 & 0xfffe;
        *(uint **)((int)local_ec + 0xc + *(int *)(param_1 + 0xa0)) = puVar19;
        *puVar19 = (uint)local_f8;
        puVar15[-2] = (undefined2)local_40;
        uVar5 = SUB42(local_f8,0);
        *puVar15 = (undefined2)local_30;
        local_ec = (uint *)((int)local_ec + 0x10);
        local_f8 = (undefined2 *)((int)local_f8 + 1);
        puVar15[-1] = uVar5;
        puVar15[1] = uVar5;
        puVar21[-3] = (undefined2)local_3c;
        *(undefined2 *)(local_74 + -8 + (int)puVar17) = (undefined2)local_2c;
        puVar21[-2] = uVar5;
        *puVar21 = uVar5;
        *(undefined2 *)(local_c0 + -8 + iVar25 * 8) = (undefined2)local_38;
        *(undefined2 *)(local_c0 + -6 + iVar25 * 8) = uVar5;
        *(undefined2 *)(local_c4 + -8 + (int)puVar17) = (undefined2)local_28;
        *(undefined2 *)((local_c0 - local_b8) + -8 + (int)(puVar21 + 4)) = uVar5;
        if (local_c8 <= iVar25) break;
        puVar15 = puVar17;
        puVar21 = puVar21 + 4;
      }
    }
    *(uint *)(param_1 + 0xa4) = uVar18;
    piVar7 = TlsGetValue(DAT_02dad240);
    local_ec = (uint *)piVar7[8];
    uVar20 = ((int)uVar18 >> 5) * 4 + 0x30U & 0xfffffff0;
    uVar24 = (int)local_ec + uVar20;
    if ((uint)piVar7[0xb] < uVar24) {
      local_ec = (uint *)(**(code **)(*piVar7 + 0x14))(uVar20);
    }
    else {
      piVar7[8] = uVar24;
    }
    iVar25 = (int)uVar18 >> 7;
    local_e0[0] = DAT_0086a230;
    local_e0[1] = DAT_0086a234;
    local_e0[2] = DAT_0086a238;
    local_e0[3] = (float)DAT_0086a23c;
    puVar19 = local_ec;
    while( true ) {
      DAT_0086a230 = local_e0[0];
      DAT_0086a234 = local_e0[1];
      DAT_0086a238 = local_e0[2];
      DAT_0086a23c = local_e0[3];
      if (iVar25 < 0) break;
      *puVar19 = 0;
      puVar19[1] = 0;
      puVar19[2] = 0;
      puVar19[3] = 0;
      iVar25 = iVar25 + -1;
      local_e0[0] = DAT_0086a230;
      local_e0[1] = DAT_0086a234;
      local_e0[2] = DAT_0086a238;
      local_e0[3] = (float)DAT_0086a23c;
      puVar19 = puVar19 + 4;
    }
    local_110 = (*(float *)(param_1 + 0x40) + local_b0) * *(float *)(param_1 + 0x60);
    local_10c = *(float *)(param_1 + 100) * (*(float *)(param_1 + 0x44) + local_ac);
    local_108 = *(float *)(param_1 + 0x68) * (*(float *)(param_1 + 0x48) + local_a8);
    if (local_e0[0] <= local_110) {
      local_110 = local_e0[0];
    }
    if (local_e0[1] <= local_10c) {
      local_10c = local_e0[1];
    }
    if (local_e0[2] <= local_108) {
      local_108 = local_e0[2];
    }
    if (local_110 <= 0.0) {
      local_110 = 0.0;
    }
    if (local_10c <= 0.0) {
      local_10c = 0.0;
    }
    if (local_108 <= 0.0) {
      local_108 = 0.0;
    }
    uVar22 = (uint)(_DAT_0086a210 + local_110) >> 7;
    local_90 = (undefined2)uVar22;
    uVar24 = (uint)(_DAT_0086a214 + local_10c) >> 7;
    uStack_8e = (undefined2)uVar24;
    uVar20 = (uint)(_DAT_0086a218 + local_108) >> 7;
    local_8c = (undefined2)uVar20;
    local_110 = (*(float *)(param_1 + 0x50) + local_a0) * *(float *)(param_1 + 0x60);
    local_10c = *(float *)(param_1 + 100) * (*(float *)(param_1 + 0x54) + local_9c);
    local_108 = *(float *)(param_1 + 0x68) * (*(float *)(param_1 + 0x58) + local_98);
    if (local_e0[0] <= local_110) {
      local_110 = local_e0[0];
    }
    if (local_e0[1] <= local_10c) {
      local_10c = local_e0[1];
    }
    if (local_e0[2] <= local_108) {
      local_108 = local_e0[2];
    }
    if (local_110 <= 0.0) {
      local_110 = 0.0;
    }
    if (local_10c <= 0.0) {
      local_10c = 0.0;
    }
    if (local_108 <= 0.0) {
      local_108 = 0.0;
    }
    local_b0 = (float)(uVar22 & 0xfffe);
    local_a0 = (float)((uint)(_DAT_0086a210 + local_110) >> 7 & 0xffff | 1);
    local_9c = (float)((uint)(local_10c + _DAT_0086a214) >> 7 & 0xffff | 1);
    local_ac = (float)(uVar24 & 0xfffe);
    local_98 = (float)((uint)(_DAT_0086a218 + local_108) >> 7 & 0xffff | 1);
    local_a8 = (float)(uVar20 & 0xfffe);
    puVar8 = (ushort *)(*(int *)(param_1 + 0xac) + 4);
    if ((*(int *)(param_1 + 0xd0) != 0) &&
       (iVar25 = (int)local_b0 >> (0x10U - (char)*(undefined4 *)(param_1 + 0xd4) & 0x1f), 0 < iVar25
       )) {
      iVar25 = iVar25 * 0x10;
      uVar2 = *(ushort *)(iVar25 + -0x10 + *(int *)(param_1 + 0xd8));
      puVar8 = (ushort *)(iVar25 + -0x10 + *(int *)(param_1 + 0xd8));
      local_ec[(int)(uint)uVar2 >> 5] = local_ec[(int)(uint)uVar2 >> 5] ^ 1 << ((byte)uVar2 & 0x1f);
      iVar25 = *(int *)(puVar8 + 4);
      puVar3 = *(ushort **)(puVar8 + 2);
      while (iVar25 = iVar25 + -1, -1 < iVar25) {
        uVar2 = *puVar3;
        puVar3 = puVar3 + 1;
        local_ec[(int)(uint)uVar2 >> 5] =
             local_ec[(int)(uint)uVar2 >> 5] ^ 1 << ((byte)uVar2 & 0x1f);
      }
      iVar25 = *(int *)(param_1 + 0xac);
      local_c4 = (uint)*puVar8 * 0x10 + *(int *)(param_1 + 0xa0);
      uVar2 = *(ushort *)(local_c4 + 10);
      for (pbVar23 = (byte *)(iVar25 + 4 + (uint)*(ushort *)(local_c4 + 8) * 4);
          pbVar23 < (byte *)(iVar25 + (uint)uVar2 * 4); pbVar23 = pbVar23 + 4) {
        if ((*pbVar23 & 1) == 0) {
          local_ec[(int)(uint)*(ushort *)(pbVar23 + 2) >> 5] =
               local_ec[(int)(uint)*(ushort *)(pbVar23 + 2) >> 5] &
               ~(1 << ((byte)*(ushort *)(pbVar23 + 2) & 0x1f));
        }
      }
      puVar8 = (ushort *)(*(int *)(param_1 + 0xac) + 4 + (uint)*(ushort *)(local_c4 + 8) * 4);
    }
    uVar2 = *puVar8;
    while ((uint)uVar2 < (uint)local_b0) {
      puVar3 = puVar8 + 1;
      puVar8 = puVar8 + 2;
      local_ec[(int)(uint)*puVar3 >> 5] =
           local_ec[(int)(uint)*puVar3 >> 5] ^ 1 << ((byte)*puVar3 & 0x1f);
      uVar2 = *puVar8;
    }
    uVar2 = *puVar8;
    while ((uint)uVar2 < (uint)local_a0) {
      if ((uVar2 & 1) == 0) {
        local_ec[(int)(uint)puVar8[1] >> 5] =
             local_ec[(int)(uint)puVar8[1] >> 5] ^ 1 << ((byte)puVar8[1] & 0x1f);
      }
      puVar3 = puVar8 + 2;
      puVar8 = puVar8 + 2;
      uVar2 = *puVar3;
    }
    iVar25 = *(int *)(param_1 + 0xb8);
    puVar8 = (ushort *)(iVar25 + -8 + *(int *)(param_1 + 0xbc) * 4);
    iVar9 = FUN_0071ff40((ushort *)(iVar25 + 4),puVar8,SUB42(local_ac,0));
    iVar10 = FUN_0071ff40((ushort *)(iVar25 + 4),puVar8,SUB42(local_9c,0));
    iVar13 = *(int *)(param_1 + 0xc4);
    local_c4 = param_1 + 0xc4;
    puVar8 = (ushort *)(iVar13 + -8 + *(int *)(param_1 + 200) * 4);
    iVar11 = FUN_0071ff40((ushort *)(iVar13 + 4),puVar8,SUB42(local_a8,0));
    local_110 = (float)CONCAT22((short)(iVar11 - iVar13 >> 2),(short)(iVar9 - iVar25 >> 2));
    iVar9 = FUN_0071ff40((ushort *)(iVar13 + 4),puVar8,SUB42(local_98,0));
    local_10c = (float)CONCAT22((short)(iVar9 + (-4 - iVar13) >> 2),
                                (short)(iVar10 + (-4 - iVar25) >> 2));
    local_e4 = local_ec + (*(int *)(param_1 + 0xa4) >> 5) + 1;
    if (local_ec < local_e4) {
      local_114 = (int *)(*(int *)(param_1 + 0xa0) + 0x24);
      puVar19 = local_ec;
      do {
        piVar7 = local_114;
        for (uVar24 = *puVar19; uVar24 != 0; uVar24 = uVar24 >> 4) {
          if ((uVar24 & 0xf) != 0) {
            if ((((uVar24 & 1) != 0) &&
                (((piVar7[-8] - (int)local_110 | (int)local_10c - piVar7[-9]) & 0x80008000U) == 0))
               && ((*(byte *)(piVar7 + -6) & 1) == 0)) {
              local_bc[local_4c] = piVar7 + -9;
              local_4c = local_4c + 1;
            }
            if ((((uVar24 & 2) != 0) &&
                (((piVar7[-4] - (int)local_110 | (int)local_10c - piVar7[-5]) & 0x80008000U) == 0))
               && ((*(byte *)(piVar7 + -2) & 1) == 0)) {
              local_bc[local_4c] = piVar7 + -5;
              local_4c = local_4c + 1;
            }
            if ((((uVar24 & 4) != 0) &&
                ((((int)local_10c - piVar7[-1] | *piVar7 - (int)local_110) & 0x80008000U) == 0)) &&
               ((*(byte *)(piVar7 + 2) & 1) == 0)) {
              local_bc[local_4c] = piVar7 + -1;
              local_4c = local_4c + 1;
            }
            if ((((uVar24 & 8) != 0) &&
                (((piVar7[4] - (int)local_110 | (int)local_10c - piVar7[3]) & 0x80008000U) == 0)) &&
               ((*(byte *)(piVar7 + 6) & 1) == 0)) {
              local_bc[local_4c] = piVar7 + 3;
              local_4c = local_4c + 1;
            }
          }
          piVar7 = piVar7 + 0x10;
        }
        puVar19 = puVar19 + 1;
        local_114 = local_114 + 0x80;
      } while (puVar19 < local_e4);
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = (int)local_ec;
    if (local_ec == (uint *)piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_ec);
    }
    iVar25 = *(int *)(param_1 + 0xa4) + local_c8;
    uVar24 = *(uint *)(param_1 + 0xa8) & 0x3fffffff;
    if ((int)uVar24 < iVar25) {
      iVar13 = uVar24 * 2;
      if (iVar13 <= iVar25) {
        iVar13 = iVar25;
      }
      FUN_00645390((undefined4 *)(param_1 + 0xa0),iVar13,0x10);
    }
    *(int *)(param_1 + 0xa4) = iVar25;
    uVar4 = *(undefined4 *)(param_1 + 0xa0);
    iVar25 = 0;
    do {
      iVar13 = local_c8 * 2;
      local_e4 = (uint *)((uint)local_e4 & 0xffffff00);
      if (1 < iVar13) {
        FUN_00729fc0(local_5c[iVar25],0,iVar13 + -1,local_e4);
      }
      iVar25 = iVar25 + 1;
    } while (iVar25 < 3);
    iVar25 = 0;
    do {
      fVar12 = (float)FUN_007211f0(uVar4,iVar25,local_5c[iVar25],iVar13);
      local_e0[iVar25] = fVar12;
      iVar25 = iVar25 + 1;
    } while (iVar25 < 3);
    FUN_00729c00(uVar4,local_e0[0],local_b4,iVar13);
    FUN_00729cb0(uVar4,local_e0[1],local_b8,iVar13);
    FUN_00729d60(uVar4,local_e0[2],local_c0,iVar13);
    if ((*(int *)(param_1 + 0xd0) != 0) && (iVar25 = 0, 0 < *(int *)(param_1 + 0xd0))) {
      iVar9 = 0;
      do {
        iVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0xd8) + iVar9) * 0x10 +
                 *(int *)(param_1 + 0xa0);
        iVar25 = iVar25 + 1;
        psVar1 = (short *)(iVar10 + 4);
        *psVar1 = *psVar1 + (short)iVar13;
        psVar1 = (short *)(iVar10 + 6);
        *psVar1 = *psVar1 + (short)iVar13;
        iVar9 = iVar9 + 0x10;
      } while (iVar25 < *(int *)(param_1 + 0xd0));
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    iVar25 = local_c8;
    local_f0 = (undefined4 *)piVar7[8];
    if ((undefined4 *)piVar7[0xb] < local_f0 + (local_c8 + 2) * 4) {
      local_f0 = (undefined4 *)(**(code **)(*piVar7 + 0x14))((local_c8 + 2) * 0x10);
    }
    else {
      piVar7[8] = (int)(local_f0 + (local_c8 + 2) * 4);
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    iVar13 = piVar7[8];
    uVar24 = iVar25 * 4 + 0x20U & 0xfffffff0;
    if ((uint)piVar7[0xb] < uVar24 + iVar13) {
      iVar13 = (**(code **)(*piVar7 + 0x14))(uVar24);
    }
    else {
      piVar7[8] = uVar24 + iVar13;
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    local_f4 = piVar7[8];
    if ((uint)piVar7[0xb] < uVar24 + local_f4) {
      local_f4 = (**(code **)(*piVar7 + 0x14))(uVar24);
    }
    else {
      piVar7[8] = uVar24 + local_f4;
    }
    iVar9 = 0;
    if (0 < iVar25) {
      iVar10 = uVar18 << 4;
      do {
        *(short *)(iVar13 + 2 + iVar9 * 4) = (short)uVar18 + (short)iVar9;
        *(undefined2 *)(iVar13 + iVar9 * 4) = *(undefined2 *)(*(int *)(param_1 + 0xa0) + 8 + iVar10)
        ;
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 0x10;
      } while (iVar9 < iVar25);
    }
    *(undefined2 *)(iVar13 + iVar25 * 4) = 0xffff;
    *(undefined2 *)(iVar13 + 4 + iVar25 * 4) = 0xffff;
    *(undefined2 *)(iVar13 + (iVar25 + 2) * 4) = 0xffff;
    FUN_0075b090(iVar13,iVar25 + 3U & 0xfffffffc,local_f4);
    if (0 < iVar25) {
      local_e8 = (ushort *)(iVar13 + 2);
      local_114 = (int *)iVar25;
      puVar16 = local_f0;
      do {
        uVar2 = *local_e8;
        local_e8 = local_e8 + 2;
        puVar14 = (undefined4 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 0xa0));
        local_114 = (int *)((int)local_114 + -1);
        *puVar16 = *puVar14;
        puVar16[1] = puVar14[1];
        puVar16[2] = puVar14[2];
        puVar16[3] = puVar14[3];
        puVar16 = puVar16 + 4;
      } while (local_114 != (int *)0x0);
    }
    *(undefined2 *)(local_f0 + iVar25 * 4 + 2) = 0xffff;
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = local_f4;
    if (local_f4 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_f4);
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = iVar13;
    if (iVar13 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(iVar13);
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    iVar25 = local_4c;
    local_ec = (uint *)piVar7[8];
    if ((undefined4 *)piVar7[0xb] < local_ec + (local_4c + 2) * 4) {
      local_ec = (uint *)(**(code **)(*piVar7 + 0x14))((local_4c + 2) * 0x10);
    }
    else {
      piVar7[8] = (int)(local_ec + (local_4c + 2) * 4);
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    local_f8 = (undefined2 *)piVar7[8];
    uVar18 = iVar25 * 4 + 0x20U & 0xfffffff0;
    if ((uint)piVar7[0xb] < uVar18 + (int)local_f8) {
      local_f8 = (undefined2 *)(**(code **)(*piVar7 + 0x14))(uVar18);
    }
    else {
      piVar7[8] = uVar18 + (int)local_f8;
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    local_f4 = piVar7[8];
    if ((uint)piVar7[0xb] < uVar18 + local_f4) {
      local_f4 = (**(code **)(*piVar7 + 0x14))(uVar18);
    }
    else {
      piVar7[8] = uVar18 + local_f4;
    }
    local_c4 = *(int *)(param_1 + 0xa0);
    if (0 < iVar25) {
      local_114 = (int *)iVar25;
      puVar15 = local_f8;
      while( true ) {
        iVar13 = *(int *)(((int)local_bc - (int)local_f8) + (int)puVar15);
        local_114 = (int *)((int)local_114 + -1);
        puVar15[1] = (short)(iVar13 - local_c4 >> 4);
        *puVar15 = *(undefined2 *)(iVar13 + 8);
        if (local_114 == (int *)0x0) break;
        puVar15 = puVar15 + 2;
      }
    }
    local_f8[iVar25 * 2 + 2] = 0xffff;
    local_f8[(iVar25 + 2) * 2] = 0xffff;
    local_f8[iVar25 * 2] = 0xffff;
    FUN_0075b090(local_f8,iVar25 + 3U & 0xfffffffc,local_f4);
    if (0 < iVar25) {
      puVar8 = local_f8 + 1;
      local_114 = (int *)iVar25;
      puVar19 = local_ec;
      do {
        puVar16 = (undefined4 *)((uint)*puVar8 * 0x10 + *(int *)(param_1 + 0xa0));
        puVar8 = puVar8 + 2;
        *puVar19 = *puVar16;
        puVar19[1] = puVar16[1];
        puVar19[2] = puVar16[2];
        puVar19[3] = puVar16[3];
        puVar19 = puVar19 + 4;
        local_114 = (int *)((int)local_114 + -1);
      } while (local_114 != (int *)0x0);
    }
    *(undefined2 *)(local_ec + iVar25 * 4 + 2) = 0xffff;
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = local_f4;
    if (local_f4 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_f4);
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = (int)local_f8;
    if (local_f8 == (undefined2 *)piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_f8);
    }
    FUN_00723c90(param_1,local_f0,local_c8,param_4);
    FUN_00723a40(local_f0,local_c8,local_ec,iVar25,0,param_4);
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = (int)local_ec;
    if (local_ec == (undefined4 *)piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_ec);
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = (int)local_f0;
    if (local_f0 == (undefined4 *)piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_f0);
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    puVar16 = local_bc;
    piVar7[8] = (int)local_bc;
    if (local_bc == (undefined4 *)piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_bc);
    }
    uVar18 = local_48;
    if (-1 < (int)local_48) {
      this = TlsGetValue(DAT_02dad240);
      FUN_00645b20(this,puVar16,uVar18 * 4,0x18);
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = local_c0;
    if (local_c0 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_c0);
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = local_b8;
    if (local_b8 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_b8);
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = local_b4;
    if (local_b4 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_b4);
    }
  }
  return;
}

