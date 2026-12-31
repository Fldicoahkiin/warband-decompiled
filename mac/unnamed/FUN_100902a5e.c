// FUN_100902a5e  macOS 0x100902a5e

ulong FUN_100902a5e(long param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  
  fVar5 = *param_2 / *(float *)(param_1 + 0xf921b0);
  uVar2 = (uint)(float)(~-(uint)(0.0 < fVar5) & (uint)(fVar5 + -0.9999999) |
                       (uint)fVar5 & -(uint)(0.0 < fVar5));
  if ((int)uVar2 < 0) {
    uVar4 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xb60) - 1;
    if ((int)uVar2 < *(int *)(param_1 + 0xb60)) {
      uVar1 = uVar2;
    }
    uVar4 = (ulong)uVar1;
  }
  fVar5 = param_2[1] / *(float *)(param_1 + 0xf921b0);
  uVar2 = (uint)(float)(~-(uint)(0.0 < fVar5) & (uint)(fVar5 + -0.9999999) |
                       (uint)fVar5 & -(uint)(0.0 < fVar5));
  if ((int)uVar2 < 0) {
    uVar3 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xb64) - 1;
    if ((int)uVar2 < *(int *)(param_1 + 0xb64)) {
      uVar1 = uVar2;
    }
    uVar3 = (ulong)uVar1 << 0x20;
  }
  return uVar3 | uVar4;
}

