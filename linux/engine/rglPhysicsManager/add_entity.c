// rglPhysicsManager::add_entity(hkpEntity*, rglBody_part*)  Linux 0xe5d620

/* rglPhysicsManager::add_entity(hkpEntity*, rglBody_part*) */

undefined8 __thiscall
rglPhysicsManager::add_entity(rglPhysicsManager *this,hkpEntity *param_1,rglBody_part *param_2)

{
  undefined8 *puVar1;
  void *__src;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  void *__dest;
  hkpWorld *phVar6;
  undefined8 *puVar7;
  size_t __n;
  ulong uVar8;
  
  phVar6 = *(hkpWorld **)(this + 0x30);
  if (phVar6 == (hkpWorld *)0x0) {
    return 0;
  }
  puVar7 = *(undefined8 **)(this + 0x80);
  puVar1 = *(undefined8 **)(this + 0x88);
  *(rglBody_part **)(param_1 + 0x18) = param_2;
  if (puVar7 != puVar1) {
    lVar3 = 0;
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = param_1;
      lVar3 = *(long *)(this + 0x80);
      phVar6 = *(hkpWorld **)(this + 0x30);
    }
    *(long *)(this + 0x80) = lVar3 + 8;
    goto LAB_00e5d676;
  }
  uVar5 = (long)puVar7 - *(long *)(this + 0x78) >> 3;
  if (uVar5 == 0) {
    uVar8 = 8;
LAB_00e5d6ab:
    __dest = ::operator_new(uVar8);
    puVar7 = *(undefined8 **)(this + 0x80);
  }
  else {
    uVar2 = uVar5 * 2;
    if ((uVar2 < uVar5) || (0x1fffffffffffffff < uVar2)) {
      uVar8 = 0xfffffffffffffff8;
      goto LAB_00e5d6ab;
    }
    uVar8 = 0;
    __dest = (void *)0x0;
    if (uVar2 != 0) {
      uVar8 = uVar5 << 4;
      goto LAB_00e5d6ab;
    }
  }
  __src = *(void **)(this + 0x78);
  __n = (long)puVar7 - (long)__src;
  if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
    *(undefined8 *)((long)__dest + __n) = param_1;
  }
  if ((long)__n >> 3 == 0) {
    lVar3 = (long)__dest + __n + 8;
    if (__src != (void *)0x0) goto LAB_00e5d6e8;
  }
  else {
    memmove(__dest,__src,__n);
    lVar3 = (long)__dest + __n + 8;
LAB_00e5d6e8:
    ::operator_delete(__src);
  }
  *(void **)(this + 0x78) = __dest;
  *(long *)(this + 0x80) = lVar3;
  *(ulong *)(this + 0x88) = (long)__dest + uVar8;
  phVar6 = *(hkpWorld **)(this + 0x30);
LAB_00e5d676:
  uVar4 = hkpWorld::addEntity(phVar6,param_1,1);
  return uVar4;
}

