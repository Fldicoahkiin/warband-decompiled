// MyAgentPointCollector::~MyAgentPointCollector()  Linux 0x10d7d00

/* MyAgentPointCollector::~MyAgentPointCollector() */

void __thiscall MyAgentPointCollector::~MyAgentPointCollector(MyAgentPointCollector *this)

{
  long *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpAllCdPointCollector_019bd7f0;
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    hkContainerHeapAllocator::Allocator::bufFree
              ((Allocator *)&hkContainerHeapAllocator::s_alloc,*(void **)(this + 0x10),
               *(int *)(this + 0x1c) << 6);
  }
                    /* WARNING: Could not recover jumptable at 0x010d7d49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*in_FS_OFFSET + 0x58),this,0x230);
  return;
}

