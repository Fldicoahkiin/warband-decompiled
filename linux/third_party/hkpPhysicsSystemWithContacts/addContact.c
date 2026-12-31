// hkpPhysicsSystemWithContacts::addContact(hkpSerializedAgentNnEntry*)  Linux 0x1329190

/* hkpPhysicsSystemWithContacts::addContact(hkpSerializedAgentNnEntry*) */

void __thiscall
hkpPhysicsSystemWithContacts::addContact
          (hkpPhysicsSystemWithContacts *this,hkpSerializedAgentNnEntry *param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (param_1 != (hkpSerializedAgentNnEntry *)0x0) {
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
    uVar1 = *(uint *)(this + 0x70);
    if (uVar1 == (*(uint *)(this + 0x74) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x68,8);
      uVar1 = *(uint *)(this + 0x70);
    }
    *(hkpSerializedAgentNnEntry **)(*(long *)(this + 0x68) + (long)(int)uVar1 * 8) = param_1;
    *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
  }
  return;
}

