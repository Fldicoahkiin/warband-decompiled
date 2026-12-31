// hkpAllCdPointCollector::~hkpAllCdPointCollector()  Linux 0x11e8100

/* hkpAllCdPointCollector::~hkpAllCdPointCollector() */

void __thiscall hkpAllCdPointCollector::~hkpAllCdPointCollector(hkpAllCdPointCollector *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkpAllCdPointCollector_019bd7f0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 6);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined **)this = &DAT_0141d368;
                    /* WARNING: Could not recover jumptable at 0x011e8178. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x220);
  return;
}

