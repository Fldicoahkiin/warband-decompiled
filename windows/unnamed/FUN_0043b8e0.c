// FUN_0043b8e0  Windows 0x43b8e0

undefined4 * __fastcall FUN_0043b8e0(undefined4 *param_1)

{
  *param_1 = rglIO_Stream::vftable;
  FUN_00452e40(param_1 + 1);
  FUN_00452e40(param_1 + 0x29);
  *(undefined1 *)(param_1 + 0x26) = 0;
  param_1[0x27] = 0;
  param_1[0x4d] = 0;
  param_1[0x25] = 0;
  *param_1 = rglIO_Input_binary_file_stream::vftable;
  *(undefined1 *)(param_1 + 0x4e) = 1;
  *(undefined1 *)(param_1 + 0x28) = 1;
  return param_1;
}

