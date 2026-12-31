// rglGame_button_widget::set_text(rglString const&)  macOS 0x10095b9b8

void FUN_10095b9b8(long *param_1,undefined8 param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar3 = *(float *)((long)param_1 + 0x1b4);
  local_28 = *(float *)(param_1 + 0x37);
  local_24 = local_28 * 0.65;
  FUN_100ab1816(param_1 + 0x46);
  lVar1 = param_1[0x45];
  if (param_1[0x45] == 0) {
    lVar1 = DAT_1014a4040;
  }
  local_30 = local_24;
  local_2c = local_24;
  fVar2 = (float)FUN_10092c474(lVar1,param_2);
  if ((int)param_1[100] == 0) {
    fVar3 = fVar3 + (local_28 * -0.085) / 0.072;
  }
  else {
    fVar3 = fVar3 * 0.58;
  }
  if (fVar3 < fVar2) {
    local_24 = local_24 * (fVar3 / fVar2);
  }
  local_30 = local_24;
  local_2c = local_24;
  (**(code **)(*param_1 + 0x100))(param_1,&local_30);
  local_2c = local_24 * -0.3 + local_28 * 0.5;
  local_30 = 0.0;
  (**(code **)(*param_1 + 0x108))(param_1,&local_30);
  FUN_100a1a416(param_1,param_2);
  return;
}

