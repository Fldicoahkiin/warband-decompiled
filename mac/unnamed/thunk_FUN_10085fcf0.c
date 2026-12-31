// thunk_FUN_10085fcf0  macOS 0x10085fdd0

void thunk_FUN_10085fcf0(undefined8 *param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dc8980;
  param_1[2] = 0;
  if (param_2 == 0) {
    param_2 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
    lVar5 = 0;
    if (param_2 == 0) goto LAB_10085fd70;
  }
  lVar5 = param_2;
  if (0xffff < *(uint *)(lVar5 + 8)) {
    do {
      uVar1 = *(uint *)(lVar5 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar5 + 8));
    } while (cVar3 == '\0');
  }
LAB_10085fd70:
  plVar2 = (long *)param_1[2];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[2] = lVar5;
  return;
}

