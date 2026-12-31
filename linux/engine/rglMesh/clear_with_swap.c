// rglMesh::clear_with_swap()  Linux 0xe0c0d0

/* rglMesh::clear_with_swap() */

void __thiscall rglMesh::clear_with_swap(rglMesh *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  pvVar1 = *(void **)(this + 0x1d0);
  pvVar2 = *(void **)(this + 0x1e8);
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  pvVar3 = *(void **)(this + 0x218);
  pvVar4 = *(void **)(this + 0x1b8);
  pvVar5 = *(void **)(this + 0x200);
  pvVar6 = *(void **)(this + 0x208);
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  pvVar7 = pvVar5;
  if (pvVar3 != (void *)0x0) {
    ::operator_delete(pvVar3);
  }
  for (; pvVar7 != pvVar6; pvVar7 = (void *)((long)pvVar7 + 0x20)) {
    if (*(void **)((long)pvVar7 + 8) != (void *)0x0) {
      ::operator_delete(*(void **)((long)pvVar7 + 8));
    }
  }
  if (pvVar5 != (void *)0x0) {
    ::operator_delete(pvVar5);
  }
  if (pvVar2 != (void *)0x0) {
    ::operator_delete(pvVar2);
  }
  if (pvVar1 != (void *)0x0) {
    ::operator_delete(pvVar1);
  }
  if (pvVar4 == (void *)0x0) {
    return;
  }
  ::operator_delete(pvVar4);
  return;
}

