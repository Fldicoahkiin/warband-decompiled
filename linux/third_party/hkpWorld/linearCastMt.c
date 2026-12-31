// hkpWorld::linearCastMt(hkpWorldLinearCastCommand*, int, hkJobQueue*, hkThreadPool*, hkSemaphore*, int) const  Linux 0x1269160

/* hkpWorld::linearCastMt(hkpWorldLinearCastCommand*, int, hkJobQueue*, hkThreadPool*, hkSemaphore*,
   int) const */

void __thiscall
hkpWorld::linearCastMt
          (hkpWorld *this,hkpWorldLinearCastCommand *param_1,int param_2,hkJobQueue *param_3,
          hkThreadPool *param_4,hkSemaphore *param_5,int param_6)

{
  hkpWorldLinearCastCommand *phVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  hkpWorldLinearCastCommand *phVar4;
  int *piVar5;
  int iVar6;
  undefined8 *in_FS_OFFSET;
  undefined1 uStack_d5;
  undefined4 uStack_ac;
  undefined4 uStack_9c;
  undefined8 local_88;
  hkSemaphore *local_80;
  int *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  hkpWorldLinearCastCommand *local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  piVar5 = (int *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
  uVar2 = *(undefined8 *)(this + 0x88);
  uVar3 = *(undefined8 *)(this + 0xb8);
  iVar6 = param_2 + -1;
  if (param_2 + -1 < 0) {
    iVar6 = param_2 + 0x3e;
  }
  *piVar5 = (iVar6 >> 6) + 1;
  hkpWorldLinearCastJob::setRunsOnSpuOrPpu();
  phVar1 = param_1;
  phVar4 = local_58;
  while (local_58 = phVar1, 0 < param_2) {
    local_88 = CONCAT26(0xffff,CONCAT24(0x50,CONCAT13(uStack_d5,0x20204)));
    local_68 = 0;
    local_60 = CONCAT44(uStack_ac,0x40);
    iVar6 = param_6;
    if (param_2 <= param_6) {
      iVar6 = param_2;
    }
    param_2 = param_2 - param_6;
    phVar1 = local_58 + (long)param_6 * 0x40;
    local_50 = CONCAT44(uStack_9c,iVar6);
    local_80 = param_5;
    local_78 = piVar5;
    local_70 = uVar3;
    local_48 = uVar2;
    hkJobQueue::addJob(param_3,&local_88,1);
    phVar4 = local_58;
  }
  local_58 = phVar4;
  (**(code **)(*(long *)param_4 + 0x28))(param_4,param_3,0xf);
  hkJobQueue::processAllJobs(param_3,true);
  (**(code **)(*(long *)param_4 + 0x40))(param_4);
  hkSemaphore::acquire(param_5);
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),piVar5,0x10);
  return;
}

