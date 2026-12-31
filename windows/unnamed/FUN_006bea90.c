// FUN_006bea90  Windows 0x6bea90

void __thiscall FUN_006bea90(int *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  bool bVar5;
  float10 fVar6;
  float fVar7;
  float afStack_28 [9];
  
  (**(code **)(*param_1 + 0x14))(param_2,afStack_28 + 2);
  if (0.98 <= afStack_28[1] * DAT_02dad214 + afStack_28[0] * DAT_02dad210 +
              afStack_28[2] * DAT_02dad218) {
    afStack_28[0] = ABS(afStack_28[0]);
    afStack_28[1] = ABS(afStack_28[1]);
    bVar5 = afStack_28[0] <= afStack_28[1];
    fVar7 = afStack_28[0];
    if (!bVar5) {
      fVar7 = afStack_28[1];
    }
    uVar4 = 2;
    if (ABS(afStack_28[2]) < fVar7) {
      uVar4 = (uint)(afStack_28[1] < afStack_28[0]);
    }
    param_3[3] = 0.0;
    param_3[2] = 0.0;
    param_3[1] = 0.0;
    *param_3 = 0.0;
    param_3[bVar5] = afStack_28[uVar4];
    param_3[uVar4] = -afStack_28[bVar5];
  }
  else {
    fVar7 = (float)param_1[4];
    fVar1 = (float)param_1[6];
    fVar2 = (float)param_1[5];
    fVar3 = (float)param_1[4];
    *param_3 = afStack_28[1] * (float)param_1[6] - (float)param_1[5] * afStack_28[2];
    param_3[1] = fVar7 * afStack_28[2] - afStack_28[0] * fVar1;
    param_3[2] = fVar2 * afStack_28[0] - fVar3 * afStack_28[1];
    param_3[3] = 0.0;
  }
  fVar7 = 0.0;
  if (param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1] != 0.0) {
    fVar6 = (float10)FUN_00623ff0();
    fVar7 = 1.0 / (float)fVar6;
  }
  *param_3 = fVar7 * *param_3;
  param_3[1] = fVar7 * param_3[1];
  param_3[2] = param_3[2] * fVar7;
  param_3[3] = fVar7 * param_3[3];
  return;
}

