// hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil()  Linux 0x1284a00

/* hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil() */

void __thiscall hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil(hkpCollisionCallbackUtil *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined ***)(this + 0x20) = &PTR__hkpCollisionCallbackUtil_019cc708;
  *(undefined ***)this = &PTR__hkpCollisionCallbackUtil_019cc6b0;
  *(undefined ***)(this + 0x38) = &PTR__hkpEndOfStepCallbackUtil_019ccd90;
  *(undefined ***)(this + 0x28) = &PTR__hkpEndOfStepCallbackUtil_019ccd50;
  if (-1 < *(int *)(this + 0x74)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x68),
               *(int *)(this + 0x74) * 0x18);
  }
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x74) = 0x80000000;
  *(undefined4 *)(this + 0x60) = 0;
  if (-1 < *(int *)(this + 100)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x58),
               *(int *)(this + 100) << 5);
  }
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined4 *)(this + 0x50) = 0;
  if (-1 < *(int *)(this + 0x54)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x48),
               *(int *)(this + 0x54) * 0x18);
  }
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x54) = 0x80000000;
  *(undefined ***)(this + 0x38) = &PTR__hkpWorldPostSimulationListener_019cc2d0;
  *(undefined ***)(this + 0x20) = &PTR__hkpConstraintListener_019c8ab0;
  *(undefined ***)(this + 0x28) = &PTR__hkBaseObject_0196b1b0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x78;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01284b2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

