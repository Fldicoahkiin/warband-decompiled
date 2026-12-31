// hkpEndOfStepCallbackUtil::unregisterCollision(hkpSimpleConstraintContactMgr*, hkpContactListener*, hkpCollisionEvent::CallbackSource)  Linux 0x128ed80

/* hkpEndOfStepCallbackUtil::unregisterCollision(hkpSimpleConstraintContactMgr*,
   hkpContactListener*, hkpCollisionEvent::CallbackSource) */

void __thiscall
hkpEndOfStepCallbackUtil::unregisterCollision
          (hkpEndOfStepCallbackUtil *this,undefined8 param_1,undefined8 param_2,undefined4 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x48);
  if (uVar2 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,0x18);
    uVar2 = *(uint *)(this + 0x48);
  }
  *(uint *)(this + 0x48) = uVar2 + 1;
  puVar1 = (undefined8 *)(*(long *)(this + 0x40) + (long)(int)uVar2 * 0x18);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  *(undefined4 *)(puVar1 + 2) = param_4;
  return;
}

