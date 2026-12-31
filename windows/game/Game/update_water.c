// Game::update_water()  Windows 0x589cc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00589cc0(void)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  
  lVar3 = __allrem(DAT_008b84c8,DAT_008b84cc,1000000000,0);
  uVar4 = 0;
  fVar1 = (float)((float10)lVar3 / (float10)100000.0);
  if (DAT_00dd7fa4 - DAT_00dd7fa0 >> 2 != 0) {
    do {
      iVar2 = *(int *)(DAT_00dd7fa0 + uVar4 * 4);
      uVar4 = uVar4 + 1;
      *(float *)(iVar2 + 0x310) = *(float *)(iVar2 + 0x310) - _DAT_008613a8 * 0.02;
      iVar2 = *(int *)(DAT_00dd7fa0 + -4 + uVar4 * 4);
      *(undefined4 *)(iVar2 + 800) = *(undefined4 *)(iVar2 + 0x310);
      *(float *)(*(int *)(DAT_00dd7fa0 + -4 + uVar4 * 4) + 0x14c) = fVar1;
    } while (uVar4 < (uint)(DAT_00dd7fa4 - DAT_00dd7fa0 >> 2));
  }
  uVar4 = 0;
  if (DAT_00dd7fc4 - DAT_00dd7fc0 >> 2 != 0) {
    do {
      iVar2 = *(int *)(DAT_00dd7fc0 + uVar4 * 4);
      uVar4 = uVar4 + 1;
      *(float *)(iVar2 + 0x30c) = _DAT_00a6f1c8 * 3.0 * _DAT_008613a8 + *(float *)(iVar2 + 0x30c);
      iVar2 = *(int *)(DAT_00dd7fc0 + -4 + uVar4 * 4);
      *(float *)(iVar2 + 0x310) = _DAT_00a6f1cc * 3.0 * _DAT_008613a8 + *(float *)(iVar2 + 0x310);
      iVar2 = *(int *)(DAT_00dd7fc0 + -4 + uVar4 * 4);
      *(undefined4 *)(iVar2 + 0x31c) = *(undefined4 *)(iVar2 + 0x30c);
      iVar2 = *(int *)(DAT_00dd7fc0 + -4 + uVar4 * 4);
      *(undefined4 *)(iVar2 + 800) = *(undefined4 *)(iVar2 + 0x310);
      *(float *)(*(int *)(DAT_00dd7fc0 + -4 + uVar4 * 4) + 0x14c) = fVar1;
    } while (uVar4 < (uint)(DAT_00dd7fc4 - DAT_00dd7fc0 >> 2));
  }
  uVar4 = 0;
  if (DAT_00dd7fd4 - DAT_00dd7fd0 >> 2 != 0) {
    do {
      iVar2 = *(int *)(DAT_00dd7fd0 + uVar4 * 4);
      uVar4 = uVar4 + 1;
      *(float *)(iVar2 + 0x30c) = *(float *)(iVar2 + 0x30c) - _DAT_00a6f1c8 * 2.0 * _DAT_008613a8;
      iVar2 = *(int *)(DAT_00dd7fd0 + -4 + uVar4 * 4);
      *(float *)(iVar2 + 0x310) = *(float *)(iVar2 + 0x310) - _DAT_00a6f1cc * 2.0 * _DAT_008613a8;
      iVar2 = *(int *)(DAT_00dd7fd0 + -4 + uVar4 * 4);
      *(undefined4 *)(iVar2 + 0x31c) = *(undefined4 *)(iVar2 + 0x30c);
      iVar2 = *(int *)(DAT_00dd7fd0 + -4 + uVar4 * 4);
      *(undefined4 *)(iVar2 + 800) = *(undefined4 *)(iVar2 + 0x310);
      *(float *)(*(int *)(DAT_00dd7fd0 + -4 + uVar4 * 4) + 0x14c) = fVar1;
    } while (uVar4 < (uint)(DAT_00dd7fd4 - DAT_00dd7fd0 >> 2));
  }
  uVar4 = 0;
  if (DAT_00dd7fb4 - DAT_00dd7fb0 >> 2 != 0) {
    do {
      iVar2 = *(int *)(DAT_00dd7fb0 + uVar4 * 4);
      uVar4 = uVar4 + 1;
      *(float *)(iVar2 + 0x30c) = _DAT_008613a8 * _DAT_00a6f1d4 + *(float *)(iVar2 + 0x30c);
      iVar2 = *(int *)(DAT_00dd7fb0 + -4 + uVar4 * 4);
      *(float *)(iVar2 + 0x310) = _DAT_008613a8 * _DAT_00a6f1d8 + *(float *)(iVar2 + 0x310);
      iVar2 = *(int *)(DAT_00dd7fb0 + -4 + uVar4 * 4);
      *(undefined4 *)(iVar2 + 0x31c) = *(undefined4 *)(iVar2 + 0x30c);
      iVar2 = *(int *)(DAT_00dd7fb0 + -4 + uVar4 * 4);
      *(undefined4 *)(iVar2 + 800) = *(undefined4 *)(iVar2 + 0x310);
      *(float *)(*(int *)(DAT_00dd7fb0 + -4 + uVar4 * 4) + 0x14c) = fVar1;
    } while (uVar4 < (uint)(DAT_00dd7fb4 - DAT_00dd7fb0 >> 2));
  }
  return;
}

