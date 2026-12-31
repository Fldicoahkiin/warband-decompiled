// hkpWorldOperationUtil::removeEntitySI(hkpWorld*, hkpEntity*)  Linux 0x127cd80

/* hkpWorldOperationUtil::removeEntitySI(hkpWorld*, hkpEntity*) */

void hkpWorldOperationUtil::removeEntitySI(hkpWorld *param_1,hkpEntity *param_2)

{
  hkpSimulationIsland *this;
  
  this = *(hkpSimulationIsland **)(param_2 + 0x128);
  *(undefined8 *)(param_2 + 0x10) = 0;
  hkpSimulationIsland::internalRemoveEntity(this,param_2);
  if (((*(short *)(this + 0x2c) == -1) || (*(int *)(this + 0x68) != 0)) ||
     (param_1[0x138] == (hkpWorld)0x0)) {
    return;
  }
  removeIsland(param_1,this);
                    /* WARNING: Could not recover jumptable at 0x0127cde2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

