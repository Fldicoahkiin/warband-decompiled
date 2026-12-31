// FUN_012577f0  Linux 0x12577f0

void FUN_012577f0(void)

{
  hkpSimulation::createContinuous = hkpContinuousSimulation::create;
  hkpSimulation::createMultithreaded = hkpMultiThreadedSimulation::create;
  return;
}

