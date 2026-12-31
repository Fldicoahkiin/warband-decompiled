// hkpWorld::initMtStep(hkJobQueue*, float)  Linux 0x126ef20

/* hkpWorld::initMtStep(hkJobQueue*, float) */

undefined4 __thiscall hkpWorld::initMtStep(hkpWorld *this,hkJobQueue *param_1,float param_2)

{
  undefined4 uVar1;
  
  if (*(long *)(this + 0x78) != 0) {
    lock(this);
    hkpWorldMemoryUtil::watchHeapMemory(this);
    unlock(this);
  }
                    /* WARNING: Could not recover jumptable at 0x0126ef76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x48))(param_2,*(long **)(this + 0x10),param_1);
  return uVar1;
}

