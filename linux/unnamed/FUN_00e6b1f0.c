// FUN_00e6b1f0  Linux 0xe6b1f0

uint FUN_00e6b1f0(long param_1)

{
  ulong uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  
  if (*(int *)(param_1 + 0x278) < 1) {
    return 0x3ecccccd;
  }
  iVar4 = 0;
  iVar3 = 0;
  piVar2 = *(int **)(param_1 + 0x260);
  piVar5 = piVar2 + ((ulong)(*(int *)(param_1 + 0x278) - 1) + 1) * 8;
  do {
    uVar1 = *(ulong *)(*(long *)(cur_game + 0x141a8) + 0x268 + (long)piVar2[1] * 0x1070);
    if ((uVar1 & 0x10) == 0) {
      if ((uVar1 & 0x400) == 0) {
        iVar4 = iVar4 + *piVar2;
      }
      else {
        iVar3 = iVar3 + *piVar2;
      }
    }
    else {
      iVar3 = iVar3 + 1;
    }
    piVar2 = piVar2 + 8;
  } while (piVar5 != piVar2);
  fVar6 = ((float)iVar3 * 3.0 + (float)iVar4) * 0.02 + 0.4;
  if (0.0 <= fVar6) {
    return (uint)fVar6 & -(uint)(fVar6 < 1.0) | ~-(uint)(fVar6 < 1.0) & 0x3f800000;
  }
  return 0;
}

