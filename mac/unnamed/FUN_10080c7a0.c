// FUN_10080c7a0  macOS 0x10080c7a0

void FUN_10080c7a0(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_100dbc810;
  if ((-1 < *(int *)((long)param_1 + 0xc)) && (*(char *)(param_1 + 2) != '\0')) {
    _close(*(int *)((long)param_1 + 0xc));
    *(undefined4 *)((long)param_1 + 0xc) = 0xffffffff;
  }
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x18;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010080c7f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}

