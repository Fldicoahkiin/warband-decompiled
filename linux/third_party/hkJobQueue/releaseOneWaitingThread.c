// hkJobQueue::releaseOneWaitingThread(hkJobQueue::DynamicData*)  Linux 0x1383c50

/* hkJobQueue::releaseOneWaitingThread(hkJobQueue::DynamicData*) */

void __thiscall hkJobQueue::releaseOneWaitingThread(hkJobQueue *this,DynamicData *param_1)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  
  iVar6 = *(int *)(this + 0x70);
  bVar2 = false;
  iVar4 = iVar6;
  bVar3 = false;
  if (iVar6 < *(int *)(this + 0x74)) {
    do {
      bVar2 = bVar3;
      lVar5 = (long)iVar4;
      if (*(int *)(param_1 + lVar5 * 0x18 + 0x4c) != 0) {
        sVar1 = *(short *)(param_1 + lVar5 * 2 + 0x2a);
        if (sVar1 != 0) goto LAB_01383cde;
        bVar2 = true;
      }
      iVar4 = iVar4 + 1;
      bVar3 = bVar2;
    } while (iVar4 != *(int *)(this + 0x74));
  }
  if (iVar4 < *(int *)(this + 0x58)) {
    do {
      if (*(int *)(param_1 + (long)iVar4 * 0x18 + 0x4c) != 0) goto LAB_01383cb6;
      iVar4 = iVar4 + 1;
    } while (iVar4 != *(int *)(this + 0x58));
  }
  if (bVar2) {
LAB_01383cb6:
    if (iVar6 < *(int *)(this + 0xd0)) {
      while( true ) {
        lVar5 = (long)iVar6;
        sVar1 = *(short *)(param_1 + lVar5 * 2 + 0x2a);
        if (sVar1 != 0) break;
        iVar6 = iVar6 + 1;
        if (iVar6 == *(int *)(this + 0xd0)) {
          return;
        }
      }
LAB_01383cde:
      *(short *)(param_1 + lVar5 * 2 + 0x2a) = sVar1 + -1;
      hkSemaphore::release(*(hkSemaphore **)(this + lVar5 * 8 + 0xa8),1);
      return;
    }
  }
  return;
}

