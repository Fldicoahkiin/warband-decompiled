// FUN_1007c6e10  macOS 0x1007c6e10

void FUN_1007c6e10(undefined8 *param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  void *pvVar3;
  
  uVar1 = *(ushort *)((long)param_1 + 0x1a);
  if (-1 < (short)uVar1) {
    uVar2 = param_1[2];
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
              (*(long **)((long)pvVar3 + 0x58),uVar2,(uVar1 & 0x3fff) << 3);
  }
  uVar1 = *(ushort *)((long)param_1 + 10);
  if ((short)uVar1 < 0) {
    return;
  }
  uVar2 = *param_1;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x0001007c6e83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),uVar2,(uVar1 & 0x3fff) << 3);
  return;
}

