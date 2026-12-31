// rglScene::clear_particles()  Linux 0xe02eb0

/* rglScene::clear_particles() */

void __thiscall rglScene::clear_particles(rglScene *this)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  lVar3 = *(long *)(this + 0x3d8);
  lVar4 = *(long *)(this + 0x3d0);
  if (lVar3 - lVar4 >> 3 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(lVar4 + uVar5 * 8);
      if (pvVar1 != (void *)0x0) {
        if (*(void **)((long)pvVar1 + 0x18) != (void *)0x0) {
          ::operator_delete(*(void **)((long)pvVar1 + 0x18));
        }
        ::operator_delete(pvVar1);
        lVar4 = *(long *)(this + 0x3d0);
        lVar3 = *(long *)(this + 0x3d8);
      }
      uVar5 = uVar5 + 1;
      uVar2 = lVar3 - lVar4 >> 3;
    } while (uVar5 < uVar2);
    if (uVar2 != 0) {
      *(long *)(this + 0x3d8) = lVar4;
    }
  }
  *(undefined4 *)(this + 1000) = 0;
  return;
}

