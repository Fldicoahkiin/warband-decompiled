// FUN_0067d080  Windows 0x67d080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0067d080(int param_1,ushort *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  float *pfVar9;
  float10 fVar10;
  float local_5c;
  float local_58;
  int local_50;
  
  local_50 = param_3 + -1;
  if (-1 < local_50) {
    do {
      uVar8 = *param_2;
      fVar1 = ((float)(uVar8 & 0xf) + 0.5) * _DAT_00867444;
      fVar10 = (float10)FUN_00623ff0();
      local_58 = (float)fVar10;
      if ((*param_2 & 0x10) == 0) {
        local_5c = fVar1;
      }
      else {
        local_5c = local_58;
        local_58 = fVar1;
      }
      if ((uVar8 >> 6 & 1) == 0) {
        local_58 = -local_58;
      }
      if ((uVar8 >> 5 & 1) == 0) {
        local_5c = -local_5c;
      }
      param_2 = param_2 + 1;
      pfVar9 = (float *)((3 - (uVar8 >> 7 & 1)) * 0x10 + param_1);
      fVar1 = *(float *)(param_1 + 0x44);
      fVar2 = *(float *)(param_1 + 0x48);
      fVar3 = *(float *)(param_1 + 0x4c);
      fVar4 = *(float *)(param_1 + 0x54);
      fVar5 = *(float *)(param_1 + 0x58);
      fVar6 = *(float *)(param_1 + 0x5c);
      fVar7 = *(float *)(param_1 + 0x14);
      *param_4 = *pfVar9 + fVar7 * (local_58 * *(float *)(param_1 + 0x50) +
                                   local_5c * *(float *)(param_1 + 0x40));
      param_4[1] = pfVar9[1] + (fVar4 * local_58 + fVar1 * local_5c) * fVar7;
      param_4[2] = pfVar9[2] + (local_58 * fVar5 + fVar2 * local_5c) * fVar7;
      local_50 = local_50 + -1;
      param_4[3] = pfVar9[3] + fVar7 * (local_58 * fVar6 + local_5c * fVar3);
      param_4[3] = (float)(uVar8 | 0x3f000000);
      param_4 = param_4 + 4;
    } while (-1 < local_50);
  }
  return;
}

