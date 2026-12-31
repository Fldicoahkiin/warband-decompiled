// FUN_100757df0  macOS 0x100757df0

void FUN_100757df0(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  
  uVar2 = *(undefined8 *)(param_4 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x000100757e1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x68) + 0x28))
            (*(long **)((long)pvVar3 + 0x68),uVar2,uVar1);
  return;
}

