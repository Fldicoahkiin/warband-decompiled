// hkpConvexPenetrationUtil::builtTetrahedron(hkpGskOut&, hkpGskStatus&)  Windows 0x732f50

undefined4 __thiscall FUN_00732f50(int param_1,float *param_2,undefined4 *param_3)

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
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  float10 fVar15;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0 [5];
  float local_18c;
  float local_188;
  float local_184;
  float local_174;
  float local_170 [4];
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_50;
  float local_4c;
  float local_48;
  
  iVar13 = -1;
  switch(*(undefined4 *)(param_1 + 0x6c)) {
  case 0:
    while( true ) {
      local_140 = -*(float *)(param_1 + 0x30);
      local_13c = -*(float *)(param_1 + 0x34);
      local_138 = -*(float *)(param_1 + 0x38);
      local_134 = -*(float *)(param_1 + 0x3c);
      if (*(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) +
          *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) +
          *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) <= *(float *)(param_1 + 0x50)) {
        local_140 = DAT_02dad210;
        local_13c = DAT_02dad214;
        local_138 = DAT_02dad218;
        local_134 = DAT_02dad21c;
      }
      FUN_00732820(&local_140,&local_90);
      FUN_00732980(&local_90);
      pfVar10 = *(float **)(param_1 + 0x68);
      if (pfVar10[2] * pfVar10[2] + *pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1] <=
          *(float *)(param_1 + 0x50)) {
        pfVar10 = *(float **)(param_1 + 0x68);
        local_1a8 = pfVar10[2] * pfVar10[2] + *pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1];
        fVar15 = (float10)FUN_00623ff0();
        param_2[8] = (float)fVar15;
        *param_2 = local_140;
        param_2[1] = local_13c;
        param_2[2] = local_138;
        param_2[3] = local_134;
        param_2[4] = local_80;
        param_2[5] = local_7c;
        param_2[6] = local_78;
        param_2[7] = local_74;
        *param_3 = 0;
        return 1;
      }
      iVar13 = 0;
LAB_00733247:
      while (pfVar10 = *(float **)(param_1 + 0x68),
            *(float *)(param_1 + 0x50) <
            pfVar10[2] * pfVar10[2] + *pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1]) {
        pfVar10 = *(float **)(param_1 + 0x68);
        iVar13 = 1;
        FUN_00732820(pfVar10,&local_90);
        pfVar11 = *(float **)(param_1 + 0x68);
        local_100 = local_90 - *pfVar11;
        local_fc = local_8c - pfVar11[1];
        local_f8 = local_88 - pfVar11[2];
        local_a0 = -*pfVar10;
        local_9c = -pfVar10[1];
        local_98 = -pfVar10[2];
        local_94 = -pfVar10[3];
        FUN_00732820(&local_a0,&local_50);
        pfVar10 = *(float **)(param_1 + 0x68);
        local_130 = local_50 - *pfVar10;
        local_12c = local_4c - pfVar10[1];
        local_128 = local_48 - pfVar10[2];
        fVar1 = local_fc * local_fc + local_100 * local_100 + local_f8 * local_f8;
        fVar2 = local_130 * local_130 + local_12c * local_12c + local_128 * local_128;
        if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
          FUN_00732980(&local_50);
        }
        else {
          FUN_00732980(&local_90);
        }
