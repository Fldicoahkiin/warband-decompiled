// FUN_1007b3540  macOS 0x1007b3540

void FUN_1007b3540(long param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long local_60;
  long *local_58;
  undefined1 local_50;
  long local_48;
  long *local_40;
  undefined1 local_38;
  
  if (*param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x1a8);
    lVar7 = 0;
    do {
      lVar6 = lVar7;
      if (iVar1 + (int)lVar6 < 1) {
        local_50 = 0;
        uVar5 = (ulong)*(int *)(param_1 + 0xd0);
        if ((long)uVar5 < 1) {
          return;
        }
        lVar7 = uVar5 * 8;
        local_60 = param_1;
        local_58 = param_2;
        do {
          lVar7 = lVar7 + -8;
          plVar2 = *(long **)(*(long *)(param_1 + 200) + lVar7);
          if (plVar2 != (long *)0x0) {
            (**(code **)(*plVar2 + 8))(plVar2,&local_60);
          }
          uVar4 = (int)uVar5 - 1;
          uVar5 = (ulong)uVar4;
        } while (0 < (int)uVar4);
        return;
      }
      lVar7 = lVar6 + -1;
    } while (*(long **)(*(long *)(param_1 + 0x1a0) + (long)iVar1 * 8 + -8 + lVar6 * 8) != param_2);
    local_38 = 1;
    uVar5 = (ulong)*(int *)(param_1 + 0xd0);
    if ((long)uVar5 < 1) {
      iVar3 = iVar1;
    }
    else {
      lVar7 = uVar5 * 8;
      local_48 = param_1;
      local_40 = param_2;
      do {
        lVar7 = lVar7 + -8;
        plVar2 = *(long **)(*(long *)(param_1 + 200) + lVar7);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))(plVar2,&local_48);
        }
        uVar4 = (int)uVar5 - 1;
        uVar5 = (ulong)uVar4;
      } while (0 < (int)uVar4);
      iVar3 = *(int *)(param_1 + 0x1a8);
    }
    *(int *)(param_1 + 0x1a8) = iVar3 + -1;
    if ((int)(lVar6 + -1) + (iVar1 - iVar3) != -1) {
      *(undefined8 *)(*(long *)(param_1 + 0x1a0) + (long)iVar1 * 8 + -8 + lVar6 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 0x1a0) + (long)(iVar3 + -1) * 8);
    }
    *(undefined1 *)(param_1 + 0x1b0) = 1;
  }
  return;
}

