// FUN_1008d44d0  macOS 0x1008d44d0

void FUN_1008d44d0(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  local_50 = (**(code **)(*(long *)*param_3 + 0x80))();
  local_40 = *(undefined8 *)(param_1 + 0x10);
  local_68 = param_2;
  local_60 = param_3;
  local_48 = param_4;
  local_38 = param_5;
  FUN_1008bf610(param_1 + 0x40,&local_68);
  return;
}

