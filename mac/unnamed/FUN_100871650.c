// FUN_100871650  macOS 0x100871650

void FUN_100871650(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5)

{
  undefined1 local_48 [32];
  
  FUN_100878a40(param_3,param_1 + 0x10,param_1 + 0x12,param_1 + 0x14,local_48);
  (**(code **)(*param_1 + 0x38))(param_1,param_2,local_48,param_4,param_5);
  return;
}

