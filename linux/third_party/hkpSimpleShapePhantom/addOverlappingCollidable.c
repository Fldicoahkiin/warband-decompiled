// hkpSimpleShapePhantom::addOverlappingCollidable(hkpCollidable*)  Linux 0x12627e0

/* hkpSimpleShapePhantom::addOverlappingCollidable(hkpCollidable*) */

void __thiscall
hkpSimpleShapePhantom::addOverlappingCollidable(hkpSimpleShapePhantom *this,hkpCollidable *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  hkpSimpleShapePhantom *local_48;
  hkpCollidable *local_40;
  int local_38;
  
  if (*(long *)param_1 == 0) {
    return;
  }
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
  uVar2 = *(uint *)(this + 0x1a8);
  if (uVar2 == (*(uint *)(this + 0x1ac) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x1a0,8);
    uVar2 = *(uint *)(this + 0x1a8);
  }
  *(uint *)(this + 0x1a8) = uVar2 + 1;
  *(hkpCollidable **)(*(long *)(this + 0x1a0) + (long)(int)uVar2 * 8) = param_1;
  this[0x1b0] = (hkpSimpleShapePhantom)0x1;
  return;
}

