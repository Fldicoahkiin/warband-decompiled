// FUN_00554a80  Windows 0x554a80

void __fastcall FUN_00554a80(int *param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint uStack_70;
  float local_6c;
  float *local_68;
  int local_64;
  float local_60;
  float local_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  int iStack_48;
  float fStack_44;
  int iStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  
  local_6c = (float)param_1[0xee] * (float)param_1[0x65];
  local_5c = (float)param_1[0xef] * (float)param_1[0x66];
  local_64 = (param_1[0xe2] - param_1[0xe1]) / 0x90;
  fVar2 = (float)local_64;
  if (local_64 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_68 = (float *)(fVar2 * local_5c);
  local_60 = local_6c;
  (**(code **)(*param_1 + 0x74))(&local_6c);
  iVar1 = param_1[0xe2] - param_1[0xe1] >> 0x1f;
  uStack_70 = 0;
  if ((param_1[0xe2] - param_1[0xe1]) / 0x90 + iVar1 != iVar1) {
    local_68 = (float *)0x0;
    do {
      piVar3 = (int *)FUN_00624936(0x2e0);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        FUN_004593b0();
        piVar3[0xb4] = 0;
        *(undefined1 *)((int)piVar3 + 0x1f2) = 0;
        *piVar3 = (int)rglSimple_button::vftable;
        *(undefined1 *)(piVar3 + 0xb6) = 0;
        piVar3[0xb7] = 0;
      }
      piVar3[0xb7] = 3;
      local_5c = 0.0;
      fStack_58 = (float)(int)uStack_70 * local_60;
      FUN_00456bf0(&local_5c);
      (**(code **)(*piVar3 + 0x74))(&local_64);
      fStack_58 = (float)param_1[0xf1] * (float)param_1[0x65];
      pfVar5 = &fStack_58;
      fStack_54 = (float)param_1[0xf2] * (float)param_1[0x66];
      (**(code **)(*piVar3 + 0x7c))(pfVar5);
      fStack_54 = (float)param_1[0xf3] * (float)param_1[0x65];
      fStack_50 = (float)param_1[0xf4] * (float)param_1[0x66];
      (**(code **)(*piVar3 + 0x80))(&fStack_54);
      iVar1 = *piVar3;
      uVar4 = FUN_0041c2b0();
      (**(code **)(iVar1 + 0x94))(4,uVar4);
      fStack_50 = (float)param_1[0x65];
      fStack_4c = (float)param_1[0x66] * 0.5;
      iStack_48 = 0x3f800000;
      FUN_00444180(&fStack_50,0,0x3f800000);
      *(int *)(piVar3[0x74] + 0x144) = param_1[0xf6];
      iVar1 = *piVar3;
      uVar4 = FUN_0041c2b0();
      (**(code **)(iVar1 + 0x94))(3,uVar4);
      iStack_48 = param_1[0x65];
      fStack_44 = (float)param_1[0x66] * 0.5;
      iStack_40 = 0x3f800000;
      FUN_00444180(&iStack_48,0,0x3f800000);
      *(int *)(piVar3[0x73] + 0x144) = param_1[0xf6];
      iVar1 = *piVar3;
      uVar4 = FUN_0041c2b0();
      (**(code **)(iVar1 + 0x94))(5,uVar4);
      iStack_40 = param_1[0x65];
      fStack_3c = (float)param_1[0x66] * 0.5;
      uStack_38 = 0x3f800000;
      FUN_00444180(&iStack_40,0,0x3f800000);
      *(int *)(piVar3[0x75] + 0x144) = param_1[0xf6];
      (**(code **)(*piVar3 + 200))(&local_68,param_1[0xe1] + (int)pfVar5);
      (**(code **)(*piVar3 + 0x60))(0x10000);
      (**(code **)(*piVar3 + 100))(0);
      (**(code **)(*param_1 + 0xf0))(piVar3);
      uStack_70 = uStack_70 + 1;
      local_68 = pfVar5 + 0x24;
    } while (uStack_70 < (uint)((param_1[0xe2] - param_1[0xe1]) / 0x90));
  }
  FUN_0054d580();
  *(undefined1 *)(param_1 + 0xf5) = 1;
  return;
}

