// FUN_0059b5b0  Windows 0x59b5b0

undefined4 * __fastcall FUN_0059b5b0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = Site::vftable;
  FUN_00452e40(param_1 + 8);
  FUN_00452e40(param_1 + 0x2c);
  FUN_00452e40(param_1 + 0x51);
  FUN_00452e40(param_1 + 0x75);
  FUN_00452e40(param_1 + 0x9e);
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  iVar1 = 0x7f;
  do {
    FUN_00597b00();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0xd69] = rglIO_Stream::vftable;
  FUN_00452e40(param_1 + 0xd6a);
  FUN_00452e40(param_1 + 0xd92);
  *(undefined1 *)(param_1 + 0xd8f) = 0;
  param_1[0xd90] = 0;
  param_1[0xd69] = rglIO_binary_stream::vftable;
  param_1[0xd8e] = 0;
  *(undefined1 *)(param_1 + 0xd91) = 1;
  param_1[0xdb6] = rglIO_Stream::vftable;
  FUN_00452e40(param_1 + 0xdb7);
  FUN_00452e40(param_1 + 0xddf);
  *(undefined1 *)(param_1 + 0xddc) = 0;
  param_1[0xddd] = 0;
  param_1[0xdb6] = rglIO_binary_stream::vftable;
  param_1[0xddb] = 0;
  *(undefined1 *)(param_1 + 0xdde) = 1;
  param_1[0xe04] = 0;
  param_1[0xe05] = 0;
  param_1[0xe06] = 0;
  FUN_00452e40(param_1 + 0xe07);
  *(undefined1 *)(param_1 + 0xc2) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00475480((int)param_1);
  return param_1;
}

