// StructArrayImplementation::Object::accessByName(char const*)  Linux 0x13532d0

/* StructArrayImplementation::Object::accessByName(char const*) */

undefined1  [16] __thiscall
StructArrayImplementation::Object::accessByName(Object *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  ulong *puVar1;
  undefined1 auVar2 [16];
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  Object *local_28;
  ulong *local_20;
  
  lVar5 = *(long *)(*(long *)(this + 0x10) + 0x20);
  if (param_1 == (char *)0x0) {
    uVar4 = 0;
  }
  else {
    this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
              (*(long *)(*(long *)(lVar5 + 0x10) + 0x10) + 0x78);
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (this_00,(ulong)param_1,0);
    if (uVar4 == 0) {
      uVar4 = hkString::strDup(param_1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(this_00,uVar4,uVar4);
    }
    lVar5 = *(long *)(*(long *)(this + 0x10) + 0x20);
    if (lVar5 == 0) goto LAB_0135335b;
  }
  do {
    if (0 < *(int *)(lVar5 + 0x48)) {
      local_20 = *(ulong **)(lVar5 + 0x40);
      if (*local_20 == uVar4) {
LAB_01353370:
        local_28 = this;
        goto LAB_0135337a;
      }
      puVar1 = local_20 + 4;
      puVar3 = puVar1;
      while (local_20 = puVar3, local_20 != puVar1 + (ulong)(*(int *)(lVar5 + 0x48) - 1) * 4) {
        puVar3 = local_20 + 4;
        if (*local_20 == uVar4) goto LAB_01353370;
      }
    }
    lVar5 = *(long *)(lVar5 + 0x28);
  } while (lVar5 != 0);
LAB_0135335b:
  local_28 = (Object *)0x0;
  local_20 = (ulong *)0x0;
LAB_0135337a:
  auVar2._8_8_ = local_20;
  auVar2._0_8_ = local_28;
  return auVar2;
}

