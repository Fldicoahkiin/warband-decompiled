// hkBaseSystem::initThread(hkMemoryRouter*)  Linux 0x10f3440

/* hkBaseSystem::initThread(hkMemoryRouter*) */

undefined8 hkBaseSystem::initThread(hkMemoryRouter *param_1)

{
  hkMemoryRouter::replaceInstance(param_1);
  hkMonitorStream::init();
  return 0;
}

