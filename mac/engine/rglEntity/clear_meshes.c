// rglEntity::clear_meshes()  macOS 0x10090acc2

void FUN_10090acc2(long param_1)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  lVar3 = *(long *)(param_1 + 0x120);
  lVar4 = *(long *)(param_1 + 0x128);
  if (lVar4 != lVar3) {
    uVar5 = 0;
    do {
      plVar1 = *(long **)(lVar3 + uVar5 * 8);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
        lVar3 = *(long *)(param_1 + 0x120);
        lVar4 = *(long *)(param_1 + 0x128);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar4 - lVar3 >> 3));
  }
  FUN_1008dd2e4(param_1 + 0x120,0);
  lVar3 = *(long *)(param_1 + 0x108);
  lVar4 = *(long *)(param_1 + 0x110);
  if (lVar4 != lVar3) {
    uVar5 = 0;
    do {
      pvVar2 = *(void **)(lVar3 + uVar5 * 8);
      if (pvVar2 != (void *)0x0) {
        FUN_10090b22e(pvVar2);
        operator_delete(pvVar2);
        lVar3 = *(long *)(param_1 + 0x108);
        lVar4 = *(long *)(param_1 + 0x110);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar4 - lVar3 >> 3));
  }
  FUN_10090b202(param_1 + 0x108,0);
  return;
}

