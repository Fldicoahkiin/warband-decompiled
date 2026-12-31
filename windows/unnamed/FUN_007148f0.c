// FUN_007148f0  Windows 0x7148f0

void FUN_007148f0(int param_1,float *param_2,float *param_3)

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
  float *pfVar12;
  float10 fVar13;
  float local_1e0;
  float local_1d8;
  float local_1cc;
  int local_1c8;
  float local_1c4;
  float local_1ac;
  int local_1a8;
  undefined1 local_140 [192];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_1cc = 1.0;
  local_1d8 = *(float *)(param_1 + 0x80);
  local_1c8 = *(int *)(param_1 + 0xc);
  local_1ac = local_1d8;
  if (local_1c8 == 0) {
    return;
  }
  do {
    fVar9 = local_1d8;
    FUN_00714550(param_1,local_1d8,local_140);
    pfVar10 = *(float **)(param_1 + 8);
    fVar6 = local_1cc - local_1d8;
    local_1a8 = local_1c8 + -1;
    local_1c8 = 0;
    fVar1 = *(float *)(param_1 + 0x44);
    local_1c4 = local_1cc;
    if (-1 < local_1a8) {
      pfVar12 = pfVar10 + 2;
      do {
        fVar7 = local_78 * (pfVar10[2] - local_68) +
                (*pfVar10 - local_70) * local_80 + local_7c * (pfVar10[1] - local_6c) + local_74;
        if ((fVar7 <= *param_2 + fVar6 * fVar1) &&
           (fVar8 = (((local_50 * (pfVar10[1] - local_2c) - (*pfVar10 - local_30) * local_4c) -
                     local_58) -
                    (local_40 * (pfVar10[1] - local_1c) - (*pfVar10 - local_20) * local_3c)) *
                    local_78 +
                    ((((pfVar10[2] - local_28) * local_4c - (pfVar10[1] - local_2c) * local_48) -
                     local_60) -
                    ((pfVar10[2] - local_18) * local_3c - (pfVar10[1] - local_1c) * local_38)) *
                    local_80 +
                    ((((*pfVar10 - local_30) * local_48 - local_50 * (pfVar10[2] - local_28)) -
                     local_5c) -
                    ((*pfVar10 - local_20) * local_38 - local_40 * (pfVar10[2] - local_18))) *
                    local_7c,
           fVar8 * fVar6 + (fVar7 - *param_2) <= fVar6 * 0.5 * fVar6 * *(float *)(param_1 + 0x18)))
        {
          if (*param_2 <= fVar7) {
            fVar2 = *pfVar10;
            fVar3 = pfVar10[1];
            fVar4 = pfVar10[2];
            fVar5 = pfVar10[3];
            *pfVar10 = pfVar12[-2];
            pfVar10[1] = pfVar12[-1];
            local_1c8 = local_1c8 + 1;
            pfVar11 = pfVar12 + 4;
            pfVar10[2] = *pfVar12;
            pfVar10[3] = pfVar12[1];
            pfVar12[-2] = fVar2;
            pfVar12[-1] = fVar3;
            *pfVar12 = fVar4;
            pfVar12[1] = fVar5;
            pfVar12[1] = fVar7;
            pfVar12 = pfVar11;
            if (*(float *)(param_1 + 0x1c) * (fVar7 - param_2[1]) * 2.0 <= fVar6 * fVar6) {
              fVar13 = (float10)FUN_00623ff0();
              local_1e0 = (float)fVar13;
              if (fVar8 < 0.0) {
                fVar7 = -fVar8 * *(float *)(param_1 + 0x1c);
                if (local_1e0 < fVar7) {
                  local_1e0 = fVar7;
                }
              }
              else {
                fVar8 = fVar8 * *(float *)(param_1 + 0x1c);
                local_1e0 = fVar8 + fVar8 + local_1e0;
              }
              if (fVar6 < local_1e0) goto LAB_00714c97;
              fVar13 = (float10)FUN_00623ff0();
              local_1e0 = (float)fVar13 + local_1e0;
              if (local_1e0 <= param_2[2]) {
                local_1e0 = param_2[2];
              }
              if (local_1d8 + local_1e0 <= local_1c4) {
                local_1c4 = local_1d8 + local_1e0;
              }
            }
          }
          else if (*(float *)(param_1 + 0x80) == local_1d8) {
            *param_3 = local_1d8;
            param_3[4] = *pfVar10;
            param_3[5] = pfVar10[1];
            param_3[6] = pfVar10[2];
            param_3[7] = pfVar10[3];
            local_1cc = local_1d8;
          }
          else {
            fVar13 = (float10)FUN_00714720(param_1,param_2,pfVar10,local_1ac,local_1d8,pfVar10[3],
                                           fVar7,fVar8,param_3);
            local_1cc = (float)fVar13;
            pfVar11 = pfVar12;
LAB_00714c97:
            pfVar12 = pfVar11;
          }
        }
        pfVar10 = pfVar10 + 4;
        local_1a8 = local_1a8 + -1;
      } while (-1 < local_1a8);
    }
    if (local_1cc < local_1d8) {
      return;
    }
    if ((local_1c4 == local_1d8) &&
       ((!NAN(local_1cc) && !NAN(local_1d8)) && local_1cc < local_1d8 != (local_1cc == local_1d8)))
    {
      return;
    }
    local_1d8 = local_1c4;
    if (local_1c8 == 0) {
      return;
    }
    local_1ac = fVar9;
  } while( true );
}

