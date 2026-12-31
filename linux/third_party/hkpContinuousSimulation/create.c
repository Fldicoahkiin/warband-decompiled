// hkpContinuousSimulation::create(hkpWorld*)  Linux 0x124f410

/* hkpContinuousSimulation::create(hkpWorld*) */

hkpContinuousSimulation * hkpContinuousSimulation::create(hkpWorld *param_1)

{
  hkpContinuousSimulation *this;
  undefined8 *in_FS_OFFSET;
  
  hkOptionalComponent_hkpContinuousSimulation[0x28] = 1;
  this = (hkpContinuousSimulation *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
  hkpContinuousSimulation(this,param_1);
  return this;
}

