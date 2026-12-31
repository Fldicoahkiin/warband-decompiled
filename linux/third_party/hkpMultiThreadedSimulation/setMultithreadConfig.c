// hkpMultiThreadedSimulation::setMultithreadConfig(hkpMultithreadConfig const&, hkJobQueue*)  Linux 0x1257850

/* hkpMultiThreadedSimulation::setMultithreadConfig(hkpMultithreadConfig const&, hkJobQueue*) */

void hkpMultiThreadedSimulation::setMultithreadConfig
               (hkpMultithreadConfig *param_1,hkJobQueue *param_2)

{
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)param_2;
  return;
}

