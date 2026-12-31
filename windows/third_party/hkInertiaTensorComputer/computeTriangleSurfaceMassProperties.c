// hkInertiaTensorComputer::computeTriangleSurfaceMassProperties(hkVector4f const&, hkVector4f const&, hkVector4f const&, float, float, hkMassProperties&)  Windows 0x739440

undefined4
FUN_00739440(float *param_1,float *param_2,float *param_3,float param_4,float param_5,float *param_6
            )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  int local_140;
  uint local_13c;
  float local_130;
  undefined4 uStack_12c;
  float local_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float *local_110;
  uint local_10c;
  int local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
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
  undefined8 local_a0;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  undefined1 local_60 [16];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [60];
  
  if ((0.0 < param_4) && (0.0 <= param_5)) {
    fVar1 = *param_3 - *param_2;
    fVar2 = param_3[1] - param_2[1];
    _local_120 = CONCAT44(fVar2,fVar1);
    local_118 = param_3[2] - param_2[2];
    fVar3 = *param_1 - *param_2;
    fVar4 = param_1[1] - param_2[1];
    local_a0 = (double)CONCAT44(fVar4,fVar3);
    local_98 = param_1[2] - param_2[2];
    local_150 = fVar2 * local_98 - local_118 * fVar4;
    local_14c = fVar3 * local_118 - fVar1 * local_98;
    local_148 = fVar4 * fVar1 - fVar2 * fVar3;
    local_130 = local_148 * local_148 + local_150 * local_150 + local_14c * local_14c;
    fVar12 = (float10)FUN_00623ff0();
    local_124 = (float)fVar12;
    if (1e-05 <= param_5) {
      if (local_124 < 1e-05) {
        local_150 = (*param_3 + *param_2 + *param_1) * 0.33333334;
        local_14c = (param_1[1] + param_2[1] + param_3[1]) * 0.33333334;
        local_148 = (param_1[2] + param_2[2] + param_3[2]) * 0.33333334;
        local_144 = (param_3[3] + param_2[3] + param_1[3]) * 0.33333334;
        local_90 = param_4 * (local_14c * local_14c + local_148 * local_148);
        local_7c = param_4 * (local_150 * local_150 + local_148 * local_148);
        local_68 = param_4 * (local_150 * local_150 + local_14c * local_14c);
        local_78 = -param_4;
        local_8c = local_78 * local_14c * local_150;
        local_88 = local_78 * local_148 * local_150;
        local_78 = local_148 * local_14c * local_78;
        local_80 = local_8c;
        local_70 = local_88;
        local_6c = local_78;
      }
      else {
        if (local_130 == 0.0) {
          local_130 = 0.0;
        }
        else {
          fVar12 = (float10)FUN_00623ff0();
          local_130 = 1.0 / (float)fVar12;
        }
        local_110 = &local_100;
        local_150 = local_130 * local_150;
        local_108 = -0x7ffffffa;
        local_10c = 6;
        local_14c = local_14c * local_130;
        local_148 = local_148 * local_130;
        local_144 = local_130 * 0.0;
        fVar1 = param_5 * 0.5;
        local_100 = *param_1 + local_150 * fVar1;
        local_fc = local_14c * fVar1 + param_1[1];
        local_f8 = local_148 * fVar1 + param_1[2];
        local_f4 = param_1[3] + local_144 * fVar1;
        fVar2 = -param_5 * 0.5;
        _local_130 = CONCAT44(uStack_12c,fVar2);
        local_f0 = fVar2 * local_150 + *param_1;
        local_ec = local_14c * fVar2 + param_1[1];
        local_e8 = local_148 * fVar2 + param_1[2];
        local_e4 = fVar2 * local_144 + param_1[3];
        local_e0 = fVar1 * local_150 + *param_2;
        local_dc = local_14c * fVar1 + param_2[1];
        local_d8 = local_148 * fVar1 + param_2[2];
        local_d4 = fVar1 * local_144 + param_2[3];
        local_d0 = fVar2 * local_150 + *param_2;
        local_cc = local_14c * fVar2 + param_2[1];
        local_c8 = local_148 * fVar2 + param_2[2];
        local_c4 = fVar2 * local_144 + param_2[3];
        local_c0 = fVar1 * local_150 + *param_3;
        local_bc = local_14c * fVar1 + param_3[1];
        local_b8 = local_148 * fVar1 + param_3[2];
        local_b4 = fVar1 * local_144 + param_3[3];
        local_b0 = *param_3 + fVar2 * local_150;
        local_ac = param_3[1] + fVar2 * local_14c;
        local_a8 = param_3[2] + fVar2 * local_148;
        local_a4 = fVar2 * local_144 + param_3[3];
        FUN_00429b00();
        local_150 = 0.0;
        local_14c = 0.0;
        local_148 = -0.0;
        local_144 = 0.0;
        local_140 = 0;
        local_13c = 0x80000000;
        if (0 < (int)local_10c) {
          TlsGetValue(DAT_02dad240);
          local_150 = (float)FUN_00645ab0(local_10c << 4,0x18);
          local_148 = (float)((uint)local_148 & 0x40000000 | local_10c);
        }
        iVar11 = local_140;
        iVar10 = 0;
        if (3 < (int)local_10c) {
          iVar9 = (local_10c - 4 >> 2) + 1;
          iVar10 = iVar9 * 4;
          pfVar5 = local_110 + 6;
          pfVar8 = (float *)((int)local_150 + 0x18);
          do {
            pfVar8[-6] = pfVar5[-6];
            iVar9 = iVar9 + -1;
            pfVar8[-5] = pfVar5[-5];
            pfVar8[-4] = pfVar5[-4];
            pfVar8[-3] = pfVar5[-3];
            pfVar8[-2] = pfVar5[-2];
            pfVar8[-1] = pfVar5[-1];
            *pfVar8 = *pfVar5;
            pfVar8[1] = pfVar5[1];
            pfVar8[2] = pfVar5[2];
            pfVar8[3] = pfVar5[3];
            pfVar8[4] = pfVar5[4];
            pfVar8[5] = pfVar5[5];
            pfVar8[6] = pfVar5[6];
            pfVar8[7] = pfVar5[7];
            pfVar8[8] = pfVar5[8];
            pfVar8[9] = pfVar5[9];
            pfVar5 = pfVar5 + 0x10;
            pfVar8 = pfVar8 + 0x10;
          } while (iVar9 != 0);
        }
        if (iVar10 < (int)local_10c) {
          iVar9 = local_10c - iVar10;
          puVar6 = (undefined4 *)((int)local_150 + 4 + iVar10 * 0x10);
          pfVar5 = local_110 + iVar10 * 4 + 3;
          do {
            puVar6[-1] = pfVar5[-3];
            iVar9 = iVar9 + -1;
            *puVar6 = *(undefined4 *)((int)local_110 + (-0x10 - (int)local_150) + (int)(puVar6 + 4))
            ;
            puVar6[1] = pfVar5[-1];
            puVar6[2] = *pfVar5;
            puVar6 = puVar6 + 4;
            pfVar5 = pfVar5 + 4;
          } while (iVar9 != 0);
        }
        iVar10 = local_140 + 1;
        local_14c = (float)local_10c;
        local_130 = local_150;
        if ((int)(local_13c & 0x3fffffff) < iVar10) {
          iVar9 = (local_13c & 0x3fffffff) * 2;
          if (iVar9 <= iVar10) {
            iVar9 = iVar10;
          }
          FUN_00645390(&local_144,iVar9,0xc);
        }
        puVar6 = (undefined4 *)((int)local_144 + iVar11 * 0xc);
        *puVar6 = 0;
        puVar6[1] = 2;
        puVar6[2] = 4;
        iVar9 = iVar11 + 2;
        if ((int)(local_13c & 0x3fffffff) < iVar9) {
          iVar7 = (local_13c & 0x3fffffff) * 2;
          if (iVar7 <= iVar9) {
            iVar7 = iVar9;
          }
          local_140 = iVar10;
          FUN_00645390(&local_144,iVar7,0xc);
        }
        puVar6 = (undefined4 *)((int)local_144 + iVar10 * 0xc);
        *puVar6 = 1;
        puVar6[1] = 5;
        puVar6[2] = 3;
        iVar10 = iVar11 + 3;
        if ((int)(local_13c & 0x3fffffff) < iVar10) {
          iVar7 = (local_13c & 0x3fffffff) * 2;
          if (iVar7 <= iVar10) {
            iVar7 = iVar10;
          }
          local_140 = iVar9;
          FUN_00645390(&local_144,iVar7,0xc);
        }
        puVar6 = (undefined4 *)((int)local_144 + iVar9 * 0xc);
        *puVar6 = 0;
        puVar6[1] = 3;
        puVar6[2] = 2;
        iVar9 = iVar11 + 4;
        if ((int)(local_13c & 0x3fffffff) < iVar9) {
          iVar7 = (local_13c & 0x3fffffff) * 2;
          if (iVar7 <= iVar9) {
            iVar7 = iVar9;
          }
          local_140 = iVar10;
          FUN_00645390(&local_144,iVar7,0xc);
        }
        puVar6 = (undefined4 *)((int)local_144 + iVar10 * 0xc);
        *puVar6 = 0;
        puVar6[1] = 1;
        puVar6[2] = 3;
        iVar10 = iVar11 + 5;
        if ((int)(local_13c & 0x3fffffff) < iVar10) {
          iVar7 = (local_13c & 0x3fffffff) * 2;
          if (iVar7 <= iVar10) {
            iVar7 = iVar10;
          }
          local_140 = iVar9;
          FUN_00645390(&local_144,iVar7,0xc);
        }
        puVar6 = (undefined4 *)((int)local_144 + iVar9 * 0xc);
        *puVar6 = 1;
        puVar6[1] = 0;
        puVar6[2] = 4;
        iVar9 = iVar11 + 6;
        if ((int)(local_13c & 0x3fffffff) < iVar9) {
          iVar7 = (local_13c & 0x3fffffff) * 2;
          if (iVar7 <= iVar9) {
            iVar7 = iVar9;
          }
          local_140 = iVar10;
          FUN_00645390(&local_144,iVar7,0xc);
        }
        puVar6 = (undefined4 *)((int)local_144 + iVar10 * 0xc);
        *puVar6 = 1;
        puVar6[1] = 4;
        puVar6[2] = 5;
        iVar10 = iVar11 + 7;
        if ((int)(local_13c & 0x3fffffff) < iVar10) {
          iVar7 = (local_13c & 0x3fffffff) * 2;
          if (iVar7 <= iVar10) {
            iVar7 = iVar10;
          }
          local_140 = iVar9;
          FUN_00645390(&local_144,iVar7,0xc);
        }
        puVar6 = (undefined4 *)((int)local_144 + iVar9 * 0xc);
        *puVar6 = 2;
        puVar6[1] = 5;
        puVar6[2] = 4;
        iVar11 = iVar11 + 8;
        if ((int)(local_13c & 0x3fffffff) < iVar11) {
          iVar9 = (local_13c & 0x3fffffff) * 2;
          if (iVar9 <= iVar11) {
            iVar9 = iVar11;
          }
          local_140 = iVar10;
          FUN_00645390(&local_144,iVar9,0xc);
        }
        puVar6 = (undefined4 *)((int)local_144 + iVar10 * 0xc);
        *puVar6 = 2;
        puVar6[1] = 3;
        puVar6[2] = 5;
        local_140 = iVar11;
        FUN_00738990(&local_150,param_4,local_60);
        FUN_0073ce10();
        local_150 = local_50;
        local_14c = local_4c;
        local_148 = local_48;
        local_144 = local_44;
        FUN_00648b40(local_40);
        iVar10 = local_108;
        if (-1 < local_108) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(local_110,iVar10 << 4,0x18);
        }
      }
    }
    else {
      local_150 = (*param_3 + *param_2 + *param_1) * 0.33333334;
      local_14c = (param_1[1] + param_2[1] + param_3[1]) * 0.33333334;
      local_148 = (param_1[2] + param_2[2] + param_3[2]) * 0.33333334;
      local_144 = (param_3[3] + param_2[3] + param_1[3]) * 0.33333334;
      fVar4 = local_150 * 9.0;
      fVar3 = param_4 / 12.0;
      local_68 = (local_150 * fVar4 + *param_1 * *param_1 + *param_2 * *param_2 +
                 *param_3 * *param_3) * fVar3;
      fVar1 = param_3[1];
      local_130 = (fVar1 * fVar1 +
                  param_2[1] * param_2[1] + local_14c * local_14c * 9.0 + param_1[1] * param_1[1]) *
                  fVar3;
      uStack_12c = (undefined4)((ulonglong)(double)fVar1 >> 0x20);
      fVar1 = param_2[2];
      fVar2 = param_3[2];
      local_a0 = (double)fVar2;
      local_7c = (fVar2 * fVar2 +
                 fVar1 * fVar1 + local_148 * local_148 * 9.0 + param_1[2] * param_1[2]) * fVar3;
      _local_120 = CONCAT44((float)((ulonglong)(double)fVar1 >> 0x20),local_7c);
      local_90 = local_7c + local_130;
      local_7c = local_68 + local_7c;
      local_68 = local_68 + local_130;
      local_8c = -((param_3[1] * *param_3 +
                   *param_2 * param_2[1] + local_14c * fVar4 + param_1[1] * *param_1) * fVar3);
      local_88 = -((*param_3 * param_3[2] +
                   *param_2 * param_2[2] + *param_1 * param_1[2] + local_148 * fVar4) * fVar3);
      local_78 = -(fVar3 * (param_3[1] * param_3[2] +
                           param_2[1] * param_2[2] +
                           local_148 * local_14c * 9.0 + param_1[1] * param_1[2]));
      local_80 = local_8c;
      local_70 = local_88;
      local_6c = local_78;
      FUN_00736e50(&local_150,param_4,&local_90);
    }
    param_6[1] = param_4;
    FUN_00648b40(&local_90);
    param_6[4] = local_150;
    param_6[5] = local_14c;
    param_6[6] = local_148;
    param_6[7] = local_144;
    *param_6 = local_124 * 0.5 * param_5;
    return 0;
  }
  return 1;
}

