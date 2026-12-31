// hkpAabbPhantom::addOverlappingCollidable(hkpCollidable*)  Linux 0x127ebd0

/* hkpAabbPhantom::addOverlappingCollidable(hkpCollidable*) */

void __thiscall
hkpAabbPhantom::addOverlappingCollidable(hkpAabbPhantom *this,hkpCollidable *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  hkpAabbPhantom *local_48;
  hkpCollidable *local_40;
  int local_38;
  
  local_38 = 0;
  uVar2 = *(int *)(this + 0xd0) - 1;
  local_48 = this;
  local_40 = param_1;
  if (-1 < (int)uVar2) {
    lVar3 = (long)(int)uVar2 * 8;
    do {
      puVar1 = *(undefined8 **)(*(long *)(this + 200) + lVar3);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,&local_48);
      }
      lVar3 = lVar3 + -8;
    } while (lVar3 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
    if (local_38 != 0) {
      return;
    }
  }
  uVar2 = *(uint *)(this + 0x118);
  if (uVar2 == (*(uint *)(this + 0x11c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x110,8);
    uVar2 = *(uint *)(this + 0x118);
  }
  *(hkpCollidable **)(*(long *)(this + 0x110) + (long)(int)uVar2 * 8) = param_1;
  *(int *)(this + 0x118) = *(int *)(this + 0x118) + 1;
  this[0x120] = (hkpAabbPhantom)0x1;
  return;
}

