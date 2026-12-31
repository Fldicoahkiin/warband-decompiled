// FUN_006a0d60  Windows 0x6a0d60

void __thiscall
FUN_006a0d60(int *param_1,undefined4 *param_2,undefined4 param_3,float *param_4,int *param_5,
            int *param_6)

{
  float fVar1;
  code *pcVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int *piStack_1c8;
  undefined **ppuStack_1c0;
  undefined4 uStack_1bc;
  int *local_1b8;
  undefined4 uStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  char cStack_188;
  undefined **local_180;
  undefined4 local_17c;
  uint local_178;
  undefined4 uStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined **ppuStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined4 local_154;
  undefined **ppuStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 *puStack_128;
  undefined4 *puStack_124;
  undefined1 auStack_120 [16];
  float local_110 [16];
  undefined1 auStack_d0 [48];
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  
  local_154 = 0x7f7fffee;
  local_17c = 0x7f7fffee;
  fVar1 = param_4[0x19];
  pcVar2 = *(code **)(*param_1 + 0x10);
  pfVar6 = param_4;
  pfVar7 = local_110;
  for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_110[1] = fVar1 + local_110[1];
  local_180 = hkpSimpleClosestContactCollector::vftable;
  local_178 = local_178 & 0xffffff00;
  local_1b8 = param_1;
  (*pcVar2)(param_2,param_3,local_110,&local_180);
  if (cStack_188 != '\0') {
    puStack_1a0 = param_2;
    ppuStack_1c0 = local_180;
    uStack_19c = param_3;
    uStack_1bc = local_17c;
    local_1b8 = (int *)local_178;
    uStack_1b4 = uStack_174;
    fStack_1b0 = fStack_170;
    fStack_1ac = fStack_16c;
    fStack_1a8 = fStack_168;
    fStack_1a4 = fStack_164;
    if ((fStack_164 < param_4[1]) && (param_6 != (int *)0x0)) {
      (**(code **)(*param_6 + 4))(&ppuStack_1c0);
    }
    fVar4 = fStack_168 * param_4[0x16] + param_4[0x14] * fStack_170 + param_4[0x15] * fStack_16c;
    fVar1 = fVar4 + fStack_164;
    if (fVar1 <= 0.0) {
      if (0.0 <= param_4[0x18] + fVar4) {
        return;
      }
      if (*(float *)param_4[0x1a] < fStack_164) {
        ppuStack_160 = hkpSimpleClosestContactCollector::vftable;
        fStack_1a4 = fStack_164 / (fStack_164 - fVar1);
        uStack_158 = 0;
        fStack_134 = 3.40282e+38;
        uStack_15c = 0x7f7fffee;
        FUN_0069a990(param_2[2]);
        uStack_130 = *param_2;
        puStack_128 = auStack_d0;
        uStack_12c = 0xffffffff;
        iVar5 = *(int *)((int)param_4[0x1a] + 4);
        puStack_124 = param_2;
        do {
          iVar5 = iVar5 + -1;
          if (iVar5 < 0) break;
          iVar3 = param_2[2];
          fStack_134 = 3.40282e+38;
          uStack_15c = 0x7f7fffee;
          uStack_158 = 0;
          fStack_a0 = *(float *)(iVar3 + 0x30) + fStack_1a4 * param_4[0x14];
          fStack_9c = param_4[0x15] * fStack_1a4 + *(float *)(iVar3 + 0x34);
          fStack_98 = param_4[0x16] * fStack_1a4 + *(float *)(iVar3 + 0x38);
          fStack_94 = fStack_1a4 * param_4[0x17] + *(float *)(iVar3 + 0x3c);
          (**(code **)(*piStack_1c8 + 0x10))(&uStack_130,param_3,auStack_120,&ppuStack_160);
          fVar4 = fStack_134;
          fVar1 = fStack_138 * param_4[0x16] +
                  param_4[0x15] * fStack_13c + param_4[0x14] * fStack_140;
          if (0.0 <= fVar1) {
            return;
          }
          fVar1 = -fVar1;
          if (fVar1 < fVar1 * fStack_1a4 + fStack_134) {
            return;
          }
          fVar1 = fStack_1a4 + fStack_134 / fVar1;
          if ((float)param_5[1] < fVar1) {
            return;
          }
          ppuStack_1c0 = ppuStack_150;
          uStack_1bc = uStack_14c;
          local_1b8 = (int *)uStack_148;
          uStack_1b4 = uStack_144;
          FUN_0068fbf0(&fStack_140,fVar1);
        } while (*(float *)param_4[0x1a] < fVar4);
        (**(code **)(*param_5 + 4))(&ppuStack_1c0);
        return;
      }
      if (fStack_164 <= 0.0) {
        fStack_1a4 = 0.0;
        (**(code **)(*param_5 + 4))(&ppuStack_1c0);
        return;
      }
      fStack_1a4 = fStack_164 / (fStack_164 - fVar1);
      if (fStack_1a4 <= (float)param_5[1]) {
        (**(code **)(*param_5 + 4))(&ppuStack_1c0);
        return;
      }
    }
  }
  return;
}

