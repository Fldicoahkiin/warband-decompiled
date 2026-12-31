// FUN_1009b92ce  macOS 0x1009b92ce

void FUN_1009b92ce(long param_1,long *param_2)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_3c = *(undefined4 *)(param_1 + 0x80);
  local_38 = *(undefined4 *)(param_1 + 0xa0);
  (**(code **)(*param_2 + 0x30))(param_2);
  plVar3 = *(long **)(param_1 + 0x48);
  if (plVar3 != (long *)0x0) {
    iVar5 = 0;
    do {
      plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,plVar3 + 1);
      plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,(long)plVar3 + 0xc);
      (**(code **)(*plVar1 + 0x60))(plVar1,plVar3 + 2);
      *(int *)(plVar3 + 3) = iVar5;
      iVar5 = iVar5 + 1;
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  (**(code **)(*param_2 + 0x30))(param_2,&local_3c);
  plVar3 = *(long **)(param_1 + 0x68);
  pcVar2 = *(code **)(*param_2 + 0x30);
  if (plVar3 != (long *)0x0) {
    iVar5 = 0;
    do {
      local_34 = 0xffffffff;
      (*pcVar2)(param_2,&local_34);
      (**(code **)(*param_2 + 0x30))(param_2,plVar3[1] + 0x18);
      (**(code **)(*param_2 + 0x30))(param_2,plVar3[2] + 0x18);
      local_34 = 0xffffffff;
      (**(code **)(*param_2 + 0x30))(param_2,&local_34);
      local_34 = 0xffffffff;
      (**(code **)(*param_2 + 0x30))(param_2,&local_34);
      *(int *)(plVar3 + 9) = iVar5;
      iVar5 = iVar5 + 1;
      plVar3 = (long *)*plVar3;
      pcVar2 = *(code **)(*param_2 + 0x30);
    } while (plVar3 != (long *)0x0);
  }
  (*pcVar2)(param_2,&local_38);
  lVar6 = *(long *)(param_1 + 0x88);
  if (lVar6 != 0) {
    do {
      (**(code **)(*param_2 + 0x30))(param_2,lVar6 + 0x70);
      if (*(int *)(lVar6 + 0x70) < 1) {
        pcVar2 = *(code **)(*param_2 + 0x30);
      }
      else {
        lVar4 = 0;
        do {
          (**(code **)(*param_2 + 0x30))(param_2,*(long *)(lVar6 + 0x50 + lVar4 * 8) + 0x18);
          lVar4 = lVar4 + 1;
        } while (lVar4 < *(int *)(lVar6 + 0x70));
        pcVar2 = *(code **)(*param_2 + 0x30);
        if (0 < *(int *)(lVar6 + 0x70)) {
          lVar4 = 0;
          do {
            (*pcVar2)(param_2,*(long *)(lVar6 + lVar4 * 8) + 0x48);
            lVar4 = lVar4 + 1;
            pcVar2 = *(code **)(*param_2 + 0x30);
          } while (lVar4 < *(int *)(lVar6 + 0x70));
        }
      }
      local_34 = 1;
      (*pcVar2)(param_2,&local_34);
      (**(code **)(*param_2 + 0x30))(param_2,lVar6 + 0xa0);
      lVar6 = *(long *)(lVar6 + 0x20);
    } while (lVar6 != 0);
  }
  return;
}

