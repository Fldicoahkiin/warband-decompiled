// rglHash_vector<Party>::operator[](unsigned int)  macOS 0x100909698

long FUN_100909698(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 unaff_BPL;
  ulong uVar5;
  
  uVar2 = (uint)param_10;
  if (*(uint *)(param_9 + 0x138f0) <= uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Hash vector failed at index %d",param_10,param_11,param_12,param_13,param_14,
                  unaff_BPL);
  }
  if (((0x2716 < uVar2) ||
      (uVar5 = param_10 & 0xffffffff, *(uint *)(param_9 + (param_10 & 0xffffffff) * 8) != uVar2)) &&
     (uVar3 = (ulong)(uVar2 % 0x2717), uVar5 = uVar3, *(uint *)(param_9 + uVar3 * 8) != uVar2)) {
    uVar1 = 0;
    do {
      uVar4 = uVar1;
      uVar1 = ((int)uVar3 + 0x4f) % 0x2717;
      uVar3 = (ulong)uVar1;
      uVar5 = (ulong)(int)uVar1;
      if (0x3e6 < uVar4) break;
      uVar1 = uVar4 + 1;
    } while (*(uint *)(param_9 + uVar5 * 8) != uVar2);
    uVar2 = 0xffffffff;
    if (0x3e6 < uVar4) goto LAB_100909723;
  }
  uVar2 = *(uint *)(param_9 + 4 + uVar5 * 8);
LAB_100909723:
  return (ulong)(uVar2 & 0xf) * 0x5e10 +
         *(long *)(*(long *)(param_9 + 0x138d8) + (long)((int)uVar2 >> 4) * 8);
}

