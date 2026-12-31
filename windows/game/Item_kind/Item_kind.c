// Item_kind::Item_kind()  Windows 0x5ac9d0

/* WARNING: Removing unreachable block (ram,0x005acaa5) */

undefined4 * __fastcall FUN_005ac9d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00452e40(param_1);
  FUN_00452e40(param_1 + 0x24);
  FUN_00452e40(param_1 + 0x48);
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  puVar2 = param_1 + 0x94;
  iVar1 = 0xf;
  do {
    FUN_00452e40(puVar2);
    puVar2 = puVar2 + 0x26;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x30b] = 0;
  param_1[0x30c] = 0;
  param_1[0x30d] = 0;
  param_1[0x81] = 0x3f800000;
  param_1[0x308] = 0x3f800000;
  param_1[0x2f4] = 0;
  param_1[0x30a] = 0x3f800000;
  param_1[0x2f5] = 0;
  param_1[0x2f8] = 10;
  param_1[0x2fa] = 0;
  param_1[0x2fb] = 0;
  param_1[0x82] = 0;
  param_1[0x309] = 100;
  param_1[0x7c] = 0;
  if (param_1[0x7e] != param_1[0x7f]) {
    param_1[0x7f] = param_1[0x7e];
  }
  _memset(param_1 + 0x83,0,0x40);
  return param_1;
}

