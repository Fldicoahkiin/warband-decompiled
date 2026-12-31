// FUN_1007fb050  macOS 0x1007fb050

void FUN_1007fb050(undefined8 *param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_100dbb2e0;
  if (*(uint *)(param_1 + 4) < 2) {
    uVar1 = param_1[2];
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    FUN_1008060e0(*(undefined8 *)((long)pvVar2 + 0x58),uVar1);
  }
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar3 = 0x28;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar3 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007fb0be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
            (*(long **)((long)pvVar2 + 0x58),param_1,uVar3);
  return;
}

