// hkpSimulation::create(hkpWorld*)  Linux 0x1263640

/* hkpSimulation::create(hkpWorld*) */

hkpSimulation * hkpSimulation::create(hkpWorld *param_1)

{
  hkpSimulation *this;
  undefined8 *in_FS_OFFSET;
  
  hkOptionalComponent_hkpSimulation[0x28] = 1;
  this = (hkpSimulation *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  hkpSimulation(this,param_1);
  return this;
}

