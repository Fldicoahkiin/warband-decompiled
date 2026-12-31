// Network_manager::mbnet_address_to_string(MBNetAddress const&)  macOS 0x1008eec66

void FUN_1008eec66(undefined4 *param_1,uint *param_2)

{
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  FUN_100ab1980(param_1,(char)*param_2);
  FUN_100ab15ea(param_1,param_1[5] + 1);
  *(undefined1 *)(*(long *)(param_1 + 2) + (long)(int)param_1[5]) = 0x2e;
  *(undefined1 *)(*(long *)(param_1 + 2) + 1 + (long)(int)param_1[5]) = 0;
  param_1[5] = param_1[5] + 1;
  FUN_100ab1980(param_1,*param_2 >> 8 & 0xff);
  FUN_100ab15ea(param_1,param_1[5] + 1);
  *(undefined1 *)(*(long *)(param_1 + 2) + (long)(int)param_1[5]) = 0x2e;
  *(undefined1 *)(*(long *)(param_1 + 2) + 1 + (long)(int)param_1[5]) = 0;
  param_1[5] = param_1[5] + 1;
  FUN_100ab1980(param_1,*(undefined1 *)((long)param_2 + 2));
  FUN_100ab15ea(param_1,param_1[5] + 1);
  *(undefined1 *)(*(long *)(param_1 + 2) + (long)(int)param_1[5]) = 0x2e;
  *(undefined1 *)(*(long *)(param_1 + 2) + 1 + (long)(int)param_1[5]) = 0;
  param_1[5] = param_1[5] + 1;
  FUN_100ab1980(param_1,*(undefined1 *)((long)param_2 + 3));
  return;
}

