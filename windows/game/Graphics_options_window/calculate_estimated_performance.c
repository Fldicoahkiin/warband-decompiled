// Graphics_options_window::calculate_estimated_performance()  Windows 0x580fc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00580fc0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float local_1a0;
  float local_19c;
  float local_198 [2];
  undefined1 local_190 [143];
  char acStack_101 [257];
  
  local_1a0 = 100.0;
  if (DAT_0086190c != 0) {
    local_1a0 = _DAT_00861978 * 0.05 * 100.0 + 100.0;
  }
  local_19c = (float)DAT_00861920;
  if (99 < DAT_00861920) {
    local_19c = 1.4013e-43;
  }
  fVar1 = (float)(int)local_19c;
  local_19c = (float)DAT_00861924;
  if (4 < DAT_00861924) {
    local_19c = 7.00649e-45;
  }
  local_1a0 = (_DAT_00861974 * 0.05 + 1.0) *
              ((float)DAT_00861918 * 0.0005 + 1.0) *
              ((float)(int)local_19c * 0.48 +
              fVar1 * 0.45 + (float)DAT_00861908 * 0.5 + (float)DAT_00861900 * 0.2 + local_1a0);
  if (DAT_00861910 != 0) {
    if (1 < DAT_008619f8) {
      local_1a0 = local_1a0 * 1.05;
    }
    if (DAT_008b8270 == 0) {
      local_1a0 = local_1a0 * 1.04;
    }
    else if (DAT_00a6ed0d == '\0') {
      local_1a0 = local_1a0 * 1.045;
    }
    else {
      local_1a0 = local_1a0 * 1.03;
    }
  }
  if (DAT_0086196c == 2) {
    if (DAT_008b8270 == 0) goto LAB_00581147;
    if (DAT_00a6ed0d == '\0') {
      local_1a0 = local_1a0 * 1.2;
    }
    else {
      local_1a0 = local_1a0 * 1.1;
    }
  }
  if (DAT_008b8270 != 0) {
    local_1a0 = ((float)(1 - DAT_008619b8) * 0.105 + 1.0) * local_1a0;
  }
LAB_00581147:
  local_19c = (float)DAT_0086cd80;
  local_198[0] = DAT_0086cd84;
  if (DAT_008619d4 < 1) {
    local_19c = 1.79366e-42;
    local_198[0] = 1.43493e-42;
  }
  local_19c = ((((float)(int)local_19c + 300.0) * 0.1) / 1100.0 + 1.0) *
              (((float)DAT_00861988 + 900.0) / 1000.0) *
              ((float)DAT_0086191c * 0.03 + 1.0) * ((float)DAT_00861a00 * 0.03 + 1.0) * local_1a0;
  local_1a0 = ((((float)(int)local_198[0] + 250.0) * 0.1) / 850.0 + 1.0) * local_19c;
  if (DAT_008b8043 != '\0') {
    local_1a0 = local_1a0 * 1.08;
    if (1 < DAT_00861a08) {
      local_1a0 = local_1a0 * 1.025;
    }
    if (DAT_00861a0c != 0) {
      local_1a0 = local_1a0 * 1.01;
    }
  }
  if (DAT_008b8042 != '\0') {
    local_1a0 = local_1a0 * 1.095;
  }
  local_198[0] = (((_DAT_00861a10 - 75.0) / 100.0) * 0.15 + 0.5) *
                 local_1a0 * ((float)DAT_008619e0 * 0.025 + 1.0);
  local_1a0 = local_198[0] * 0.8 + 80.0;
  FUN_00452e60("ui_estimated_performance");
  uVar3 = FUN_00624870();
  FUN_0045b0b0(local_190);
  uVar3 = FUN_00452f30(uVar3);
  FUN_00404380(acStack_101 + 1,0x100,uVar3);
  FUN_00452ed0();
  iVar2 = 1;
  while (acStack_101[2] != '\0') {
    if ((acStack_101[iVar2 + 1] == ' ') && (acStack_101[iVar2] == ':')) {
      acStack_101[iVar2 + 1] = '\n';
    }
    acStack_101[2] = acStack_101[iVar2 + 2];
    iVar2 = iVar2 + 1;
  }
  FUN_00452e60(acStack_101 + 1);
  (**(code **)(**(int **)(param_1 + 0x224) + 200))(local_198,local_190);
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x224) + 0xb8))(&local_1a0);
  return;
}

