// hkClass::hkClass(char const*, hkClass const*, int, hkClass const**, int, hkClassEnum const*, int, hkClassMember const*, int, void const*, hkCustomAttributes const*, unsigned int, unsigned int)  macOS 0x10080e1c0

void FUN_10080e1c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8,
                  undefined8 param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                  undefined4 param_13,undefined4 param_14)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined4 *)(param_1 + 2) = param_4;
  *(undefined4 *)((long)param_1 + 0x14) = param_6;
  param_1[3] = param_7;
  *(undefined4 *)(param_1 + 4) = param_8;
  param_1[5] = param_9;
  *(undefined4 *)(param_1 + 6) = param_10;
  param_1[7] = param_11;
  param_1[8] = param_12;
  *(undefined4 *)(param_1 + 9) = param_13;
  *(undefined4 *)((long)param_1 + 0x4c) = param_14;
  return;
}

