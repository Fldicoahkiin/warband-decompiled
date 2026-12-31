// hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::~hkpSymmetricAgentLinearCast()  Linux 0x1207a80

/* hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::~hkpSymmetricAgentLinearCast() */

void __thiscall
hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::~hkpSymmetricAgentLinearCast
          (hkpSymmetricAgentLinearCast<hkpHeightFieldAgent> *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkpHeightFieldAgent_019bff90;
  if (-1 < (int)*(uint *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               (*(uint *)(this + 0x24) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x28;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01207b09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

