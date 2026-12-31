// FUN_100733b60  macOS 0x100733b60

void FUN_100733b60(long param_1,long param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  uVar5 = *(uint *)(param_1 + 0x38);
  if (uVar5 == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x30,0x10);
    uVar5 = *(uint *)(param_1 + 0x38);
  }
  lVar2 = *(long *)(param_1 + 0x30);
  *(undefined8 *)(lVar2 + (long)(int)uVar5 * 0x10) = 0;
  *(undefined4 *)(lVar2 + 8 + (long)(int)uVar5 * 0x10) = 0xffff;
  iVar1 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar1 + 1;
  lVar2 = *(long *)(param_1 + 0x30);
  if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
    do {
      uVar5 = *(uint *)(param_2 + 8);
      cVar4 = _OSAtomicCompareAndSwap32
                        (uVar5,uVar5 + 1 & 0xffff | uVar5 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar4 == '\0');
  }
  lVar6 = (long)iVar1 * 0x10;
  plVar3 = *(long **)(lVar2 + lVar6);
  if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
    do {
      uVar5 = *(uint *)(plVar3 + 1);
      uVar7 = uVar5 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar7,plVar3 + 1);
    } while (cVar4 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  *(long *)(lVar2 + lVar6) = param_2;
  *(undefined2 *)(lVar2 + 8 + lVar6) = param_3;
  *(undefined2 *)(lVar2 + 10 + lVar6) = param_4;
  return;
}

