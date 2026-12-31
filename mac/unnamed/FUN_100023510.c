// FUN_100023510  macOS 0x100023510

void FUN_100023510(float param_1,long param_2,undefined8 param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = param_4[5];
  param_4[5] = fVar1 - param_1;
  if ((*(char *)((long)param_4 + 0x13) != '\0') && (fVar1 - param_1 <= 0.0)) {
    *(undefined1 *)((long)param_4 + 0x13) = 0;
  }
  if (*(char *)((long)param_4 + 0x11) == '\0') {
    fVar1 = *param_4;
    if ((fVar1 < *(float *)(param_2 + 0xc)) && ('\0' < *(char *)((long)param_4 + 0x12))) {
      *(char *)((long)param_4 + 0x12) = *(char *)((long)param_4 + 0x12) + -1;
      param_4[5] = *(float *)(param_2 + 0x18);
      *(undefined1 *)((long)param_4 + 0x13) = 1;
    }
    if ((*(float *)(param_2 + 0x10) <= fVar1 && fVar1 != *(float *)(param_2 + 0x10)) &&
       (*(char *)((long)param_4 + 0x12) + 1 < *(int *)(param_2 + 0x28))) {
      *(char *)((long)param_4 + 0x12) = *(char *)((long)param_4 + 0x12) + '\x01';
      param_4[5] = *(float *)(param_2 + 0x18);
      *(undefined1 *)((long)param_4 + 0x13) = 1;
    }
  }
  return;
}

