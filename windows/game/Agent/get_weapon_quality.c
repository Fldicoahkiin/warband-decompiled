// Agent::get_weapon_quality(Item const&, float, bool, bool) const  Windows 0x4a66d0

float10 __thiscall FUN_004a66d0(int param_1,int *param_2,float param_3,char param_4,char param_5)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  float10 extraout_ST0;
  
  piVar3 = param_2;
  param_2 = (int *)0x3f800000;
  iVar7 = *piVar3 * 0xc38 + DAT_008b8554;
  uVar8 = *(int *)(iVar7 + 0xc1c) >> 8 & 3;
  uVar6 = *(int *)(iVar7 + 0xc18) >> 8 & 3;
  iVar5 = FUN_004e1270(0);
  fVar1 = (float)iVar5;
  iVar5 = FUN_004e1270(1);
  fVar2 = (float)iVar5;
  if (((param_5 == '\0') || (uVar8 == 2)) || (fVar1 <= 1.0)) {
    if (uVar8 != 0) {
      fVar1 = fVar1 * 1.3;
    }
  }
  else {
    fVar1 = 0.0;
  }
  if (((param_5 == '\0') || (uVar6 == 2)) || (fVar2 <= 1.0)) {
    if (uVar6 != 0) {
      fVar2 = fVar2 * 1.3;
    }
  }
  else {
    fVar2 = 0.0;
  }
  uVar6 = *(uint *)(iVar7 + 0xbd0) & 0xff;
  if (((uVar6 == 2) || (uVar6 == 3)) || (uVar6 == 4)) {
    if (fVar2 < fVar1) {
      fVar2 = fVar1;
    }
    param_2 = (int *)((float)*(int *)(iVar7 + 0xbf8) * fVar2);
    if (DAT_00a6f368 != 0) {
      param_2 = (int *)((float)(*(int *)(iVar7 + 0xc10) + 0x50) * 0.005 * (float)param_2);
    }
    fVar9 = (float10)0.5;
    if ((param_4 != '\0') || (-1 < *(int *)(param_1 + 0x114))) {
      param_2 = (int *)(float)(((float10)((float)*(int *)(iVar7 + 0xc10) * 0.01) + fVar9) *
                               (float10)0.75 * (float10)(float)param_2);
    }
    uVar6 = *(uint *)(iVar7 + 0xbd0);
    if (((uVar6 & 0x200000) != 0) &&
       ((((param_4 == '\0' && (*(int *)(param_1 + 0x114) < 0)) && (20.0 < param_3)) ||
        (40.0 < param_3)))) {
      cVar4 = FUN_004a51f0();
      fVar9 = extraout_ST0;
      if (cVar4 != '\0') {
        param_2 = (int *)((float)param_2 * 0.3);
      }
    }
    if ((uVar6 & 4) != 0) {
      if (param_4 != '\0') {
        return (float10)((float)param_2 * 3.0);
      }
      if (*(int *)(param_1 + 0x114) < 0) {
        return (float10)(float)(fVar9 * (float10)(float)param_2);
      }
    }
  }
  else if (((uVar6 == 8) || (uVar6 == 9)) || ((uVar6 == 10 || ((uVar6 == 0x10 || (uVar6 == 0x11)))))
          ) {
    if (fVar2 < fVar1) {
      return (float10)((float)*(int *)(iVar7 + 0xbf8) * fVar1);
    }
    return (float10)((float)*(int *)(iVar7 + 0xbf8) * fVar2);
  }
  return (float10)(float)param_2;
}

