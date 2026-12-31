// FUN_0048a300  Windows 0x48a300

undefined8 * __fastcall FUN_0048a300(undefined8 *param_1)

{
  FUN_00452e40((undefined4 *)((int)param_1 + 0xc));
  FUN_00452e40((undefined4 *)((int)param_1 + 0x9c));
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)((int)param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  *(undefined4 *)((int)param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *param_1 = 0xbff0000000000000;
  *(undefined1 *)((int)param_1 + 0x154) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

