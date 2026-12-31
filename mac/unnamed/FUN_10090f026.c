// FUN_10090f026  macOS 0x10090f026

void FUN_10090f026(long param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  
  if (((0x2716 < param_2) ||
      (uVar4 = (ulong)param_2, *(uint *)(param_1 + (ulong)param_2 * 8) != param_2)) &&
     (uVar2 = (ulong)(param_2 % 0x2717), uVar4 = uVar2, *(uint *)(param_1 + uVar2 * 8) != param_2))
  {
    uVar1 = 0;
    do {
      uVar3 = uVar1;
      uVar1 = ((int)uVar2 + 0x4f) % 0x2717;
      uVar2 = (ulong)uVar1;
      uVar4 = (ulong)(int)uVar1;
      if (0x3e6 < uVar3) break;
      uVar1 = uVar3 + 1;
    } while (*(uint *)(param_1 + uVar4 * 8) != param_2);
    if (0x3e6 < uVar3) {
      return;
    }
  }
  uVar1 = *(uint *)(param_1 + 4 + uVar4 * 8);
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(param_1 + 0x138bc))) {
    *(undefined4 *)
     (*(long *)(*(long *)(param_1 + 0x138d8) + (ulong)(uVar1 >> 4) * 8) + 8 +
     (ulong)(uVar1 & 0xf) * 0x5e10) = 2;
  }
  return;
}

