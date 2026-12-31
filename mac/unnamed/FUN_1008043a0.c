// FUN_1008043a0  macOS 0x1008043a0

void FUN_1008043a0(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_100dbbcc0;
  if ((*(int *)((long)param_1 + 0x24) == 0) && (lVar1 = param_1[2], lVar1 != 0)) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
              (*(long **)((long)pvVar2 + 0x58),lVar1,0x10);
  }
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar3 = 0x28;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar3 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x000100804419. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
            (*(long **)((long)pvVar2 + 0x58),param_1,uVar3);
  return;
}

