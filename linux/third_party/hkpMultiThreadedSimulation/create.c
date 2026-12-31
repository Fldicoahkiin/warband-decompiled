// hkpMultiThreadedSimulation::create(hkpWorld*)  Linux 0x1258c80

/* hkpMultiThreadedSimulation::create(hkpWorld*) */

hkpMultiThreadedSimulation * hkpMultiThreadedSimulation::create(hkpWorld *param_1)

{
  hkpMultiThreadedSimulation *this;
  undefined8 *in_FS_OFFSET;
  
  hkOptionalComponent_hkpMultiThreadedSimulation[0x28] = 1;
  this = (hkpMultiThreadedSimulation *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x1c0);
  hkpMultiThreadedSimulation(this,param_1);
  return this;
}

