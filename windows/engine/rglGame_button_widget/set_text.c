// rglGame_button_widget::set_text(rglString const&)  Windows 0x54b950

float __thiscall FUN_0054b950(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  float unaff_ESI;
  float10 fVar2;
  float local_14;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = (float)param_1[0x6c];
  local_c = (float)param_1[0x6b];
  local_14 = fVar1 * 0.65;
  FUN_00452fb0(param_1 + 0x7e,param_3);
  local_8 = local_14;
  local_4 = local_14;
  fVar2 = (float10)FUN_0045bfe0(param_3,&local_8);
  if (param_1[0xb8] == 0) {
    local_c = local_c - (fVar1 * 0.085) / 0.072;
  }
  else {
    local_c = local_c * 0.58;
  }
  if (local_c < (float)fVar2) {
    local_14 = (local_c / (float)fVar2) * local_14;
  }
  local_8 = local_14;
  local_4 = local_14;
  (**(code **)(*param_1 + 0x7c))(&local_8);
  local_c = 0.0;
  local_8 = local_14 * 0.5 - unaff_ESI * 0.3;
  (**(code **)(*param_1 + 0x80))(&local_c);
  fVar1 = local_4;
  FUN_00458ca0(local_4,param_3);
  return fVar1;
}

