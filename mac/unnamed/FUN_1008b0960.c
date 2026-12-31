// FUN_1008b0960  macOS 0x1008b0960

void FUN_1008b0960(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 local_48;
  undefined8 *local_40;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = *(undefined8 *)(param_1 + 0x10);
  local_48 = param_2;
  local_40 = param_3;
  local_28 = param_4;
  local_18 = param_5;
  local_30 = (**(code **)(*(long *)*param_3 + 0x80))();
  FUN_1008bf610(param_1 + 0x20,&local_48);
  return;
}

