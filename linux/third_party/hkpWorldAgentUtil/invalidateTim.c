// hkpWorldAgentUtil::invalidateTim(hkpEntity*, hkpCollisionInput const&)  Linux 0x1271ed0

/* hkpWorldAgentUtil::invalidateTim(hkpEntity*, hkpCollisionInput const&) */

void hkpWorldAgentUtil::invalidateTim(hkpEntity *param_1,hkpCollisionInput *param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    do {
      hkAgentNnMachine_InvalidateTimInAgent
                (*(undefined8 *)(lVar2 * 0x10 + *(long *)(param_1 + 0x90)),param_2);
      iVar1 = (int)lVar2;
      lVar2 = lVar2 + 1;
    } while (iVar1 + 1 < *(int *)(param_1 + 0x98));
  }
  return;
}

