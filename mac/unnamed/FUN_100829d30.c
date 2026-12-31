// FUN_100829d30  macOS 0x100829d30

undefined8 * FUN_100829d30(long param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)0x0;
  if ((*(int *)(param_2 + 1) == 1) && (puVar4 = (undefined8 *)0x0, *(int *)(param_3 + 8) == 0)) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    puVar4 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                       (*(long **)((long)pvVar3 + 0x58),0x70);
    uVar1 = *(undefined8 *)(param_1 + 0x60);
    FUN_1007c53a0(puVar4,*(undefined8 *)*param_2,0);
    *puVar4 = &PTR_thunk_FUN_1007c5450_100dc16f0;
    uVar2 = *(undefined8 *)(param_1 + 0x48);
    puVar4[8] = *(undefined8 *)(param_1 + 0x40);
    puVar4[9] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x58);
    puVar4[10] = *(undefined8 *)(param_1 + 0x50);
    puVar4[0xb] = uVar2;
    puVar4[0xc] = uVar1;
    puVar4[4] = *(undefined8 *)(param_1 + 0x20);
  }
  return puVar4;
}

