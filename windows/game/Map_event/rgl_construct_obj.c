// Map_event::_rgl_construct_obj()  Windows 0x542ee0

void __fastcall FUN_00542ee0(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_00453200();
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  FUN_0049f420(((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 6.2831855);
  *(undefined4 *)(param_1 + 0xc0) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc4) = 0xc61c4000;
  return;
}

