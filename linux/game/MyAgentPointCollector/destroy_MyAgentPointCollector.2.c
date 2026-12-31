// MyAgentPointCollector::~MyAgentPointCollector()  Linux 0x10d7d50

/* MyAgentPointCollector::~MyAgentPointCollector() */

void __thiscall MyAgentPointCollector::~MyAgentPointCollector(MyAgentPointCollector *this)

{
  *(undefined ***)this = &PTR__hkpAllCdPointCollector_019bd7f0;
  *(undefined4 *)(this + 0x18) = 0;
  if (*(int *)(this + 0x1c) < 0) {
    return;
  }
  hkContainerHeapAllocator::Allocator::bufFree
            ((Allocator *)&hkContainerHeapAllocator::s_alloc,*(void **)(this + 0x10),
             *(int *)(this + 0x1c) << 6);
  return;
}

