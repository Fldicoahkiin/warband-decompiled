// FUN_10086c7d0  macOS 0x10086c7d0

void FUN_10086c7d0(long param_1,long param_2,int param_3)

{
  long *plVar1;
  long lVar2;
  
  if (0 < param_3) {
    lVar2 = 0;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x10) + 0x18);
      (**(code **)(*plVar1 + 0x88))
                (*(undefined4 *)(param_2 + lVar2 * 4),plVar1,*(int *)(param_1 + 0x18) + (int)lVar2);
      lVar2 = lVar2 + 1;
    } while (param_3 != (int)lVar2);
  }
  return;
}

