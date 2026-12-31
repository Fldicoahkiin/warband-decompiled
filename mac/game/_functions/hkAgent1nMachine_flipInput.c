// _hkAgent1nMachine_flipInput  macOS 0x1008bf590

void FUN_1008bf590(undefined8 *param_1,undefined8 *param_2)

{
  *param_2 = param_1[1];
  param_2[1] = *param_1;
  param_2[3] = param_1[3];
  param_2[4] = param_1[4];
  *(uint *)(param_2 + 0x10) = *(uint *)(param_1 + 0x10) ^ 0x80000000;
  *(uint *)((long)param_2 + 0x84) = *(uint *)((long)param_1 + 0x84) ^ 0x80000000;
  *(uint *)(param_2 + 0x11) = *(uint *)(param_1 + 0x11) ^ 0x80000000;
  *(undefined4 *)((long)param_2 + 0x8c) = *(undefined4 *)((long)param_1 + 0x8c);
  FUN_100804610(param_2 + 6,param_1 + 6);
  return;
}

