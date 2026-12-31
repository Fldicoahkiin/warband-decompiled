// FUN_10093837e  macOS 0x10093837e

void FUN_10093837e(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1012c2e60;
  if (*(int *)((long)param_1 + 0x31c) == 1) {
    DAT_10383a178 = 0;
    *(undefined4 *)((long)param_1 + 0x31c) = 0;
    *(byte *)((long)param_1 + 0xda) = *(byte *)((long)param_1 + 0xda) | 1;
    *(byte *)((long)param_1 + 0xde) = *(byte *)((long)param_1 + 0xde) | 1;
  }
  FUN_100a1ae7e();
  return;
}

