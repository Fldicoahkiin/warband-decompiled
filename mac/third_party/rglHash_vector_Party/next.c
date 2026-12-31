// rglHash_vector<Party>::next(int&)  macOS 0x1009095c4

void FUN_1009095c4(long param_1,uint *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  
  uVar3 = *param_2;
  uVar8 = (ulong)uVar3;
  if ((uVar8 < 0x2717) && (*(uint *)(param_1 + uVar8 * 8) == uVar3)) {
  }
  else {
    uVar5 = (ulong)(uVar3 % 0x2717);
    uVar8 = uVar5;
    if (*(uint *)(param_1 + uVar5 * 8) != uVar3) {
      uVar4 = 0;
      do {
        uVar2 = uVar4;
        uVar4 = ((int)uVar5 + 0x4f) % 0x2717;
        uVar5 = (ulong)uVar4;
        uVar8 = (ulong)(int)uVar4;
        if (0x3e6 < uVar2) break;
        uVar4 = uVar2 + 1;
      } while (*(uint *)(param_1 + uVar8 * 8) != uVar3);
      uVar3 = 0;
      if (0x3e6 < uVar2) goto LAB_10090964d;
    }
  }
  uVar3 = *(int *)(param_1 + 4 + uVar8 * 8) + 1;
LAB_10090964d:
  if ((int)uVar3 < *(int *)(param_1 + 0x138bc)) {
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x138d8) + (ulong)(uVar3 >> 4) * 8);
      lVar6 = (ulong)(uVar3 & 0xf) * 0x5e10;
      if (*(int *)(lVar1 + 8 + lVar6) == 1) {
        puVar7 = (uint *)(lVar1 + 0xc + lVar6);
        goto LAB_100909691;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < *(int *)(param_1 + 0x138bc));
  }
  puVar7 = (uint *)(param_1 + 0x138f0);
LAB_100909691:
  *param_2 = *puVar7;
  return;
}

