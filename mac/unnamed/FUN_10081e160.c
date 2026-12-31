// FUN_10081e160  macOS 0x10081e160

void FUN_10081e160(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dbfa50;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (-1 < *(int *)((long)param_1 + 0x84)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xf],*(int *)((long)param_1 + 0x84) << 3);
  }
  param_1[0xf] = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0x80000000;
  FUN_1007c5450(param_1);
  return;
}

