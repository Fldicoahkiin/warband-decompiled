// FUN_007792a0  Windows 0x7792a0

undefined4 FUN_007792a0(int *param_1,int *param_2,int *param_3,float *param_4,float *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int local_160;
  int local_15c;
  int local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  undefined1 *local_120;
  uint local_11c;
  uint local_118;
  undefined1 local_114 [272];
  
  local_120 = local_114;
  local_11c = 0;
  local_118 = 0x80000020;
  while( true ) {
    uVar2 = local_118;
    local_15c = -1;
    local_158 = -1;
    local_154 = -3.40282e+38;
    iVar3 = param_1[1];
    if (iVar3 < 1) break;
    local_160 = 0;
    iVar4 = 0;
    do {
      iVar7 = iVar4 + 1;
      iVar6 = iVar7;
      iVar1 = local_160;
      if (iVar7 < iVar3) {
        do {
          iVar3 = *param_1;
          local_134 = *(float *)(iVar1 + 0x18 + iVar3) * *(float *)(local_160 + 8 + iVar3) +
                      *(float *)(iVar1 + 0x10 + iVar3) * *(float *)(local_160 + iVar3) +
                      *(float *)(iVar1 + 0x14 + iVar3) * *(float *)(local_160 + 4 + iVar3);
          if ((local_154 < local_134) && (local_134 < 0.9)) {
            iVar3 = 0;
            if (0 < (int)local_11c) {
              do {
                if ((*(int *)(local_120 + iVar3 * 8) == iVar4) &&
                   (*(int *)(local_120 + iVar3 * 8 + 4) == iVar6)) {
                  if (iVar3 != -1) goto LAB_00779395;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < (int)local_11c);
            }
            *param_2 = iVar4;
            *param_3 = iVar6;
            local_15c = iVar4;
            local_158 = iVar6;
            local_154 = local_134;
          }
LAB_00779395:
          iVar6 = iVar6 + 1;
          iVar1 = iVar1 + 0x10;
        } while (iVar6 < param_1[1]);
      }
      iVar3 = param_1[1];
      local_160 = local_160 + 0x10;
      iVar4 = iVar7;
    } while (iVar7 < iVar3);
    if (local_15c == -1) break;
    if (local_11c == (local_118 & 0x3fffffff)) {
      FUN_00645410(&local_120,8);
    }
    *(int *)(local_120 + local_11c * 8) = local_15c;
    *(int *)(local_120 + local_11c * 8 + 4) = local_158;
    local_11c = local_11c + 1;
    iVar3 = *param_1;
    iVar7 = *param_2 * 0x10;
    pfVar8 = (float *)(iVar7 + iVar3);
    iVar4 = *param_3 * 0x10;
    pfVar5 = (float *)(iVar4 + iVar3);
    local_150 = *(float *)(iVar7 + 4 + iVar3) * *(float *)(iVar4 + 8 + iVar3) -
                pfVar8[2] * pfVar5[1];
    local_14c = pfVar8[2] * *pfVar5 - *pfVar8 * pfVar5[2];
    local_148 = pfVar5[1] * *pfVar8 - pfVar8[1] * *pfVar5;
    local_144 = 0;
    iVar3 = FUN_00778950(&local_150,param_1,*param_2,*param_3,param_5,param_4);
    uVar2 = local_118;
    if (iVar3 == 1) {
      if ((int)local_118 < 0) {
        return 1;
      }
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_120,uVar2 * 8,0x18);
      return 1;
    }
    local_130 = *param_5 - *param_4;
    local_12c = param_5[1] - param_4[1];
    local_128 = param_5[2] - param_4[2];
    if (-1.1920929e-07 < local_128 * local_148 + local_12c * local_14c + local_150 * local_130) {
      if (-1 < (int)local_118) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_120,uVar2 * 8,0x18);
      }
      return 0;
    }
  }
  if (-1 < (int)local_118) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_120,uVar2 * 8,0x18);
  }
  return 1;
}

