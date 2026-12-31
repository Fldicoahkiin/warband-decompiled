// rglCombo_button::create_menu_popup()  Windows 0x554650

int * __fastcall FUN_00554650(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_108 [4];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d0 [56];
  undefined1 local_98 [148];
  
  local_100 = 0.0;
  iVar1 = FUN_00624936(0x380);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00452e60("combo_popup");
    piVar2 = (int *)FUN_0054d270(local_98,1);
    FUN_00452ed0();
  }
  local_f0 = *(float *)(param_1 + 0x31c) * *(float *)(param_1 + 0x194);
  local_ec = *(float *)(param_1 + 800) * *(float *)(param_1 + 0x198);
  iVar1 = (*(int *)(param_1 + 0x2ec) - *(int *)(param_1 + 0x2e8)) / 0x90;
  local_f8 = -*(float *)(param_1 + 0x324) * *(float *)(param_1 + 0x194);
  local_f4 = (float)iVar1;
  if (iVar1 < 0) {
    local_f4 = local_f4 + 4.2949673e+09;
  }
  local_f4 = local_f4 * local_ec;
  local_100 = *(float *)(param_1 + 0x19c) - local_f8;
  local_fc = *(float *)(param_1 + 0x1a0) - local_f4;
  FUN_00456bf0(&local_100);
  local_f8 = local_f0;
  local_100 = (float)((*(int *)(param_1 + 0x2ec) - *(int *)(param_1 + 0x2e8)) / 0x90);
  local_f4 = (float)(int)local_100;
  if ((int)local_100 < 0) {
    local_f4 = local_f4 + 4.2949673e+09;
  }
  local_f4 = local_f4 * local_ec;
  (**(code **)(*piVar2 + 0x74))(&local_f8);
  DAT_00870be0 = 1;
  if (DAT_0086c2ac == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = DAT_0086c2b4 - DAT_0086c2ac >> 2;
  }
  if ((uint)((int)DAT_0086c2b0 - DAT_0086c2ac >> 2) < uVar5) {
    *DAT_0086c2b0 = piVar2;
    DAT_0086c2b0 = DAT_0086c2b0 + 1;
  }
  else {
    FUN_00438900(DAT_0086c2b0,1,auStack_108 + 4);
  }
  (**(code **)(*piVar2 + 0x60))(0x20000);
  (**(code **)(*piVar2 + 100))(4);
  iVar6 = *(int *)(param_1 + 0x2ec) - *(int *)(param_1 + 0x2e8);
  iVar1 = iVar6 >> 0x1f;
  uVar5 = 0;
  if (iVar6 / 0x90 + iVar1 != iVar1) {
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
      fStack_e4 = 0.0;
      fStack_e0 = (float)(int)uVar5 * local_f8;
      FUN_00456bf0(&fStack_e4);
      (**(code **)(*piVar3 + 0x74))(&local_fc);
      local_f0 = *(float *)(param_1 + 0x328) * *(float *)(param_1 + 0x194);
      local_ec = *(float *)(param_1 + 0x32c) * *(float *)(param_1 + 0x198);
      (**(code **)(*piVar3 + 0x7c))(&local_f0);
      local_fc = *(float *)(param_1 + 0x330) * *(float *)(param_1 + 0x194);
      local_f8 = *(float *)(param_1 + 0x334) * *(float *)(param_1 + 0x198);
      (**(code **)(*piVar3 + 0x80))(&local_fc);
      iVar1 = *piVar3;
      uVar4 = FUN_0041c2b0();
      iVar6 = 4;
      (**(code **)(iVar1 + 0x94))(4,uVar4);
      local_f0 = *(float *)(param_1 + 0x194);
      local_ec = *(float *)(param_1 + 0x198) * 0.5;
      uStack_e8 = 0x3f800000;
      FUN_00444180(&local_f0,0,0x3f800000);
      iVar1 = *piVar3;
      uVar4 = FUN_0041c2b0();
      (**(code **)(iVar1 + 0x94))(3,uVar4);
      uStack_e8 = *(undefined4 *)(param_1 + 0x194);
      fStack_e4 = *(float *)(param_1 + 0x198) * 0.5;
      fStack_e0 = 1.0;
      FUN_00444180(&uStack_e8,0,0x3f800000);
      iVar1 = *piVar3;
      uVar4 = FUN_0041c2b0();
      (**(code **)(iVar1 + 0x94))(5,uVar4);
      fStack_e0 = *(float *)(param_1 + 0x194);
      fStack_dc = *(float *)(param_1 + 0x198) * 0.5;
      uStack_d8 = 0x3f800000;
      FUN_00444180(&fStack_e0,0,0x3f800000);
      (**(code **)(*piVar3 + 200))(auStack_d0,*(int *)(param_1 + 0x2e8) + iVar6);
      (**(code **)(*piVar3 + 0x60))(0x10000);
      (**(code **)(*piVar3 + 100))(3);
      (**(code **)(*piVar2 + 0xf0))(piVar3);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((*(int *)(param_1 + 0x2ec) - *(int *)(param_1 + 0x2e8)) / 0x90));
  }
  return piVar2;
}

