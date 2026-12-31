// FUN_0107d460  Linux 0x107d460

float FUN_0107d460(long param_1)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = *(uint *)(param_1 + 0x120);
  if ((((int)uVar1 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar1)) ||
     (lVar2 = (ulong)(uVar1 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8),
     *(int *)(lVar2 + 8) == 0)) {
    return *(float *)(param_1 + 0x2c0) * 1.5;
  }
  return *(float *)(lVar2 + 0x2c0) * 0.9 + *(float *)(param_1 + 0x2c0) * 1.5;
}

