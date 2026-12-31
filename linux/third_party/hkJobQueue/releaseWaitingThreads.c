// hkJobQueue::releaseWaitingThreads(hkJobQueue::DynamicData*)  Linux 0x1385c60

/* hkJobQueue::releaseWaitingThreads(hkJobQueue::DynamicData*) */

void __thiscall hkJobQueue::releaseWaitingThreads(hkJobQueue *this,DynamicData *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  
  lVar4 = 0;
  if (0 < *(int *)(this + 0xd0)) {
    do {
      uVar1 = *(ushort *)(param_1 + lVar4 * 2 + 0x2a);
      uVar3 = (uint)uVar1;
      *(undefined2 *)(param_1 + lVar4 * 2 + 0x2a) = 0;
      if (uVar1 != 0) {
        do {
          hkSemaphore::release(*(hkSemaphore **)(this + lVar4 * 8 + 0xa8),1);
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      iVar2 = (int)lVar4;
      lVar4 = lVar4 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0xd0));
  }
  return;
}

