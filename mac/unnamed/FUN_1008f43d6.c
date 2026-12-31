// FUN_1008f43d6  macOS 0x1008f43d6

undefined8 * FUN_1008f43d6(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x40);
  *param_1 = pvVar1;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  std::string::string((string *)((long)pvVar1 + 0x20),(string *)*param_4);
  *(undefined4 *)((long)pvVar1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}