switchD_00732f72_caseD_2:
        while( true ) {
          pfVar10 = *(float **)(param_1 + 0x68);
          local_b0 = *pfVar10 - pfVar10[4];
          local_ac = pfVar10[1] - pfVar10[5];
          local_a8 = pfVar10[2] - pfVar10[6];
          if (local_a8 * local_a8 + local_b0 * local_b0 + local_ac * local_ac <=
              *(float *)(param_1 + 0x50)) break;
          pfVar10 = *(float **)(param_1 + 0x68);
          iVar13 = 2;
          local_170[0] = *pfVar10 - pfVar10[4];
          local_170[1] = pfVar10[1] - pfVar10[5];
          local_170[2] = pfVar10[2] - pfVar10[6];
          local_170[3] = pfVar10[3] - pfVar10[7];
          fVar1 = ABS(local_170[0]);
          local_118 = ABS(local_170[1]);
          local_174 = ABS(local_170[2]);
          bVar14 = fVar1 <= local_118;
          if (bVar14) {
            local_1ac = fVar1;
          }
          else {
            local_1ac = local_118;
          }
          uVar12 = (uint)(local_118 < fVar1);
          if (local_1ac <= local_174) {
            uVar12 = 2;
          }
          local_1a0[3] = 0.0;
          local_1a0[2] = 0.0;
          local_1a0[1] = 0.0;
          local_1a0[0] = 0.0;
          local_1a0[bVar14] = local_170[uVar12];
          local_1a0[uVar12] = -local_170[bVar14];
          local_160 = local_1a0[2] * local_170[1] - local_1a0[1] * local_170[2];
          local_15c = local_1a0[0] * local_170[2] - local_1a0[2] * local_170[0];
          local_158 = local_1a0[1] * local_170[0] - local_170[1] * local_1a0[0];
          local_1a4 = local_1a0[2] * local_1a0[2] +
                      local_1a0[0] * local_1a0[0] + local_1a0[1] * local_1a0[1];
          if (local_1a4 == 0.0) {
            local_1ac = 0.0;
          }
          else {
            fVar15 = (float10)FUN_00623ff0();
            local_1ac = 1.0 / (float)fVar15;
          }
          fVar1 = 0.0;
          local_1a0[0] = local_1ac * local_1a0[0];
          local_1a0[1] = local_1ac * local_1a0[1];
          local_1a0[2] = local_1ac * local_1a0[2];
          local_1a0[3] = local_1ac * local_1a0[3];
          local_1a4 = local_158 * local_158 + local_160 * local_160 + local_15c * local_15c;
          if (local_1a4 != 0.0) {
            fVar15 = (float10)FUN_00623ff0();
            local_1a4 = (float)fVar15;
            fVar1 = 1.0 / local_1a4;
          }
          local_160 = fVar1 * local_160;
          local_15c = local_15c * fVar1;
          local_158 = local_158 * fVar1;
          local_154 = fVar1 * 0.0;
          FUN_00732e40(local_1a0,pfVar10,&local_50,&local_114);
          FUN_00732e40(&local_160,*(undefined4 *)(param_1 + 0x68),&local_90,&local_144);
          if (local_114 <= local_144) {
            FUN_00732980(&local_90);
          }
          else {
            FUN_00732980(&local_50);
          }
switchD_00732f72_caseD_3:
          while( true ) {
            fVar1 = 0.0;
            pfVar10 = *(float **)(param_1 + 0x68);
            local_d0 = *pfVar10 - pfVar10[4];
            local_cc = pfVar10[1] - pfVar10[5];
            local_c8 = pfVar10[2] - pfVar10[6];
            local_c0 = pfVar10[4] - pfVar10[8];
            local_bc = pfVar10[5] - pfVar10[9];
            local_b8 = pfVar10[6] - pfVar10[10];
            local_1a0[4] = local_cc * local_b8 - local_c8 * local_bc;
            local_18c = local_c0 * local_c8 - local_d0 * local_b8;
            local_188 = local_bc * local_d0 - local_cc * local_c0;
            local_184 = 0.0;
            if (local_1a0[4] * local_1a0[4] + local_18c * local_18c + local_188 * local_188 == 0.0)
            break;
            iVar13 = 3;
            local_1a4 = local_188 * local_188 + local_1a0[4] * local_1a0[4] + local_18c * local_18c;
            if (local_1a4 == 0.0) {
              local_1ac = 0.0;
            }
            else {
              fVar15 = (float10)FUN_00623ff0();
              local_1a4 = (float)fVar15;
              local_1ac = 1.0 / local_1a4;
            }
            local_1a0[4] = local_1ac * local_1a0[4];
            local_18c = local_1ac * local_18c;
            local_188 = local_1ac * local_188;
            local_184 = local_1ac * 0.0;
            FUN_00732e40(local_1a0 + 4,*(undefined4 *)(param_1 + 0x68),&local_50,&local_1a8);
            if (local_1a8 < *(float *)(param_1 + 0x40)) {
              param_2[8] = 0.0;
              *param_2 = local_1a0[4];
              param_2[1] = local_18c;
              param_2[2] = local_188;
              param_2[3] = local_184;
              iVar13 = *(int *)(param_1 + 0x68);
              FUN_0070bcc0(&DAT_02dad250,iVar13,iVar13 + 0x10,iVar13 + 0x20,&local_160);
              pfVar10 = *(float **)(param_1 + 0x60);
              fVar1 = pfVar10[1];
              fVar2 = pfVar10[2];
              fVar3 = pfVar10[3];
              fVar4 = pfVar10[5];
              fVar5 = pfVar10[6];
              fVar6 = pfVar10[7];
              fVar7 = pfVar10[9];
              fVar8 = pfVar10[10];
              fVar9 = pfVar10[0xb];
              param_2[4] = local_158 * pfVar10[8] + local_15c * pfVar10[4] + local_160 * *pfVar10;
              param_2[5] = fVar7 * local_158 + fVar4 * local_15c + fVar1 * local_160;
              param_2[6] = fVar8 * local_158 + fVar5 * local_15c + fVar2 * local_160;
              param_2[7] = local_158 * fVar9 + local_15c * fVar6 + local_160 * fVar3;
              *param_3 = 0;
              return 1;
            }
            FUN_00732980(&local_50);
switchD_00732f72_caseD_4:
            pfVar10 = *(float **)(param_1 + 0x68);
            local_e0 = *pfVar10 - pfVar10[4];
            local_dc = pfVar10[1] - pfVar10[5];
            local_d8 = pfVar10[2] - pfVar10[6];
            local_f0 = pfVar10[4] - pfVar10[8];
            local_ec = pfVar10[5] - pfVar10[9];
            local_e8 = pfVar10[6] - pfVar10[10];
            fVar2 = local_dc * local_e8 - local_d8 * local_ec;
            fVar1 = local_f0 * local_d8 - local_e0 * local_e8;
            fVar3 = local_ec * local_e0 - local_dc * local_f0;
            local_110 = pfVar10[0xc] - *pfVar10;
            local_10c = pfVar10[0xd] - pfVar10[1];
            local_108 = pfVar10[0xe] - pfVar10[2];
            fVar4 = fVar1 * local_10c + fVar2 * local_110 + fVar3 * local_108;
            if ((fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) * *(float *)(param_1 + 0x50) <
                fVar4 * fVar4) {
              *param_3 = 0;
              return 0;
            }
            if (2 < iVar13) {
              *param_3 = 3;
              return 1;
            }
            *(undefined4 *)(param_1 + 0x6c) = 3;
          }
          if (1 < iVar13) {
            param_2[8] = 0.0;
            pfVar10 = *(float **)(param_1 + 0x68);
            local_170[0] = *pfVar10 - pfVar10[4];
            local_170[1] = pfVar10[1] - pfVar10[5];
            local_170[2] = pfVar10[2] - pfVar10[6];
            local_170[3] = pfVar10[3] - pfVar10[7];
            fVar2 = ABS(*pfVar10 - pfVar10[4]);
            local_144 = ABS(pfVar10[1] - pfVar10[5]);
            bVar14 = fVar2 <= local_144;
            if (bVar14) {
              local_1ac = fVar2;
            }
            else {
              local_1ac = local_144;
            }
            uVar12 = 2;
            if (ABS(pfVar10[2] - pfVar10[6]) < local_1ac) {
              uVar12 = (uint)(local_144 < fVar2);
            }
            param_2[3] = 0.0;
            param_2[2] = 0.0;
            param_2[1] = 0.0;
            *param_2 = 0.0;
            param_2[bVar14] = local_170[uVar12];
            param_2[uVar12] = -local_170[bVar14];
            local_1a8 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
            if (local_1a8 != 0.0) {
              fVar15 = (float10)FUN_00623ff0();
              fVar1 = 1.0 / (float)fVar15;
            }
            *param_2 = fVar1 * *param_2;
            param_2[1] = fVar1 * param_2[1];
            param_2[2] = fVar1 * param_2[2];
            param_2[3] = fVar1 * param_2[3];
            pfVar10 = *(float **)(param_1 + 0x68);
            pfVar11 = *(float **)(param_1 + 0x60);
            fVar1 = ABS(pfVar10[1]) + ABS(*pfVar10) + ABS(pfVar10[2]);
            fVar1 = fVar1 / (fVar1 + fVar1 + 1.1920929e-07);
            fVar2 = 1.0 - fVar1;
            param_2[4] = fVar2 * *pfVar11 + fVar1 * pfVar11[4];
            param_2[5] = pfVar11[5] * fVar1 + pfVar11[1] * fVar2;
            param_2[6] = pfVar11[6] * fVar1 + pfVar11[2] * fVar2;
            param_2[7] = fVar2 * pfVar11[3] + pfVar11[7] * fVar1;
            *param_3 = 0;
            return 1;
          }
          *(undefined4 *)(param_1 + 0x6c) = 2;
        }
        if (0 < iVar13) {
          *param_3 = 3;
          return 1;
        }
        *(undefined4 *)(param_1 + 0x6c) = 1;
      }
      if (-1 < iVar13) break;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    break;
  case 1:
    goto LAB_00733247;
  case 2:
    goto switchD_00732f72_caseD_2;
  case 3:
    goto switchD_00732f72_caseD_3;
  case 4:
    goto switchD_00732f72_caseD_4;
  }
  *param_3 = 3;
  return 1;
}

