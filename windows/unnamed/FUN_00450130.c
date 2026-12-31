// FUN_00450130  Windows 0x450130

void __thiscall FUN_00450130(undefined4 param_1,int param_2,char param_3)

{
  FUN_0044f900(param_1,param_2);
  if ((param_3 == '\0') &&
     ((*(uint *)(*(int *)(*(int *)(param_2 + 0x134) + 0x14c) + 0xa0) & 0x80000000) == 0)) {
    if (*(int *)(param_2 + 0x264) != 1) {
      *(undefined4 *)(param_2 + 0x264) = 1;
      *(undefined1 *)(param_2 + 0x375) = 0;
      return;
    }
  }
  else if (*(int *)(param_2 + 0x264) != 0) {
    *(undefined4 *)(param_2 + 0x264) = 0;
    *(undefined1 *)(param_2 + 0x375) = 0;
  }
  return;
}

