// hkMonitorStream::reset()  Linux 0x10f99b0

/* hkMonitorStream::reset() */

void __thiscall hkMonitorStream::reset(hkMonitorStream *this)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 *in_FS_OFFSET;
  
  *(undefined8 *)(this + 8) = *(undefined8 *)this;
  plVar2 = (long *)hkMemorySystem::getInstance();
  lVar3 = (**(code **)(*plVar2 + 0x88))(plVar2);
  if (lVar3 != 0) {
    lVar3 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar3 + 8);
    if (puVar1 < *(undefined8 **)(lVar3 + 0x18)) {
      *(undefined4 *)(puVar1 + 1) = 0;
      *puVar1 = "MfUsing a debug (slow?) memory system, possibly the hkCheckingMemorySystem.";
      *(undefined8 **)(lVar3 + 8) = puVar1 + 2;
    }
  }
  return;
}

