// FUN_10083dab0  macOS 0x10083dab0

undefined1  [16] FUN_10083dab0(float param_1,long param_2)

{
  undefined1 auVar1 [16];
  ulong in_RAX;
  float fVar2;
  
  fVar2 = 0.0;
  if ((0.0 <= param_1) && (fVar2 = 1.0, param_1 <= 1.0)) {
    fVar2 = param_1;
  }
  *(float *)(param_2 + 0x21c) = fVar2;
  if (*(char *)(param_2 + 0x220) == '\0') {
    if ((long)*(int *)(param_2 + 0x244) < 0) {
      *(undefined1 *)(param_2 + 0x220) = 1;
    }
    else {
      FUN_10080c4b0((long)*(int *)(param_2 + 0x244) + *(long *)(param_2 + 0x2a0),param_2 + 0x210,
                    0x10);
    }
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = in_RAX;
  return auVar1 << 0x40;
}

