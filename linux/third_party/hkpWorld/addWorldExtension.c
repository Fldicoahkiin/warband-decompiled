// hkpWorld::addWorldExtension(hkpWorldExtension*)  Linux 0x1267c00

/* hkpWorld::addWorldExtension(hkpWorldExtension*) */

void __thiscall hkpWorld::addWorldExtension(hkpWorld *this,hkpWorldExtension *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(this + 0x270);
  if (uVar1 == (*(uint *)(this + 0x274) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x268,8);
    uVar1 = *(uint *)(this + 0x270);
  }
  *(hkpWorldExtension **)(*(long *)(this + 0x268) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x270) = *(int *)(this + 0x270) + 1;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar2) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
  }
  *(hkpWorld **)(param_1 + 0x10) = this;
                    /* WARNING: Could not recover jumptable at 0x01267c73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x28))(param_1,this);
  return;
}

