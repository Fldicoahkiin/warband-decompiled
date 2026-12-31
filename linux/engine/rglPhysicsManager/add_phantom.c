// rglPhysicsManager::add_phantom(hkpPhantom*)  Linux 0xe5d820

/* rglPhysicsManager::add_phantom(hkpPhantom*) */

void __thiscall rglPhysicsManager::add_phantom(rglPhysicsManager *this,hkpPhantom *param_1)

{
  void *__src;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__dest;
  undefined8 *puVar4;
  size_t __n;
  ulong uVar5;
  
  puVar4 = *(undefined8 **)(this + 0x98);
  if (puVar4 != *(undefined8 **)(this + 0xa0)) {
    lVar2 = 0;
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = param_1;
      lVar2 = *(long *)(this + 0x98);
    }
    *(long *)(this + 0x98) = lVar2 + 8;
    goto LAB_00e5d85e;
  }
  uVar3 = (long)puVar4 - *(long *)(this + 0x90) >> 3;
  if (uVar3 == 0) {
    uVar5 = 8;
LAB_00e5d8a7:
    __dest = ::operator_new(uVar5);
    puVar4 = *(undefined8 **)(this + 0x98);
  }
  else {
    uVar1 = uVar3 * 2;
    if ((uVar1 < uVar3) || (0x1fffffffffffffff < uVar1)) {
      uVar5 = 0xfffffffffffffff8;
      goto LAB_00e5d8a7;
    }
    uVar5 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar5 = uVar3 << 4;
      goto LAB_00e5d8a7;
    }
  }
  __src = *(void **)(this + 0x90);
  __n = (long)puVar4 - (long)__src;
  if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
    *(undefined8 *)((long)__dest + __n) = param_1;
  }
  if ((long)__n >> 3 == 0) {
    lVar2 = (long)__dest + __n + 8;
    if (__src != (void *)0x0) goto LAB_00e5d8e7;
  }
  else {
    memmove(__dest,__src,__n);
    lVar2 = (long)__dest + __n + 8;
LAB_00e5d8e7:
    ::operator_delete(__src);
  }
  *(void **)(this + 0x90) = __dest;
  *(long *)(this + 0x98) = lVar2;
  *(ulong *)(this + 0xa0) = (long)__dest + uVar5;
LAB_00e5d85e:
  hkpWorld::addPhantom(*(hkpWorld **)(this + 0x30),param_1);
  return;
}

