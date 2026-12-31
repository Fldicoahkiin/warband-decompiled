// Load_save_window::build_save_game_button(rglContainer_widget*, int, rglSimple_button*&)  Windows 0x5cdab0

void __thiscall FUN_005cdab0(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  double dVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 auStack_15a [2];
  undefined4 local_148;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined1 local_90 [144];
  
  FUN_00452e60();
  local_148 = 0.0;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    local_148 = (float)dVar4;
  }
  FUN_00452ed0();
  FUN_00452e60();
  local_138 = 0.0;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    local_138 = (float)dVar4;
  }
  FUN_00452ed0();
  FUN_00452e60();
  local_13c = 0.0;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    local_13c = (float)dVar4;
  }
  FUN_00452ed0();
  FUN_00452e60();
  local_134 = 0.0;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    local_134 = (float)dVar4;
  }
  FUN_00452ed0();
  FUN_00452e60();
  local_128 = 0.0;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    local_128 = (float)dVar4;
  }
  FUN_00452ed0();
  FUN_00452e60();
  local_124 = 0.0;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    local_124 = (float)dVar4;
  }
  FUN_00452ed0();
  FUN_00452e60();
  local_130 = (float)(param_3 % 3) * local_13c + local_148;
  iVar1 = FUN_005c5be0(param_2,local_90,local_130);
  *param_4 = iVar1;
  FUN_00452ed0();
  *(undefined4 *)(*param_4 + 0x2dc) = 1;
  FUN_00452e60();
  local_13c = 0.0;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    local_13c = (float)dVar4;
  }
  FUN_00452e60();
  local_148 = 0.0;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    local_148 = (float)dVar4;
  }
  local_130 = local_148;
  local_12c = local_13c;
  (**(code **)(*(int *)*param_4 + 0x7c))();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60();
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar6 = "%x";
    pcVar2 = (char *)FUN_00452f30();
    FID_conflict__sscanf(pcVar2,pcVar6);
  }
  local_134 = (float)0;
  (**(code **)(*(int *)*param_4 + 0xbc))();
  FUN_00452ed0();
  FUN_00452e60();
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar6 = "%x";
    pcVar2 = (char *)FUN_00452f30();
    FID_conflict__sscanf(pcVar2,pcVar6);
  }
  local_138 = (float)0;
  (**(code **)(*(int *)*param_4 + 0xc0))();
  FUN_00452ed0();
  param_1 = param_1 + param_3 * 0x130;
  FUN_00452e60("save_t_name_x");
  local_134 = 0.0;
  iVar1 = FUN_00456e80(&local_12c);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    local_134 = (float)dVar4;
  }
  FUN_00452ed0();
  FUN_00452e60("save_t_name_y");
  local_130 = 0.0;
  iVar1 = FUN_00456e80(&local_12c);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    dVar4 = _atof(pcVar2);
    local_130 = (float)dVar4;
  }
  FUN_00452ed0();
  FUN_00452e60("save_t_info_x");
  iVar1 = FUN_00456e80(&local_12c);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    _atof(pcVar2);
  }
  FUN_00452ed0();
  FUN_00452e60("save_t_info_y");
  iVar1 = FUN_00456e80(&local_12c);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    _atof(pcVar2);
  }
  FUN_00452ed0();
  FUN_00452e60("save_t_error_x");
  iVar1 = FUN_00456e80(&local_12c);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    _atof(pcVar2);
  }
  FUN_00452ed0();
  FUN_00452e60("save_t_error_y");
  iVar1 = FUN_00456e80(&local_12c);
  if (-1 < iVar1) {
    pcVar2 = (char *)FUN_00452f30();
    _atof(pcVar2);
  }
  FUN_00452ed0();
  if ((cRam00000cc4 != '\0') && (*(int *)(param_1 + 0x25c) == 0)) {
    FUN_00452e60("ui_empty_slot");
    puVar5 = auStack_15a + 10;
    iVar1 = *(int *)*param_4;
    uVar3 = FUN_0045b0b0(&local_12c);
    (**(code **)(iVar1 + 0xd4))(uVar3,puVar5);
    FUN_00452ed0();
    return;
  }
  (**(code **)(*(int *)*param_4 + 0xd4))(param_1 + 0x13c,auStack_15a + 10);
  (**(code **)(*(int *)*param_4 + 0xd4))(param_1 + 0x1cc,auStack_15a + 2);
  if (*(char *)(param_1 + 0x268) == '\0') {
    if (*(char *)(param_1 + 0x269) != '\0') {
      FUN_00452e60("Incomp. File Ver.!");
      (**(code **)(*(int *)*param_4 + 0xd4))(&local_13c,auStack_15a + -6);
      FUN_00452ed0();
      return;
    }
    if (*(char *)(param_1 + 0x26a) == '\0') {
      return;
    }
    pcVar2 = "Incomp. Mod. Ver.!";
  }
  else {
    pcVar2 = "Incrct. File Type!";
  }
  FUN_00452e60(pcVar2);
  (**(code **)(*(int *)*param_4 + 0xd4))(&local_13c,auStack_15a + -6);
  FUN_00452ed0();
  return;
}

