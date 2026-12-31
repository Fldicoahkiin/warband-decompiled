// hkpWorld::stepMultithreaded(hkJobQueue*, hkThreadPool*, float)  Linux 0x126ef80

/* hkpWorld::stepMultithreaded(hkJobQueue*, hkThreadPool*, float) */

void __thiscall
hkpWorld::stepMultithreaded(hkpWorld *this,hkJobQueue *param_1,hkThreadPool *param_2,float param_3)

{
  int iVar1;
  
  iVar1 = initMtStep(this,param_1,param_3);
  if (iVar1 == 0) {
    (**(code **)(*(long *)param_2 + 0x28))(param_2,param_1,0xf);
    hkJobQueue::processAllJobs(param_1,true);
    (**(code **)(*(long *)param_2 + 0x40))(param_2);
    finishMtStep((hkJobQueue *)this,(hkThreadPool *)param_1);
    return;
  }
  return;
}

