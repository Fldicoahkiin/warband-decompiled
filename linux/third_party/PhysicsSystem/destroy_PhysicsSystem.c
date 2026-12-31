// hkpDisplayBindingData::PhysicsSystem::~PhysicsSystem()  Linux 0x131ff90

/* hkpDisplayBindingData::PhysicsSystem::~PhysicsSystem() */

void __thiscall hkpDisplayBindingData::PhysicsSystem::~PhysicsSystem(PhysicsSystem *this)

{
  uint uVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  short sVar3;
  long *plVar4;
  int iVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  *(undefined ***)this = &PTR__PhysicsSystem_019d0170;
  plVar4 = *(long **)(this + 0x20);
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar6 = uVar1 == *(uint *)(plVar4 + 1);
      if (bVar6) {
        *(uint *)(plVar4 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar4 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x20) = 0;
  iVar5 = *(int *)(this + 0x18) + -1;
  plVar4 = (long *)(*(long *)(this + 0x10) + (long)iVar5 * 8);
  if (-1 < iVar5) {
    do {
      plVar2 = (long *)*plVar4;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar6 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar6) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar6);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      iVar5 = iVar5 + -1;
      *plVar4 = 0;
      plVar4 = plVar4 + -1;
    } while (iVar5 != -1);
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) * 8);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x28;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x013200dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

