// FUN_0043a570  Windows 0x43a570

undefined4 * __fastcall FUN_0043a570(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iStack_4;
  
  *param_1 = rglResource::vftable;
  FUN_00452e40(param_1 + 1);
  param_1[0x25] = 0;
  param_1[0x26] = 0xffffffff;
  param_1[0x27] = 0;
  *param_1 = rglShader::vftable;
  puVar1 = param_1 + 0x2c;
  iStack_4 = 2;
  do {
    FUN_00452e40(puVar1);
    puVar1 = puVar1 + 0x24;
    iStack_4 = iStack_4 + -1;
  } while (-1 < iStack_4);
  FUN_00452e40(param_1 + 0x98);
  *(undefined1 *)(param_1 + 0xd3) = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0xd0] = 0;
  param_1[0x2b] = 0;
  param_1[0xbc] = 0xffffffff;
  param_1[0xbf] = 0;
  param_1[0xbd] = 1;
  param_1[0xbe] = 1;
  param_1[0xc1] = 0xffffffff;
  param_1[0xc4] = 0;
  param_1[0xc2] = 1;
  param_1[0xc3] = 1;
  param_1[0xc6] = 0xffffffff;
  param_1[0xc9] = 0;
  param_1[199] = 1;
  param_1[200] = 1;
  param_1[0xcb] = 0xffffffff;
  param_1[0xce] = 0;
  param_1[0xcc] = 1;
  param_1[0xcd] = 1;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0x29] = 0;
  return param_1;
}

