// FUN_0078d950  Windows 0x78d950

void FUN_0078d950(int *param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float *pfVar23;
  int iVar24;
  int iVar25;
  float *pfVar26;
  float *pfVar27;
  float *local_210;
  float *local_20c;
  int local_208;
  int local_204;
  int local_1d4;
  int local_1b4;
  
  local_1d4 = 0;
  if (0 < param_1[1]) {
    pfVar26 = (float *)(param_1[4] + 0x18);
    local_210 = (float *)(param_1[5] + 0x18);
    local_204 = 0;
    local_208 = param_2;
    do {
      iVar3 = param_1[7];
      piVar1 = (int *)(param_1[6] + local_1d4 * 4);
      iVar24 = *piVar1;
      fVar4 = *(float *)(iVar24 + 0x40 + iVar3);
      fVar5 = *(float *)(iVar24 + 0x44 + iVar3);
      fVar6 = *(float *)(iVar24 + 0x48 + iVar3);
      iVar24 = iVar24 + iVar3;
      iVar25 = piVar1[1];
      fVar7 = *(float *)(iVar24 + 0x50);
      fVar8 = *(float *)(iVar24 + 0x54);
      fVar9 = *(float *)(iVar24 + 0x58);
      fVar10 = *(float *)(iVar25 + 0x40 + iVar3);
      iVar25 = iVar25 + iVar3;
      fVar11 = *(float *)(iVar25 + 0x44);
      fVar12 = *(float *)(iVar25 + 0x48);
      fVar13 = *(float *)(iVar25 + 0x50);
      fVar14 = *(float *)(iVar25 + 0x54);
      fVar15 = *(float *)(iVar25 + 0x58);
      fVar16 = *(float *)(iVar24 + 0x50);
      fVar17 = *(float *)(iVar24 + 0x54);
      fVar18 = *(float *)(iVar24 + 0x58);
      fVar19 = *(float *)(iVar25 + 0x50);
      fVar20 = *(float *)(iVar25 + 0x54);
      fVar21 = *(float *)(iVar25 + 0x58);
      local_1b4 = 0;
      pfVar27 = local_210;
      pfVar23 = (float *)(param_1[9] + local_204);
      do {
        local_20c = pfVar23 + 5;
        fVar22 = (float)param_1[2] * *(float *)(*param_1 + 0x40);
        fVar2 = (float)param_1[3];
        *(float *)(local_208 + local_1b4 * 4) =
             (float)param_1[2] * pfVar26[-3] -
             ((fVar14 * pfVar26[3] + fVar8 * pfVar26[-1] + (fVar5 - fVar11) * pfVar26[-5]) * fVar22
              + ((*(float *)(iVar25 + 0x24) - *(float *)(iVar25 + 0x54)) * pfVar26[3] +
                 pfVar26[-1] * (*(float *)(iVar24 + 0x24) - *(float *)(iVar24 + 0x54)) +
                ((*(float *)(iVar24 + 0x14) - *(float *)(iVar24 + 0x44)) -
                (*(float *)(iVar25 + 0x14) - *(float *)(iVar25 + 0x44))) * pfVar26[-5]) * fVar2 +
              fVar22 * (pfVar26[2] * fVar13 + pfVar26[-2] * fVar7 + pfVar26[-6] * (fVar4 - fVar10))
              + fVar2 * (pfVar26[2] * (*(float *)(iVar25 + 0x20) - *(float *)(iVar25 + 0x50)) +
                         pfVar26[-2] * (*(float *)(iVar24 + 0x20) - *(float *)(iVar24 + 0x50)) +
                        pfVar26[-6] *
                        ((*(float *)(iVar24 + 0x10) - *(float *)(iVar24 + 0x40)) -
                        (*(float *)(iVar25 + 0x10) - *(float *)(iVar25 + 0x40)))) +
             fVar22 * (fVar15 * pfVar26[4] + *pfVar26 * fVar9 + (fVar6 - fVar12) * pfVar26[-4]) +
             fVar2 * ((*(float *)(iVar25 + 0x28) - *(float *)(iVar25 + 0x58)) * pfVar26[4] +
                      *pfVar26 * (*(float *)(iVar24 + 0x28) - *(float *)(iVar24 + 0x58)) +
                     ((*(float *)(iVar24 + 0x18) - *(float *)(iVar24 + 0x48)) -
                     (*(float *)(iVar25 + 0x18) - *(float *)(iVar25 + 0x48))) * pfVar26[-4]));
        local_1b4 = local_1b4 + 1;
        pfVar26 = pfVar26 + 0xc;
        local_210 = pfVar27 + 8;
        fVar22 = pfVar23[4] * *(float *)(*param_1 + 0x40);
        fVar2 = *local_20c;
        *(float *)(local_208 + 0xc + local_1b4 * 4) =
             pfVar23[4] * pfVar27[1] -
             ((fVar20 * pfVar27[-1] + fVar17 * pfVar27[-5]) * fVar22 +
              ((*(float *)(iVar25 + 0x24) - *(float *)(iVar25 + 0x54)) * pfVar27[-1] +
              (*(float *)(iVar24 + 0x24) - *(float *)(iVar24 + 0x54)) * pfVar27[-5]) * fVar2 +
              fVar22 * (fVar19 * pfVar27[-2] + fVar16 * pfVar27[-6]) +
              fVar2 * ((*(float *)(iVar25 + 0x20) - *(float *)(iVar25 + 0x50)) * pfVar27[-2] +
                      (*(float *)(iVar24 + 0x20) - *(float *)(iVar24 + 0x50)) * pfVar27[-6]) +
             fVar22 * (*pfVar27 * fVar21 + fVar18 * pfVar27[-4]) +
             fVar2 * (*pfVar27 * (*(float *)(iVar25 + 0x28) - *(float *)(iVar25 + 0x58)) +
                     (*(float *)(iVar24 + 0x28) - *(float *)(iVar24 + 0x58)) * pfVar27[-4]));
        pfVar27 = local_210;
        pfVar23 = local_20c;
      } while (local_1b4 < 3);
      local_204 = local_204 + 0x40;
      local_1d4 = local_1d4 + 1;
      *(undefined4 *)(local_208 + 0xc) = 0;
      *(undefined4 *)(local_208 + 0x1c) = 0;
      local_208 = local_208 + 0x20;
    } while (local_1d4 < param_1[1]);
  }
  return;
}

