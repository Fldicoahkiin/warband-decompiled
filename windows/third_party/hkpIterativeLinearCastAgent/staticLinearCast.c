// hkpIterativeLinearCastAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x6a1180

void FUN_006a1180(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float fStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined **local_180;
  undefined4 local_17c;
  char local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float local_154;
  undefined **ppuStack_150;
  undefined4 uStack_14c;
  char cStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  int aiStack_120 [2];
  undefined1 *puStack_118;
  int *piStack_114;
  int local_110;
  float local_10c;
  undefined1 auStack_c0 [48];
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  
  local_154 = 3.40282e+38;
  iVar2 = *param_3;
  local_17c = 0x7f7fffee;
  fVar1 = (float)param_3[0x19];
  piVar6 = param_3;
  piVar7 = &local_110;
  for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  local_10c = fVar1 + local_10c;
  local_180 = hkpSimpleClosestContactCollector::vftable;
  local_178 = '\0';
  pcVar3 = *(code **)(iVar2 + 0x9a8 +
                     (uint)*(byte *)((*(int *)(*param_1 + 0xc) + 0xd) * 0x20 +
                                     *(int *)(*param_2 + 0xc) + iVar2) * 0x14);
  (*pcVar3)(param_1,param_2,&local_110,&local_180);
  if (local_178 != '\0') {
    piStack_190 = param_1;
    fStack_1a0 = fStack_160;
    piStack_18c = param_2;
    fStack_19c = fStack_15c;
    fStack_198 = fStack_158;
    fStack_194 = local_154;
    uStack_1b0 = uStack_170;
    uStack_1ac = uStack_16c;
    uStack_1a8 = uStack_168;
    uStack_1a4 = uStack_164;
    if ((local_154 < (float)param_3[1]) && (param_5 != (int *)0x0)) {
      (**(code **)(*param_5 + 4))(&uStack_1b0);
    }
    fVar4 = fStack_158 * (float)param_3[0x16] +
            (float)param_3[0x15] * fStack_15c + fStack_160 * (float)param_3[0x14];
    fVar1 = fVar4 + local_154;
    if ((fVar1 <= 0.0) && ((float)param_3[0x18] + fVar4 < 0.0)) {
      if (*(float *)param_3[0x1a] < local_154) {
        ppuStack_150 = hkpSimpleClosestContactCollector::vftable;
        fStack_1d8 = local_154 / (local_154 - fVar1);
        cStack_148 = '\0';
        fStack_124 = 3.40282e+38;
        uStack_14c = 0x7f7fffee;
        FUN_0069a990(param_1[2]);
        aiStack_120[0] = *param_1;
        puStack_118 = auStack_c0;
        piStack_114 = param_1;
        aiStack_120[1] = 0xffffffff;
        iStack_1d4 = *(int *)(param_3[0x1a] + 4) + -1;
        if (-1 < iStack_1d4) {
          do {
            iVar2 = param_1[2];
            fStack_124 = 3.40282e+38;
            uStack_14c = 0x7f7fffee;
            cStack_148 = '\0';
            fStack_90 = fStack_1d8 * (float)param_3[0x14] + *(float *)(iVar2 + 0x30);
            fStack_8c = (float)param_3[0x15] * fStack_1d8 + *(float *)(iVar2 + 0x34);
            fStack_88 = (float)param_3[0x16] * fStack_1d8 + *(float *)(iVar2 + 0x38);
            fStack_84 = fStack_1d8 * (float)param_3[0x17] + *(float *)(iVar2 + 0x3c);
            (*pcVar3)(aiStack_120,param_2,&local_110,&ppuStack_150);
            if (cStack_148 == '\0') {
              return;
            }
            uStack_1b0 = uStack_140;
            uStack_1ac = uStack_13c;
            uStack_1a8 = uStack_138;
            uStack_1a4 = uStack_134;
            fStack_1a0 = fStack_130;
            fStack_19c = fStack_12c;
            fStack_198 = fStack_128;
            fStack_194 = fStack_1d8;
            fVar1 = fStack_128 * (float)param_3[0x16] +
                    (float)param_3[0x15] * fStack_12c + (float)param_3[0x14] * fStack_130;
            if (0.0 <= fVar1) {
              return;
            }
            fVar1 = -fVar1;
            if (fVar1 < fStack_124 + fVar1 * fStack_1d8) {
              return;
            }
            if (fStack_124 <= *(float *)param_3[0x1a]) break;
            fStack_1d8 = fStack_124 / fVar1 + fStack_1d8;
            if ((float)param_4[1] < fStack_1d8) {
              return;
            }
            iStack_1d4 = iStack_1d4 + -1;
          } while (-1 < iStack_1d4);
        }
        (**(code **)(*param_4 + 4))(&uStack_1b0);
        return;
      }
      if (local_154 <= 0.0) {
        fStack_194 = 0.0;
        (**(code **)(*param_4 + 4))(&uStack_1b0);
        return;
      }
      if (local_154 <= (float)param_4[1] * (local_154 - fVar1)) {
        fStack_194 = 0.0;
        (**(code **)(*param_4 + 4))(&uStack_1b0);
        return;
      }
    }
  }
  return;
}

