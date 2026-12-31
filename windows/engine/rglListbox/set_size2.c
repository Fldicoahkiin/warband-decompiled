// rglListbox::set_size2(rglVec2 const&)  Windows 0x554dd0

void __thiscall FUN_00554dd0(int *param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float afStack_50 [4];
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  
  local_58 = *param_2 / (float)param_1[0x65];
  local_54 = param_2[1] / (float)param_1[0x66];
  local_60 = *param_2 * 0.02;
  local_5c = param_2[1] * 0.02;
  (**(code **)(*param_1 + 0x7c))(&local_60);
  local_60 = param_2[1] * 0.013;
  (**(code **)(*param_1 + 0x80))(afStack_50 + -5);
  (**(code **)(*param_1 + 0x20))();
  param_1[0x65] = (int)*param_2;
  param_1[0x66] = (int)param_2[1];
  iVar3 = 0;
  if (0 < (int)(param_1[0xda] - param_1[0xd9] & 0xfffffffcU)) {
    do {
      fStack_40 = local_60;
      fStack_3c = local_5c;
      uStack_38 = 0x3f800000;
      FUN_00444180(&fStack_40,0,0x3f800000);
      fStack_30 = local_60;
      fStack_2c = local_5c;
      uStack_28 = 0x3f800000;
      FUN_00444180(&fStack_30,0,0x3f800000);
      fStack_20 = local_60;
      fStack_1c = local_5c;
      uStack_18 = 0x3f800000;
      FUN_00444180(&fStack_20,0,0x3f800000);
      (**(code **)(**(int **)(param_1[0xd9] + iVar3 * 4) + 0x20))();
      iVar1 = *(int *)(param_1[0xd9] + iVar3 * 4);
      *(float *)(iVar1 + 0x194) = *(float *)(iVar1 + 0x194) * local_60;
      *(float *)(iVar1 + 0x198) = local_5c * *(float *)(iVar1 + 0x198);
      FUN_00456bf0(*(int *)(param_1[0xd9] + iVar3 * 4) + 0x19c);
      piVar2 = *(int **)(param_1[0xd9] + iVar3 * 4);
      local_54 = (float)piVar2[0x66] * 0.02;
      local_58 = (float)piVar2[0x65] * 0.02;
      (**(code **)(*piVar2 + 0x7c))(&local_58);
      piVar2 = *(int **)(param_1[0xd9] + iVar3 * 4);
      afStack_50[0] = (float)piVar2[0x66] * 0.013;
      local_54 = (float)piVar2[0x65] * 0.02;
      (**(code **)(*piVar2 + 0x80))(&local_54);
      piVar2 = *(int **)(param_1[0xd9] + iVar3 * 4);
      (**(code **)(*piVar2 + 200))(afStack_50,piVar2 + 0x7e);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[0xda] - param_1[0xd9] >> 2);
  }
  return;
}

