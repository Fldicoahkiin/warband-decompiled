// FUN_100938ca4  macOS 0x100938ca4

void FUN_100938ca4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1012c3050;
  if (*(int *)((long)param_1 + 0x6b4) == 1) {
    DAT_10383a178 = 0;
    *(undefined4 *)((long)param_1 + 0x6b4) = 0;
    *(byte *)((long)param_1 + 0xda) = *(byte *)((long)param_1 + 0xda) | 1;
    *(byte *)((long)param_1 + 0xde) = *(byte *)((long)param_1 + 0xde) | 1;
  }
  if ((undefined8 *)param_1[0xc3] != param_1 + 0xc5) {
    _free((undefined8 *)param_1[0xc3]);
  }
  if ((undefined8 *)param_1[0xb0] != param_1 + 0xb2) {
    _free((undefined8 *)param_1[0xb0]);
  }
  if ((undefined8 *)param_1[0x9d] != param_1 + 0x9f) {
    _free((undefined8 *)param_1[0x9d]);
  }
  if ((undefined8 *)param_1[0x8a] != param_1 + 0x8c) {
    _free((undefined8 *)param_1[0x8a]);
  }
  if ((undefined8 *)param_1[0x77] != param_1 + 0x79) {
    _free((undefined8 *)param_1[0x77]);
  }
  if ((undefined8 *)param_1[100] != param_1 + 0x66) {
    _free((undefined8 *)param_1[100]);
  }
  FUN_100a1ae7e(param_1);
  return;
}

