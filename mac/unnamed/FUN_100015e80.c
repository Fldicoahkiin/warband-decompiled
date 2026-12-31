// FUN_100015e80  macOS 0x100015e80

void FUN_100015e80(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  *param_1 = &PTR_FUN_100c12e50;
  puVar1 = (undefined8 *)param_1[2];
  if ((puVar1 == (undefined8 *)0x0) || (*(char *)((long)param_1 + 0xc) == '\0')) {
    return;
  }
  *(undefined4 *)(puVar1 + 1) = 0;
  if (-1 < (int)*(uint *)((long)puVar1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*puVar1,(*(uint *)((long)puVar1 + 0xc) & 0x3fffffff) * 0x30);
  }
  *puVar1 = 0;
  *(undefined4 *)((long)puVar1 + 0xc) = 0x80000000;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x000100015ef1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
            (*(long **)((long)pvVar2 + 0x58),puVar1,0x20);
  return;
}

