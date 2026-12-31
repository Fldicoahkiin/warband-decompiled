// FUN_1007b5cc0  macOS 0x1007b5cc0

void FUN_1007b5cc0(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  
  *param_1 = &PTR_thunk_FUN_1007b5cc0_100db6980;
  param_1[2] = &PTR_FUN_100db69f0;
  param_1[3] = &PTR_FUN_100db6a18;
  param_1[4] = &PTR_FUN_100db6a50;
  param_1[5] = &PTR_FUN_100db6a78;
  plVar2 = (long *)param_1[0xb];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar7 = uVar1 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar2 + 1);
    } while (cVar4 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  if (-1 < *(int *)((long)param_1 + 0x54)) {
    iVar5 = *(int *)((long)param_1 + 0x54) + 1;
    lVar6 = 0;
    do {
      lVar3 = param_1[9];
      *(undefined8 *)(lVar3 + 8 + lVar6) = 0;
      *(undefined8 *)(lVar3 + lVar6) = 0;
      lVar6 = lVar6 + 0x18;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar1 = *(uint *)(param_1 + 10);
  *(uint *)(param_1 + 10) = uVar1 & 0x80000000;
  if ((uVar1 & 0x80000000) == 0) {
    (**(code **)(DAT_103b87f60 + 0x18))
              (&DAT_103b87f60,param_1[9],*(int *)((long)param_1 + 0x54) * 0x18 + 0x18);
  }
  param_1[9] = 0;
  param_1[10] = 0xffffffff00000000;
  return;
}

