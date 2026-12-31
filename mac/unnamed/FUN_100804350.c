// FUN_100804350  macOS 0x100804350

void FUN_100804350(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  
  *param_1 = &PTR_FUN_100dbbcc0;
  if ((*(int *)((long)param_1 + 0x24) == 0) && (lVar1 = param_1[2], lVar1 != 0)) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x00010080438d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
              (*(long **)((long)pvVar2 + 0x58),lVar1,0x10);
    return;
  }
  return;
}

