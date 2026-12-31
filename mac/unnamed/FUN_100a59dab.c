// FUN_100a59dab  macOS 0x100a59dab

long * FUN_100a59dab(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  (**(code **)(*param_1 + 0x30))(param_1,param_2 + 2);
  if (0 < (int)param_2[2]) {
    lVar5 = 8;
    lVar3 = 0;
    lVar4 = 0;
    do {
      (**(code **)(*param_1 + 0x30))(param_1,param_2[1] + lVar3);
      lVar1 = *param_2;
      plVar2 = (long *)(**(code **)(*param_1 + 0x60))(param_1,lVar1 + -8 + lVar5);
      plVar2 = (long *)(**(code **)(*plVar2 + 0x60))(plVar2,lVar1 + -4 + lVar5);
      (**(code **)(*plVar2 + 0x60))(plVar2,lVar1 + lVar5);
      lVar4 = lVar4 + 1;
      lVar5 = lVar5 + 0x10;
      lVar3 = lVar3 + 4;
    } while (lVar4 < (int)param_2[2]);
  }
  return param_1;
}

