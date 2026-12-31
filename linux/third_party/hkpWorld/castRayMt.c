// hkpWorld::castRayMt(hkpWorldRayCastCommand*, int, hkJobQueue*, hkThreadPool*, hkSemaphore*, int) const  Linux 0x1268740

/* hkpWorld::castRayMt(hkpWorldRayCastCommand*, int, hkJobQueue*, hkThreadPool*, hkSemaphore*, int)
   const */

void __thiscall
hkpWorld::castRayMt(hkpWorld *this,hkpWorldRayCastCommand *param_1,int param_2,hkJobQueue *param_3,
                   hkThreadPool *param_4,hkSemaphore *param_5,int param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 *in_FS_OFFSET;
  undefined1 uStack_f5;
  undefined4 uStack_cc;
  hkpWorldRayCastCommand *local_c8;
  undefined4 uStack_bc;
  uint uStack_ac;
  undefined8 local_98;
  hkSemaphore *local_90;
  int *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  hkpWorldRayCastCommand *local_68;
  int local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  
  piVar4 = (int *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
  uVar1 = *(undefined8 *)(this + 0x88);
  uVar2 = *(undefined8 *)(this + 0xb8);
  iVar3 = 1;
  if (param_2 != 0) {
    iVar3 = param_2 + 0x3e;
    if (-1 < param_2 + -1) {
      iVar3 = param_2 + -1;
    }
    iVar3 = (iVar3 >> 6) + 1;
  }
  *piVar4 = iVar3;
  hkpWorldRayCastJob::setRunsOnSpuOrPpu();
  if (0 < param_2) {
    local_c8 = param_1;
    do {
      local_98 = CONCAT26(0xffff,CONCAT24(0x60,CONCAT13(uStack_f5,0x10301)));
      local_80 = 0;
      local_70 = CONCAT44(uStack_cc,0x40);
      local_68 = local_c8;
      local_58 = 0;
      local_50 = (ulong)uStack_ac << 0x20;
      iVar3 = param_6;
      if (param_2 <= param_6) {
        iVar3 = param_2;
      }
      param_2 = param_2 - param_6;
      local_c8 = local_c8 + (long)param_6 * 0x50;
      _local_60 = CONCAT44(uStack_bc,iVar3);
      local_90 = param_5;
      local_88 = piVar4;
      local_78 = uVar2;
      local_48 = uVar1;
      hkJobQueue::addJob(param_3,&local_98,1);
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

