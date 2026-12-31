// rglMesh_lod::~rglMesh_lod()  Linux 0xe46950

/* rglMesh_lod::~rglMesh_lod() */

void __thiscall rglMesh_lod::~rglMesh_lod(rglMesh_lod *this)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  
  lVar2 = *(long *)(this + 8);
  pvVar3 = *(void **)this;
  if (lVar2 - (long)pvVar3 >> 3 != 0) {
    uVar4 = 0;
    do {
      plVar1 = *(long **)((long)pvVar3 + uVar4 * 8);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
        *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
        pvVar3 = *(void **)this;
        lVar2 = *(long *)(this + 8);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulong)(lVar2 - (long)pvVar3 >> 3));
  }
  if (pvVar3 == (void *)0x0) {
    return;
  }
  ::operator_delete(pvVar3);
  return;
}

