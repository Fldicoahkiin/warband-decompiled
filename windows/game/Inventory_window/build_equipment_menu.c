// Inventory_window::build_equipment_menu(int)  Windows 0x5bf450

void __thiscall FUN_005bf450(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  double dVar6;
  float *pfStack_158;
  int **ppiStack_154;
  float **ppfStack_150;
  int *piStack_14c;
  float **ppfStack_148;
  float *pfStack_144;
  int *piStack_140;
  float *pfStack_13c;
  int *piStack_138;
  int iStack_134;
  float *pfStack_130;
  int iStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined4 local_10c;
  undefined4 local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  uint local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  
  local_10c = 0.0;
  local_f4 = 0;
  if (param_2 == 1) {
    uStack_124 = (undefined4 *)0x5bf487;
    FUN_00452e60();
    local_fc = 0.0;
    uStack_124 = (undefined4 *)0x5bf49f;
    iVar1 = FUN_00456e80();
    if (-1 < iVar1) {
      pcVar2 = (char *)FUN_00452f30();
      uStack_124 = (undefined4 *)0x5bf4ba;
      dVar6 = _atof(pcVar2);
      local_fc = (float)dVar6;
    }
    local_10c = -local_fc;
    FUN_00452ed0();
  }
  uStack_124 = (undefined4 *)0x5bf4e8;
  FUN_00452e60();
  local_fc = 0.0;
  uStack_124 = (undefined4 *)0x5bf500;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    uStack_124 = (undefined4 *)0x5bf51b;
    dVar6 = _atof(pcVar2);
    local_fc = (float)dVar6;
  }
  FUN_00452ed0();
  uStack_124 = (undefined4 *)0x5bf53f;
  FUN_00452e60();
  local_f0 = 0.0;
  uStack_124 = (undefined4 *)0x5bf557;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    uStack_124 = (undefined4 *)0x5bf572;
    dVar6 = _atof(pcVar2);
    local_f0 = (float)dVar6;
  }
  FUN_00452ed0();
  uStack_124 = (undefined4 *)0x5bf596;
  FUN_00452e60();
  local_104 = 0.0;
  uStack_124 = (undefined4 *)0x5bf5ae;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    uStack_124 = (undefined4 *)0x5bf5c9;
    dVar6 = _atof(pcVar2);
    local_104 = (float)dVar6;
  }
  FUN_00452ed0();
  uStack_124 = (undefined4 *)0x5bf5ed;
  FUN_00452e60();
  local_e8 = 0.0;
  uStack_124 = (undefined4 *)0x5bf605;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    uStack_124 = (undefined4 *)0x5bf620;
    dVar6 = _atof(pcVar2);
    local_e8 = (float)dVar6;
  }
  FUN_00452ed0();
  local_9c = local_e8;
  local_bc = local_f0;
  local_e0 = local_fc;
  local_dc = local_f0;
  local_d8 = local_fc;
  local_d4 = local_f0 - 0.088;
  local_d0 = local_fc;
  local_f8 = local_f0 - 0.176;
  local_f0 = local_fc;
  local_c8 = local_fc;
  local_ec = local_bc - 0.264;
  local_c0 = local_104;
  local_b8 = local_104;
  local_b0 = local_104;
  local_a8 = local_104 - 0.088;
  local_100 = local_e8;
  local_e8 = local_104;
  local_e4 = local_9c - 0.088;
  local_98 = local_104;
  uStack_124 = (undefined4 *)0x5bf796;
  local_104 = local_a8;
  local_cc = local_f8;
  local_c4 = local_ec;
  local_b4 = local_d4;
  local_ac = local_f8;
  local_a4 = local_d4;
  local_a0 = local_a8;
  local_94 = local_e4;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uStack_124 = (undefined4 *)0x5bf7b2;
    FUN_00452e60();
    local_f4 = 1;
    uStack_124 = (undefined4 *)0x5bf7c9;
    uVar3 = FUN_0059b290();
  }
  *(undefined4 *)(param_1 + 0x14c + param_2 * 4) = uVar3;
  if ((local_f4 & 1) != 0) {
    FUN_00452ed0();
  }
  FUN_00452e60("inv_im_equipment_menu");
  FUN_00457160();
  iVar1 = *(int *)(param_1 + 0x14c + param_2 * 4);
  local_10c = *(float *)(iVar1 + 0x19c) + local_10c;
  local_108 = *(undefined4 *)(iVar1 + 0x1a0);
  uStack_124 = (undefined4 *)0x5bf834;
  FUN_00456bf0();
  uStack_124 = (undefined4 *)0x5bf845;
  FUN_00452e60();
  uStack_124 = &local_10c;
  fStack_128 = 8.446135e-39;
  (**(code **)(**(int **)(param_1 + 0x14c + param_2 * 4) + 200))();
  fStack_128 = 8.446151e-39;
  FUN_00452ed0();
  fStack_128 = 1.00893e-42;
  iStack_12c = 0x5bf879;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    fStack_128 = 8.446185e-39;
    piVar4 = (int *)FUN_004593b0();
  }
  fStack_128 = (float)((int)register0x00000010 + -0x114);
  iStack_12c = 0x5bf8b5;
  FUN_00456bf0();
  fStack_128 = (float)((int)register0x00000010 + -0x114);
  iStack_12c = 0x5bf8d7;
  (**(code **)(*piVar4 + 0x74))();
  iStack_12c = (int)register0x00000010 + -0x118;
  pfStack_130 = (float *)0x5bf8f0;
  (**(code **)(*piVar4 + 0x84))();
  pfStack_130 = (float *)0x81b510;
  iStack_134 = 0x5bf901;
  FUN_00452e60();
  iVar1 = *piVar4;
  pfStack_130 = &local_a0;
  iStack_134 = 0x5bf915;
  pfStack_130 = (float *)FUN_0045b0b0();
  iStack_134 = (int)register0x00000010 + -0x11c;
  piStack_138 = (int *)0x5bf925;
  (**(code **)(iVar1 + 200))();
  piStack_138 = (int *)0x5bf931;
  FUN_00452ed0();
  pfStack_13c = (float *)0x5bf943;
  piStack_138 = piVar4;
  (**(code **)(**(int **)(param_1 + 0x14c + param_2 * 4) + 0xf0))();
  pfStack_13c = (float *)0x2d0;
  piStack_140 = (int *)0x5bf94d;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    pfStack_13c = (float *)0x5bf95b;
    piVar4 = (int *)FUN_004593b0();
  }
  pfStack_13c = &fStack_128;
  fStack_128 = local_fc + 0.0;
  uStack_124 = (undefined4 *)(local_f8 + 0.095);
  piStack_140 = (int *)0x5bf989;
  FUN_00456bf0();
  fStack_128 = 0.088;
  pfStack_13c = &fStack_128;
  uStack_124 = (undefined4 *)0x3d23d70a;
  piStack_140 = (int *)0x5bf9ab;
  (**(code **)(*piVar4 + 0x74))();
  piStack_140 = &iStack_12c;
  iStack_12c = 0x10;
  pfStack_144 = (float *)0x5bf9c4;
  (**(code **)(*piVar4 + 0x84))();
  pfStack_144 = (float *)0x81b508;
  ppfStack_148 = (float **)0x5bf9d5;
  FUN_00452e60();
  iVar1 = *piVar4;
  pfStack_144 = &local_b4;
  ppfStack_148 = (float **)0x5bf9e9;
  pfStack_144 = (float *)FUN_0045b0b0();
  ppfStack_148 = &pfStack_130;
  piStack_14c = (int *)0x5bf9f9;
  (**(code **)(iVar1 + 200))();
  piStack_14c = (int *)0x5bfa05;
  FUN_00452ed0();
  ppfStack_150 = (float **)0x5bfa17;
  piStack_14c = piVar4;
  (**(code **)(**(int **)(param_1 + 0x14c + param_2 * 4) + 0xf0))();
  ppfStack_150 = (float **)0x2d0;
  ppiStack_154 = (int **)0x5bfa21;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    ppfStack_150 = (float **)0x5bfa2f;
    piVar4 = (int *)FUN_004593b0();
  }
  ppfStack_150 = &pfStack_13c;
  pfStack_13c = (float *)(local_d0 + 0.0);
  piStack_138 = (int *)(local_cc + 0.095);
  ppiStack_154 = (int **)0x5bfa60;
  FUN_00456bf0();
  pfStack_13c = (float *)0x3db43958;
  ppfStack_150 = &pfStack_13c;
  piStack_138 = (int *)0x3d23d70a;
  ppiStack_154 = (int **)0x5bfa82;
  (**(code **)(*piVar4 + 0x74))();
  ppiStack_154 = &piStack_140;
  piStack_140 = (int *)0x10;
  pfStack_158 = (float *)0x5bfa9b;
  (**(code **)(*piVar4 + 0x84))();
  pfStack_158 = (float *)0x81b4fc;
  FUN_00452e60();
  iVar1 = *piVar4;
  pfStack_158 = &local_c8;
  pfStack_158 = (float *)FUN_0045b0b0();
  (**(code **)(iVar1 + 200))(&pfStack_144);
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x14c + param_2 * 4) + 0xf0))(piVar4);
  if ((param_2 == 0) && (DAT_00a6f254 == 0)) {
    iVar1 = FUN_00624936(0x2d0);
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_004593b0();
    }
    ppfStack_150 = (float **)(local_dc + 0.0);
    piStack_14c = (int *)(local_d8 + 0.095);
    FUN_00456bf0(&ppfStack_150);
    ppfStack_150 = (float **)0x3db43958;
    piStack_14c = (int *)0x3d23d70a;
    (**(code **)(*piVar4 + 0x74))(&ppfStack_150);
    ppiStack_154 = (int **)0x10;
    (**(code **)(*piVar4 + 0x84))(&ppiStack_154);
    FUN_00452e60("ui_food");
    iVar1 = *piVar4;
    uVar3 = FUN_0045b0b0(&local_dc);
    (**(code **)(iVar1 + 200))(&pfStack_158,uVar3);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x14c) + 0xf0))(piVar4);
  }
  ppfStack_150 = *(float ***)(DAT_008b82a0 + 0x6e0);
  if (param_2 != 0) {
    ppfStack_150 = *(float ***)(param_1 + 0x14);
  }
  iVar1 = 0;
  piVar4 = (int *)(param_2 * 10);
  piStack_138 = piVar4;
  do {
    if (((param_2 < 1) && (DAT_00a6f254 == 0)) || (iVar1 != 9)) {
      iVar5 = FUN_005bf3b0(*(int *)(DAT_008b82a0 + 0x140f0) + 0xf68 +
                           ((int)ppfStack_150 * 0x1f9 + iVar1) * 8);
      piVar4 = (int *)(param_1 + (iVar1 + 0x2a0 + (int)piVar4) * 4);
      *piVar4 = iVar5;
      if (iVar1 != 9) {
        *(undefined1 *)(iVar5 + 0x1e8) = 0;
      }
      FUN_00456bf0(&uStack_124 + iVar1 * 2);
      (**(code **)(**(int **)(param_1 + 0x14c + param_2 * 4) + 0xf0))(*piVar4);
      *(undefined4 *)(param_1 + (iVar1 + 0x2b4 + (int)piStack_138) * 4) = 2;
      piVar4 = piStack_138;
    }
    else {
      *(undefined4 *)(param_1 + 0xaa4 + (int)piVar4 * 4) = 0;
      *(undefined4 *)(param_1 + 0xaf4 + (int)piVar4 * 4) = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  (**(code **)(**(int **)(param_1 + 0xa7c) + 0xf0))(*(undefined4 *)(param_1 + 0x14c + param_2 * 4));
  return;
}

