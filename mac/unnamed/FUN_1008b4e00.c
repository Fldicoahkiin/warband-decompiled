// FUN_1008b4e00  macOS 0x1008b4e00

void FUN_1008b4e00(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  
  *param_1 = &PTR_FUN_100dcd250;
  lVar6 = (long)*(int *)(param_1 + 4);
  if (0 < lVar6) {
    lVar1 = param_1[3];
    puVar5 = (undefined8 *)(lVar1 + -0x18 + lVar6 * 0x18);
    do {
      lVar6 = lVar6 + -1;
      *(undefined4 *)(puVar5 + 1) = 0;
      if (*(int *)((long)puVar5 + 0xc) < 0) {
        puVar2 = (undefined8 *)(lVar1 + lVar6 * 0x18);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar5,*(int *)((long)puVar5 + 0xc) << 4);
        puVar2 = puVar5;
      }
      *puVar2 = 0;
      *(undefined4 *)((long)puVar5 + 0xc) = 0x80000000;
      puVar5 = puVar5 + -3;
    } while (0 < (int)lVar6);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[3],(*(uint *)((long)param_1 + 0x24) & 0x3fffffff) * 0x18);
  }
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x90;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008b4f04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}

