// FUN_1007abd50  macOS 0x1007abd50

void FUN_1007abd50(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_100db5040;
  param_1[4] = &PTR_FUN_100db5098;
  param_1[5] = &PTR_FUN_100dba000;
  param_1[7] = &PTR_FUN_100dba040;
  *(undefined4 *)(param_1 + 0xe) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x74)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xd],(*(uint *)((long)param_1 + 0x74) & 0x3fffffff) * 0x18);
  }
  param_1[0xd] = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0x80000000;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (-1 < *(int *)((long)param_1 + 100)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xb],*(int *)((long)param_1 + 100) << 5);
  }
  param_1[0xb] = 0;
  *(undefined4 *)((long)param_1 + 100) = 0x80000000;
  *(undefined4 *)(param_1 + 10) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x54)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[9],(*(uint *)((long)param_1 + 0x54) & 0x3fffffff) * 0x18);
  }
  param_1[9] = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0x80000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x78;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007abe4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}

