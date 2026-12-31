// FUN_00503e80  Windows 0x503e80

void __fastcall FUN_00503e80(int *param_1)

{
  if ((DAT_008b8270 != 0) && (*param_1 != 0)) {
    if (DAT_00a6ed0d == '\0') {
      *(undefined4 *)(param_1[0xb1] + 0x128) = *(undefined4 *)(*param_1 + 0x150);
    }
    else {
      *(int *)(param_1[0xb1] + 0x128) = param_1[1];
    }
    if (*(char *)(*(int *)(param_1[0xb1] + 0x128) + 0xa0) != '\0') {
      *(undefined1 *)(param_1[0xb1] + 0x124) = 1;
      return;
    }
    FUN_0043b090(*param_1);
    *(undefined4 *)(param_1[0xb1] + 0x128) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    *(undefined1 *)(param_1[0xb1] + 0x124) = 0;
    *(undefined1 *)(param_1[0xb1] + 0x124) = 1;
  }
  return;
}

