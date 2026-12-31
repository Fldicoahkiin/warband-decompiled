// hkMonitorStream::reset()  macOS 0x1007f2bc0

undefined8 FUN_1007f2bc0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 in_RAX;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  
  param_1[1] = *param_1;
  plVar2 = (long *)FUN_1008165a0();
  lVar3 = (**(code **)(*plVar2 + 0x88))(plVar2);
  if (lVar3 != 0) {
    pvVar4 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar4 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
      *puVar1 = "MfUsing a debug (slow?) memory system, possibly the hkCheckingMemorySystem.";
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
    }
  }
  return in_RAX;
}

