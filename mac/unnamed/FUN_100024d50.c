// FUN_100024d50  macOS 0x100024d50

void FUN_100024d50(long param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar4 = -1;
  if (0 < iVar3) {
    lVar5 = 0;
    do {
      if (*(long **)(*(long *)(param_1 + 0x10) + lVar5 * 8) == param_2) {
        iVar4 = (int)lVar5;
        break;
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar3);
  }
  iVar3 = iVar3 + -1;
  *(int *)(param_1 + 0x18) = iVar3;
  if (iVar3 != iVar4) {
    *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar4 * 8) =
         *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 8);
  }
  if (0xffff < *(uint *)(param_2 + 1)) {
    do {
      uVar1 = *(uint *)(param_2 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,param_2 + 1);
    } while (cVar2 == '\0');
    if (uVar6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000100024de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x20))(param_2);
      return;
    }
  }
  return;
}

