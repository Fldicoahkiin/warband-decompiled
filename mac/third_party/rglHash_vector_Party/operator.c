// rglHash_vector<Party>::operator[](unsigned int)  macOS 0x100909698

long FUN_100909698(long param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  
  if (*(uint *)(param_1 + 0x138f0) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Hash vector failed at index %d");
  }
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
    uVar1 = 0xffffffff;
    if (0x3e6 < uVar3) goto LAB_100909723;
  }
  uVar1 = *(uint *)(param_1 + 4 + uVar4 * 8);
LAB_100909723:
  return (ulong)(uVar1 & 0xf) * 0x5e10 +
         *(long *)(*(long *)(param_1 + 0x138d8) + (long)((int)uVar1 >> 4) * 8);
}

