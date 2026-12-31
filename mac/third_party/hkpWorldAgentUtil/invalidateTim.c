// hkpWorldAgentUtil::invalidateTim(hkpEntity*, hkpCollisionInput const&)  macOS 0x1007a9960

void FUN_1007a9960(long param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0x98)) {
    iVar2 = 0;
    lVar1 = 0;
    do {
      FUN_1008bcbf0(*(undefined8 *)(*(long *)(param_1 + 0x90) + lVar1),param_2);
      lVar1 = lVar1 + 0x10;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x98));
  }
  return;
}

