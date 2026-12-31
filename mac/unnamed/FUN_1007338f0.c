// FUN_1007338f0  macOS 0x1007338f0

void FUN_1007338f0(long param_1,int param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  
  lVar2 = *(long *)(param_1 + 0x30);
  lVar7 = (long)param_2 * 0x10;
  lVar3 = *(long *)(lVar2 + lVar7);
  if ((lVar3 != 0) && (0xffff < *(uint *)(lVar3 + 8))) {
    do {
      uVar1 = *(uint *)(lVar3 + 8);
      cVar5 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar3 + 8));
    } while (cVar5 == '\0');
  }
  plVar4 = (long *)*param_3;
  if ((plVar4 != (long *)0x0) && (0xffff < *(uint *)(plVar4 + 1))) {
    do {
      uVar1 = *(uint *)(plVar4 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,plVar4 + 1);
    } while (cVar5 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
  }
  *param_3 = *(long *)(lVar2 + lVar7);
  *(undefined2 *)(param_3 + 1) = *(undefined2 *)(lVar2 + 8 + lVar7);
  *(undefined2 *)((long)param_3 + 10) = *(undefined2 *)(lVar2 + 10 + lVar7);
  return;
}

