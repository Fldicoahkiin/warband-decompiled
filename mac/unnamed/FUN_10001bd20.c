// FUN_10001bd20  macOS 0x10001bd20

void FUN_10001bd20(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = PTR_vtable_100c10340 + 0x10;
  *(undefined4 *)(param_1 + 8) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x44)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[7],*(uint *)((long)param_1 + 0x44) & 0x3fffffff);
  }
  param_1[7] = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0x80000000;
  FUN_100816c10(param_1 + 6);
  FUN_100816c10(param_1 + 5);
  FUN_100816c10(param_1 + 4);
  FUN_100816c10(param_1 + 2);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x48;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010001bdbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}

