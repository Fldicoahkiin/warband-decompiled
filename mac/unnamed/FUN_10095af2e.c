// FUN_10095af2e  macOS 0x10095af2e

void FUN_10095af2e(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1012c3890;
  if (*(char *)((long)param_1 + 0x329) != '\0') {
    *(undefined1 *)((long)param_1 + 0x329) = 0;
    DAT_10383f004 = 0;
    DAT_10383a178 = 0;
    *(byte *)((long)param_1 + 0xda) = *(byte *)((long)param_1 + 0xda) | 1;
    *(byte *)((long)param_1 + 0xde) = *(byte *)((long)param_1 + 0xde) | 1;
  }
  FUN_100a1ae7e();
  return;
}

