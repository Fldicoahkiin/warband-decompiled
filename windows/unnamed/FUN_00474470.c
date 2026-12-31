// FUN_00474470  Windows 0x474470

undefined4 * __fastcall FUN_00474470(undefined4 *param_1)

{
  *param_1 = rglIO_Stream::vftable;
  FUN_00452e40(param_1 + 1);
  FUN_00452e40(param_1 + 0x29);
  *(undefined1 *)(param_1 + 0x26) = 0;
  param_1[0x27] = 0;
  *(undefined1 *)((int)param_1 + 0x139) = 0;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)((int)param_1 + 0x13a) = 0;
  *param_1 = rglIO_Output_text_file_stream::vftable;
  *(undefined1 *)(param_1 + 0x4e) = 1;
  return param_1;
}

