// hkpWorld::getClosestPointsMt(hkpWorldGetClosestPointsCommand*, int, hkJobQueue*, hkThreadPool*, hkSemaphore*, int) const  Linux 0x1268ba0

/* hkpWorld::getClosestPointsMt(hkpWorldGetClosestPointsCommand*, int, hkJobQueue*, hkThreadPool*,
   hkSemaphore*, int) const */

void __thiscall
hkpWorld::getClosestPointsMt
          (hkpWorld *this,hkpWorldGetClosestPointsCommand *param_1,int param_2,hkJobQueue *param_3,
          hkThreadPool *param_4,hkSemaphore *param_5,int param_6)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  int *piVar4;
  hkpWorldGetClosestPointsCommand *phVar5;
  int iVar6;
  undefined8 *in_FS_OFFSET;
  undefined1 uStack_d5;
  hkpWorldGetClosestPointsCommand *local_a0;
  undefined4 uStack_94;
  undefined8 local_88;
  hkSemaphore *local_80;
  int *local_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  hkpWorldGetClosestPointsCommand *local_50;
  int local_48;
  undefined4 uStack_44;
  
  piVar4 = (int *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
  lVar2 = *(long *)(this + 0xb8);
  uVar3 = *(undefined8 *)(this + 0x88);
  uVar1 = *(undefined4 *)(lVar2 + 0x10);
  if (0 < param_2) {
    phVar5 = param_1;
    do {
      *(undefined4 *)(phVar5 + 0x14) = 0;
      phVar5 = phVar5 + 0x18;
    } while (phVar5 != param_1 + (ulong)(param_2 - 1) * 0x18 + 0x18);
  }
  iVar6 = param_2 + 0x3e;
  if (-1 < param_2 + -1) {
    iVar6 = param_2 + -1;
  }
  *piVar4 = (iVar6 >> 6) + 1;
  hkpWorldGetClosestPointsJob::setRunsOnSpuOrPpu();
  if (0 < param_2) {
    local_a0 = param_1;
    do {
      local_88 = CONCAT26(0xffff,CONCAT24(0x50,CONCAT13(uStack_d5,0x20202)));
      local_68 = 0;
      local_58 = CONCAT44(0x40,uVar1);
      local_50 = local_a0;
      iVar6 = param_6;
      if (param_2 <= param_6) {
        iVar6 = param_2;
      }
      param_2 = param_2 - param_6;
      local_a0 = local_a0 + (long)param_6 * 0x18;
      _local_48 = CONCAT44(uStack_94,iVar6);
      local_80 = param_5;
      local_78 = piVar4;
      local_70 = lVar2;
      local_60 = uVar3;
      hkJobQueue::addJob(param_3,&local_88,1);
    } while (0 < param_2);
  }
  (**(code **)(*(long *)param_4 + 0x28))(param_4,param_3,0xf);
  hkJobQueue::processAllJobs(param_3,true);
  (**(code **)(*(long *)param_4 + 0x40))(param_4);
  hkSemaphore::acquire(param_5);
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),piVar4,0x10);
  return;
}

