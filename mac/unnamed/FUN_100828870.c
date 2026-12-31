// FUN_100828870  macOS 0x100828870

void FUN_100828870(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  *param_1 = &PTR_FUN_100dc13f0;
  iVar1 = *(int *)(param_1 + 3);
  if (0 < iVar1) {
    lVar7 = 0;
    do {
      plVar2 = *(long **)(param_1[2] + lVar7 * 0x50);
      if (0xffff < *(uint *)(plVar2 + 1)) {
        do {
          uVar5 = *(uint *)(plVar2 + 1);
          uVar6 = uVar5 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar6,plVar2 + 1);
        } while (cVar3 == '\0');
        if (uVar6 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 != iVar1);
  }
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],(*(uint *)((long)param_1 + 0x1c) & 0x3fffffff) * 0x50);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = 0x20;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar5 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x000100828971. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
            (*(long **)((long)pvVar4 + 0x58),param_1,uVar5);
  return;
}

