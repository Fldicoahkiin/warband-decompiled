// FUN_100902af2  macOS 0x100902af2

void FUN_100902af2(long param_1)

{
  undefined2 uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  FUN_1008d8012();
  lVar2 = *(long *)(param_1 + 0x218);
  lVar4 = *(long *)(param_1 + 0x220) - lVar2;
  if (lVar4 != 0) {
    uVar3 = 1;
    uVar5 = 0;
    do {
      uVar1 = *(undefined2 *)(lVar2 + uVar5 * 6);
      *(undefined2 *)(lVar2 + uVar5 * 6) = *(undefined2 *)(lVar2 + 4 + uVar5 * 6);
      *(undefined2 *)(lVar2 + 4 + uVar5 * 6) = uVar1;
      uVar5 = (ulong)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar5 < (ulong)((lVar4 >> 1) * -0x5555555555555555));
  }
  *(undefined1 *)(param_1 + 0x2ec) = 1;
  *(undefined1 *)(param_1 + 0x2cc) = 1;
  return;
}

