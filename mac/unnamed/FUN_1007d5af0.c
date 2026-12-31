// FUN_1007d5af0  macOS 0x1007d5af0

void FUN_1007d5af0(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_100db8980;
  lVar1 = param_1[3];
  if ((lVar1 != 0) && (0xffff < *(uint *)(param_1 + 1))) {
    FUN_1007f96c0(lVar1);
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
              (*(long **)((long)pvVar2 + 0x58),lVar1,0x10);
  }
  param_1[3] = 0;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar3 = 0x20;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar3 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007d5b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
            (*(long **)((long)pvVar2 + 0x58),param_1,uVar3);
  return;
}

