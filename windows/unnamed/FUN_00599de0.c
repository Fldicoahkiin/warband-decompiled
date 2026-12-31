// FUN_00599de0  Windows 0x599de0

void * __thiscall FUN_00599de0(void *param_1,undefined4 *param_2)

{
  FUN_00452fb0(param_1,param_2);
  *(undefined4 *)((int)param_1 + 0x90) = param_2[0x24];
  *(undefined4 *)((int)param_1 + 0x94) = param_2[0x25];
  *(undefined4 *)((int)param_1 + 0x98) = param_2[0x26];
  *(undefined4 *)((int)param_1 + 0x9c) = param_2[0x27];
  *(undefined4 *)((int)param_1 + 0xa0) = param_2[0x28];
  *(undefined4 *)((int)param_1 + 0xa4) = param_2[0x29];
  *(undefined4 *)((int)param_1 + 0xa8) = param_2[0x2a];
  *(undefined4 *)((int)param_1 + 0xac) = param_2[0x2b];
  *(undefined4 *)((int)param_1 + 0xb0) = param_2[0x2c];
  *(undefined4 *)((int)param_1 + 0xb4) = param_2[0x2d];
  *(undefined4 *)((int)param_1 + 0xb8) = param_2[0x2e];
  *(undefined4 *)((int)param_1 + 0xbc) = param_2[0x2f];
  *(undefined1 *)((int)param_1 + 0xc0) = *(undefined1 *)(param_2 + 0x30);
  FUN_00452fb0((void *)((int)param_1 + 0xc4),param_2 + 0x31);
  FUN_00438bf0(param_2 + 0x55);
  *(undefined4 *)((int)param_1 + 0x164) = param_2[0x59];
  return param_1;
}

