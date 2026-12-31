// _INIT_112  Linux 0x9e4250

void _INIT_112(void)

{
  hkContainerTempAllocator::s_alloc = &PTR__Allocator_0196b670;
  __cxa_atexit(hkContainerTempAllocator::Allocator::~Allocator,&hkContainerTempAllocator::s_alloc,
               &DAT_019dba08);
  hkContainerDebugAllocator::s_alloc = &PTR__Allocator_0196b6f0;
  __cxa_atexit(hkContainerDebugAllocator::Allocator::~Allocator,&hkContainerDebugAllocator::s_alloc,
               &DAT_019dba08);
  hkContainerHeapAllocator::s_alloc = &PTR__Allocator_0196b770;
  __cxa_atexit(hkContainerHeapAllocator::Allocator::~Allocator,&hkContainerHeapAllocator::s_alloc,
               &DAT_019dba08);
  return;
}

