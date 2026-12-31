// hkgpJobQueue::threadStart(void*)  Linux 0x14010a0

/* hkgpJobQueue::threadStart(void*) */

undefined8 hkgpJobQueue::threadStart(void *param_1)

{
  long *plVar1;
  undefined **local_88 [16];
  
  hkMemoryRouter::hkMemoryRouter((hkMemoryRouter *)local_88);
  plVar1 = (long *)hkMemorySystem::getInstance();
  (**(code **)(*plVar1 + 0x20))(plVar1,local_88,"hkgpJobsQueue",3);
  hkBaseSystem::initThread((hkMemoryRouter *)local_88);
  threadMain(param_1);
  hkBaseSystem::quitThread();
  plVar1 = (long *)hkMemorySystem::getInstance();
  (**(code **)(*plVar1 + 0x28))(plVar1,local_88,3);
  local_88[0] = &PTR__hkLifoAllocator_0196bad0;
  hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)local_88);
  return 0;
}

