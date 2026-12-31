// hkpPhysicsSystemWithContacts::removeContact(int)  Linux 0x1329210

/* hkpPhysicsSystemWithContacts::removeContact(int) */

void __thiscall
hkpPhysicsSystemWithContacts::removeContact(hkpPhysicsSystemWithContacts *this,int param_1)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  bool bVar4;
  
  plVar2 = *(long **)(*(long *)(this + 0x68) + (long)param_1 * 8);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar4) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  iVar3 = *(int *)(this + 0x70) + -1;
  *(int *)(this + 0x70) = iVar3;
  if (param_1 != iVar3) {
    *(undefined8 *)(*(long *)(this + 0x68) + (long)param_1 * 8) =
         *(undefined8 *)(*(long *)(this + 0x68) + (long)iVar3 * 8);
  }
  return;
}

