// rglString::rglString()  Windows 0x452e40

undefined4 * __fastcall FUN_00452e40(undefined4 *param_1)

{
  param_1[1] = param_1 + 4;
  param_1[2] = 0x80;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = 0;
  return param_1;
}

