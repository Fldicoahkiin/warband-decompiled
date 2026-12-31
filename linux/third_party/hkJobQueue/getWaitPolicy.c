// hkJobQueue::getWaitPolicy()  Linux 0x1385140

/* hkJobQueue::getWaitPolicy() */

undefined4 __thiscall hkJobQueue::getWaitPolicy(hkJobQueue *this)

{
  return *(undefined4 *)(*(long *)(this + 0x30) + 0x24);
}

