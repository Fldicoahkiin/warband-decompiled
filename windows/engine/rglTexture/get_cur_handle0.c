// rglTexture::get_cur_handle0()  Windows 0x454b40

undefined4 __fastcall FUN_00454b40(int param_1)

{
  if (((*(uint *)(param_1 + 0xac) & 0x10000000) != 0) && (*(int *)(param_1 + 0xe4) == 2)) {
    return *(undefined4 *)(param_1 + 0xe8);
  }
  if (*(char *)(param_1 + 0xa0) == '\0') {
    return 0;
  }
  return **(undefined4 **)(param_1 + 0xcc);
}

