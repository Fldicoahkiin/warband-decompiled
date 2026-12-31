// hkJobQueue::getMasterThreadFinishingFlags()  Linux 0x1385150

/* hkJobQueue::getMasterThreadFinishingFlags() */

undefined4 __thiscall hkJobQueue::getMasterThreadFinishingFlags(hkJobQueue *this)

{
  return *(undefined4 *)(*(long *)(this + 0x30) + 0x20);
}

