// hkpEndOfStepCallbackUtil::registerCollision(hkpSimpleConstraintContactMgr*, hkpContactListener*, hkpCollisionEvent::CallbackSource)  Linux 0x128ecf0

/* hkpEndOfStepCallbackUtil::registerCollision(hkpSimpleConstraintContactMgr*, hkpContactListener*,
   hkpCollisionEvent::CallbackSource) */

void __thiscall
hkpEndOfStepCallbackUtil::registerCollision
          (hkpEndOfStepCallbackUtil *this,undefined8 param_1,undefined8 param_2,undefined4 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x38);
  if (uVar2 == (*(uint *)(this + 0x3c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,0x20);
    uVar2 = *(uint *)(this + 0x38);
  }
  *(uint *)(this + 0x38) = uVar2 + 1;
  puVar1 = (undefined8 *)((long)(int)uVar2 * 0x20 + *(long *)(this + 0x30));
  *puVar1 = param_1;
  puVar1[1] = param_2;
  *(undefined4 *)(puVar1 + 2) = param_4;
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(this + 0x18);
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
  return;
}

