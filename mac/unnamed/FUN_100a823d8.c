// FUN_100a823d8  macOS 0x100a823d8

float FUN_100a823d8(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  
  if (((*(int *)(param_1 + 0x2c) == 0) && (uVar1 = *(uint *)(param_1 + 0x120), -1 < (int)uVar1)) &&
     ((int)uVar1 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar2 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
    lVar3 = (ulong)(uVar1 & 0xf) * 0x94a0;
    fVar4 = *(float *)(param_1 + 0x2c0) * 1.5;
    if (*(int *)(lVar2 + 8 + lVar3) != 0) {
      fVar4 = fVar4 + *(float *)(lVar2 + 0x2c0 + lVar3) * 0.9;
    }
  }
  else {
    fVar4 = *(float *)(param_1 + 0x2c0) * 1.5;
  }
  return fVar4;
}

