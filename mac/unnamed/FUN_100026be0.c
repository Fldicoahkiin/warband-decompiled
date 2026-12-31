// FUN_100026be0  macOS 0x100026be0

void FUN_100026be0(undefined8 *param_1,int param_2)

{
  void *pvVar1;
  long *plVar2;
  
  *param_1 = PTR_vtable_100c10580 + 0x10;
  FUN_100816c00(param_1 + 5);
  *param_1 = &PTR_thunk_FUN_1000278f0_100c165f0;
  if ((param_2 == 0) || (param_1[0x12] != 0)) {
    return;
  }
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  plVar2 = (long *)(**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                             (*(long **)((long)pvVar1 + 0x58),0x60);
  FUN_10002b190(plVar2);
  param_1[0x12] = plVar2;
                    /* WARNING: Could not recover jumptable at 0x000100026c66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
  return;
}

