// FUN_00652e30  Windows 0x652e30

undefined4 * __thiscall FUN_00652e30(undefined4 *param_1,int param_2)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkStdioStreamWriter::vftable;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  if (param_2 != 0) {
    FUN_00652cf0(param_2,&DAT_007c08d0);
  }
  return param_1;
}

