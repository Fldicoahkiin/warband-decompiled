// FUN_1007fba90  macOS 0x1007fba90

void FUN_1007fba90(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_100dbb4a0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    _close(*(int *)((long)param_1 + 0xc));
    *(undefined4 *)((long)param_1 + 0xc) = 0xffffffff;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x18;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007fbae7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}

