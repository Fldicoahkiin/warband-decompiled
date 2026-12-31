// hkpWorld::removeWorldExtension(hkpWorldExtension*)  macOS 0x1007bfc50

void FUN_1007bfc50(long param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = -1;
  if (0 < *(int *)(param_1 + 0x270)) {
    lVar4 = 0;
    do {
      if (*(long **)(*(long *)(param_1 + 0x268) + lVar4 * 8) == param_2) {
        iVar6 = (int)lVar4;
        break;
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < *(int *)(param_1 + 0x270));
  }
  (**(code **)(*param_2 + 0x30))(param_2,param_1);
  param_2[2] = 0;
  if (0xffff < *(uint *)(param_2 + 1)) {
    do {
      uVar1 = *(uint *)(param_2 + 1);
      uVar5 = uVar1 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,param_2 + 1);
    } while (cVar2 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*param_2 + 0x20))(param_2);
    }
  }
  iVar3 = *(int *)(param_1 + 0x270) + -1;
  *(int *)(param_1 + 0x270) = iVar3;
  if (iVar3 != iVar6) {
    *(undefined8 *)(*(long *)(param_1 + 0x268) + (long)iVar6 * 8) =
         *(undefined8 *)(*(long *)(param_1 + 0x268) + (long)iVar3 * 8);
  }
  return;
}

