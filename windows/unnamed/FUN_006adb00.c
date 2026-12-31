// FUN_006adb00  Windows 0x6adb00

void FUN_006adb00(int *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float afStack_a0 [4];
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  float fStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar2 = (**(code **)(*param_1 + 0x14))();
  if (iVar2 == 0) {
    fVar1 = *(float *)(param_2 + 0x30);
    pfVar3 = (float *)(param_1 + 0x28);
    pfVar4 = afStack_a0;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    afStack_a0[0] = fVar1 + afStack_a0[0];
    afStack_a0[1] = *(float *)(param_2 + 0x34) + afStack_a0[1];
    afStack_a0[2] = *(float *)(param_2 + 0x38) + afStack_a0[2];
    afStack_a0[3] = *(float *)(param_2 + 0x3c) + afStack_a0[3];
    fStack_90 = *(float *)(param_2 + 0x30) + fStack_90;
    fStack_8c = *(float *)(param_2 + 0x34) + fStack_8c;
    fStack_88 = *(float *)(param_2 + 0x38) + fStack_88;
    fStack_84 = *(float *)(param_2 + 0x3c) + fStack_84;
    FUN_006c23d0(afStack_a0);
  }
  else if (iVar2 - 1U < 2) {
    iStack_60 = param_1[0x28];
    iStack_5c = param_1[0x29];
    iStack_58 = param_1[0x2a];
    iStack_54 = param_1[0x2b];
    iStack_70 = param_1[0x2c];
    iStack_6c = param_1[0x2d];
    iStack_68 = param_1[0x2e];
    iStack_64 = param_1[0x2f];
    iStack_80 = param_1[0x30];
    iStack_7c = param_1[0x31];
    iStack_78 = param_1[0x32];
    iStack_74 = param_1[0x33];
    afStack_a0[0] = (float)param_1[0x34];
    afStack_a0[1] = (float)param_1[0x35];
    afStack_a0[2] = (float)param_1[0x36];
    afStack_a0[3] = (float)param_1[0x37];
    iStack_50 = iStack_60;
    iStack_4c = iStack_5c;
    iStack_48 = iStack_58;
    iStack_44 = iStack_54;
    iStack_40 = iStack_70;
    iStack_3c = iStack_6c;
    iStack_38 = iStack_68;
    iStack_34 = iStack_64;
    iStack_30 = iStack_80;
    iStack_2c = iStack_7c;
    iStack_28 = iStack_78;
    iStack_24 = iStack_74;
    fStack_20 = afStack_a0[0];
    iStack_1c = (int)afStack_a0[1];
    iStack_18 = (int)afStack_a0[2];
    iStack_14 = (int)afStack_a0[3];
    FUN_00645240(param_2);
    FUN_006b0750(&iStack_50);
    return;
  }
  return;
}

