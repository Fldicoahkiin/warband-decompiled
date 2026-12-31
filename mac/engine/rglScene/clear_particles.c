// rglScene::clear_particles()  macOS 0x100a47432

void FUN_100a47432(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  lVar3 = *(long *)(param_1 + 0x3d0);
  lVar4 = *(long *)(param_1 + 0x3d8);
  if (lVar4 != lVar3) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(lVar3 + uVar5 * 8);
      if (pvVar1 != (void *)0x0) {
        pvVar2 = *(void **)((long)pvVar1 + 0x18);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar1 + 0x20) = pvVar2;
          operator_delete(pvVar2);
        }
        operator_delete(pvVar1);
        lVar3 = *(long *)(param_1 + 0x3d0);
        lVar4 = *(long *)(param_1 + 0x3d8);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar4 - lVar3 >> 3));
  }
  FUN_100a474c0(param_1 + 0x3d0,0);
  *(undefined4 *)(param_1 + 1000) = 0;
  return;
}

