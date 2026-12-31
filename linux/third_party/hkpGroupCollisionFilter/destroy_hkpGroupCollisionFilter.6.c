// hkpGroupCollisionFilter::~hkpGroupCollisionFilter()  Linux 0x1326b70

/* hkpGroupCollisionFilter::~hkpGroupCollisionFilter() */

void __thiscall hkpGroupCollisionFilter::~hkpGroupCollisionFilter(hkpGroupCollisionFilter *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)(this + 0x28) = &PTR__hkpRayCollidableFilter_019bf010;
  *(undefined ***)(this + 0x20) = &PTR___cxa_pure_virtual_019bf050;
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_019bf090;
  *(undefined ***)(this + 0x10) = &PTR__hkpCollidableCollidableFilter_019bef90;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0xd0;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01326bf1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

