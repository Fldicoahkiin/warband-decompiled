// hkpConstraintInstance::pointNullsToFixedRigidBody()  Linux 0x124baf0

/* hkpConstraintInstance::pointNullsToFixedRigidBody() */

void __thiscall hkpConstraintInstance::pointNullsToFixedRigidBody(hkpConstraintInstance *this)

{
  uint uVar1;
  long lVar2;
  hkpConstraintInstance *phVar3;
  bool bVar4;
  
  phVar3 = this;
  do {
    if (((*(long *)(phVar3 + 0x28) == 0) &&
        ((*(ulong *)(this + 0x30) ^ *(ulong *)(this + 0x28)) != 0)) &&
       (lVar2 = *(long *)((*(ulong *)(this + 0x30) ^ *(ulong *)(this + 0x28)) + 0x10), lVar2 != 0))
    {
      lVar2 = *(long *)(lVar2 + 0x38);
      *(long *)(phVar3 + 0x28) = lVar2;
      if (*(short *)(lVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(lVar2 + 8);
          LOCK();
          bVar4 = uVar1 == *(uint *)(lVar2 + 8);
          if (bVar4) {
            *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar4);
      }
    }
    phVar3 = phVar3 + 8;
  } while (phVar3 != this + 0x10);
  return;
}

