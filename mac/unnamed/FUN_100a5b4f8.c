// FUN_100a5b4f8  macOS 0x100a5b4f8

void FUN_100a5b4f8(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int local_38;
  int local_34;
  
  local_38 = (int)((ulong)(*(long *)(param_1 + 0x58) - *(long *)(param_1 + 0x50)) >> 4);
  (**(code **)(*param_2 + 0x30))(param_2,&local_38);
  if (0 < local_38) {
    lVar4 = 0;
    lVar2 = 8;
    do {
      lVar7 = *(long *)(param_1 + 0x50);
      plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,lVar7 + -8 + lVar2);
      plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,lVar7 + -4 + lVar2);
      (**(code **)(*plVar1 + 0x60))(plVar1,lVar7 + lVar2);
      lVar4 = lVar4 + 1;
      lVar2 = lVar2 + 0x10;
    } while (lVar4 < local_38);
  }
  local_34 = (int)((ulong)(*(long *)(param_1 + 0x88) - *(long *)(param_1 + 0x80)) >> 5);
  (**(code **)(*param_2 + 0x30))(param_2,&local_34);
  if (0 < local_34) {
    lVar2 = *(long *)(param_1 + 0x80);
    lVar7 = 0;
    lVar4 = 0xc;
    do {
      lVar3 = lVar7 * 0x20;
      (**(code **)(*param_2 + 0x30))(param_2,lVar2 + lVar3);
      (**(code **)(*param_2 + 0x30))(param_2,*(long *)(param_1 + 0x80) + 4 + lVar3);
      (**(code **)(*param_2 + 0x30))(param_2,*(long *)(param_1 + 0x80) + 8 + lVar3);
      lVar2 = *(long *)(param_1 + 0x80);
      if (0 < *(int *)(lVar2 + 8 + lVar3)) {
        lVar6 = 0;
        lVar5 = lVar4;
        do {
          (**(code **)(*param_2 + 0x30))(param_2,lVar2 + lVar5);
          lVar6 = lVar6 + 1;
          lVar2 = *(long *)(param_1 + 0x80);
          lVar5 = lVar5 + 4;
        } while (lVar6 < *(int *)(lVar2 + 8 + lVar3));
      }
      lVar7 = lVar7 + 1;
      lVar4 = lVar4 + 0x20;
    } while (lVar7 < local_34);
  }
  return;
}

