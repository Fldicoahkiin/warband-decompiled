// FUN_00587f00  Windows 0x587f00

undefined4 * __fastcall FUN_00587f00(undefined4 *param_1)

{
  FUN_004593b0();
  *param_1 = rglTable_bool_cell::vftable;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  return param_1;
}

