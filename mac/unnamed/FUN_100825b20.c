// FUN_100825b20  macOS 0x100825b20

void FUN_100825b20(long param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      plVar3 = *(long **)(*(long *)(param_1 + 0x40) + lVar6 * 8);
      if ((*(byte *)(plVar3 + 3) & 1) == 0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
        *(byte *)(plVar3 + 3) = *(byte *)(plVar3 + 3) | 1;
      }
      if (0xffff < *(uint *)(plVar3 + 1)) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          uVar5 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar5,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 != iVar1);
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}

