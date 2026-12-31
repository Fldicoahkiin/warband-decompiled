// FUN_012951a0  Linux 0x12951a0

void FUN_012951a0(long param_1,long param_2,long param_3,long *param_4)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  hkpEntity *phVar4;
  hkpEntity *phVar5;
  long local_848;
  long local_840;
  long *local_830;
  undefined8 auStack_828 [256];
  long local_28;
  
  phVar4 = (hkpEntity *)(*(char *)(param_3 + 0x20) + param_3);
  phVar5 = (hkpEntity *)(*(char *)(param_2 + 0x20) + param_2);
  uVar1 = *(ushort *)(phVar5 + 0xf6);
  if (*(ushort *)(phVar4 + 0xf6) <= *(ushort *)(phVar5 + 0xf6)) {
    uVar1 = *(ushort *)(phVar4 + 0xf6);
  }
  *(ushort *)(param_1 + 0x28) = uVar1;
  uVar2 = (int)(*param_4 - (long)(param_4 + 2) >> 4) * 0x55555555 ^ 0xffffffff;
  local_28 = param_1;
  if (-1 < (int)uVar2) {
    do {
      lVar3 = (long)(int)uVar2;
      uVar2 = uVar2 - 1;
      auStack_828[lVar3] = 0;
    } while (uVar2 != 0xffffffff);
  }
  local_848 = param_2;
  local_840 = param_3;
  local_830 = param_4;
  hkpWorldCallbackUtil::fireContactProcess
            (*(hkpWorld **)(param_1 + 0x10),(hkpContactProcessEvent *)&local_848);
  if (*(short *)(phVar5 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactProcessInternal(phVar5,(hkpContactProcessEvent *)&local_848);
  }
  if (*(short *)(phVar4 + 0x298) != 0) {
    hkpEntityCallbackUtil::fireContactProcessInternal(phVar4,(hkpContactProcessEvent *)&local_848);
  }
  return;
}

