// FUN_1008d8c16  macOS 0x1008d8c16

void FUN_1008d8c16(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  
  FUN_1008d813e(param_1,(param_2[1] - *param_2 >> 2) * -0x5555555555555555);
  lVar3 = *param_2;
  if (param_2[1] != lVar3) {
    uVar4 = 1;
    uVar5 = 0;
    do {
      lVar2 = uVar5 * 0xc;
      lVar1 = *param_1;
      *(undefined4 *)(lVar1 + 8 + lVar2) = *(undefined4 *)(lVar3 + 8 + lVar2);
      *(undefined8 *)(lVar1 + lVar2) = *(undefined8 *)(lVar3 + lVar2);
      uVar5 = (ulong)uVar4;
      lVar3 = *param_2;
      uVar4 = uVar4 + 1;
    } while (uVar5 < (ulong)((param_2[1] - lVar3 >> 2) * -0x5555555555555555));
  }
  FUN_1008d813e(param_1 + 3,(param_2[4] - param_2[3] >> 2) * -0x5555555555555555);
  lVar3 = param_2[3];
  if (param_2[4] != lVar3) {
    uVar4 = 1;
    uVar5 = 0;
    do {
      lVar2 = uVar5 * 0xc;
      lVar1 = param_1[3];
      *(undefined4 *)(lVar1 + 8 + lVar2) = *(undefined4 *)(lVar3 + 8 + lVar2);
      *(undefined8 *)(lVar1 + lVar2) = *(undefined8 *)(lVar3 + lVar2);
      uVar5 = (ulong)uVar4;
      lVar3 = param_2[3];
      uVar4 = uVar4 + 1;
    } while (uVar5 < (ulong)((param_2[4] - lVar3 >> 2) * -0x5555555555555555));
  }
  return;
}

