// FUN_0059b6e0  Windows 0x59b6e0

undefined4 * __fastcall FUN_0059b6e0(undefined4 *param_1)

{
  FUN_00452e40(param_1);
  FUN_00452e40(param_1 + 0x25);
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  FUN_0053f650();
  param_1[0xd1] = 0xbf800000;
  param_1[0xcc] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  param_1[0xd2] = 0x3f800000;
  return param_1;
}

