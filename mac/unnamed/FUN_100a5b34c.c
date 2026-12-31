// FUN_100a5b34c  macOS 0x100a5b34c

void FUN_100a5b34c(long *param_1,long *param_2)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  int local_40;
  int local_3c;
  long *local_38;
  
  (**(code **)(*param_2 + 0x88))(param_2,&local_40);
  FUN_100a5bc1a(param_1 + 10,(long)local_40);
  plVar9 = param_1 + 0xd;
  FUN_100a5bc1a(plVar9,(long)local_40);
  if (0 < local_40) {
    lVar7 = 0;
    lVar5 = 0;
    local_38 = param_1 + 10;
    do {
      lVar4 = *plVar9;
      plVar2 = (long *)(**(code **)(*param_2 + 0xb0))(param_2,lVar4 + lVar7);
      plVar3 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,lVar4 + 4 + lVar7);
      plVar2 = local_38;
      (**(code **)(*plVar3 + 0xb0))(plVar3,lVar4 + 8 + lVar7);
      lVar4 = *plVar2;
      uVar1 = *(undefined8 *)(*plVar9 + lVar7);
      *(undefined8 *)(lVar4 + 8 + lVar7) = *(undefined8 *)(*plVar9 + 8 + lVar7);
      *(undefined8 *)(lVar4 + lVar7) = uVar1;
      lVar5 = lVar5 + 1;
      lVar7 = lVar7 + 0x10;
    } while (lVar5 < local_40);
  }
  (**(code **)(*param_2 + 0x88))(param_2,&local_3c);
  plVar9 = param_1 + 0x10;
  FUN_100a5bc4a(plVar9,(long)local_3c);
  if (0 < local_3c) {
    lVar5 = *plVar9;
    plVar2 = (long *)0x0;
    lVar7 = 0xc;
    do {
      lVar4 = (long)plVar2 * 0x20;
      (**(code **)(*param_2 + 0x88))(param_2,lVar5 + lVar4);
      (**(code **)(*param_2 + 0x88))(param_2,*plVar9 + 4 + lVar4);
      (**(code **)(*param_2 + 0x88))(param_2,*plVar9 + 8 + lVar4);
      lVar5 = *plVar9;
      local_38 = plVar2;
      if (0 < *(int *)(lVar5 + 8 + lVar4)) {
        lVar8 = 0;
        lVar6 = lVar7;
        do {
          (**(code **)(*param_2 + 0x88))(param_2,lVar5 + lVar6);
          lVar8 = lVar8 + 1;
          lVar5 = *plVar9;
          lVar6 = lVar6 + 4;
        } while (lVar8 < *(int *)(lVar5 + 8 + lVar4));
      }
      plVar2 = (long *)((long)local_38 + 1);
      lVar7 = lVar7 + 0x20;
    } while ((long)plVar2 < (long)local_3c);
  }
  (**(code **)(*param_1 + 0x78))();
  return;
}

