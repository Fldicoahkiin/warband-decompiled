// rglContainer_widget::handle_tasks()  macOS 0x100a1b0e0

void FUN_100a1b0e0(long param_1)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if ((((*(uint *)(param_1 + 0xdc) & *(uint *)(param_1 + 0xe0)) != 0) &&
      ((*(byte *)(param_1 + 0xe4) & 4) != 0)) && (*(long *)(param_1 + 0x2f0) != 0)) {
    lVar3 = *(long *)(param_1 + 0x3b0);
    if (*(long *)(param_1 + 0x3b8) != lVar3) {
      uVar5 = 0xffffffff;
      uVar4 = 0;
      do {
        plVar1 = *(long **)(lVar3 + uVar4 * 8);
        cVar2 = (**(code **)(*plVar1 + 0xa8))(plVar1,0x10000);
        if (cVar2 != '\0') {
          uVar5 = uVar4 & 0xffffffff;
        }
        uVar4 = uVar4 + 1;
        lVar3 = *(long *)(param_1 + 0x3b0);
      } while (uVar4 < (ulong)(*(long *)(param_1 + 0x3b8) - lVar3 >> 3));
      if (-1 < (int)uVar5) {
        (**(code **)(**(long **)(param_1 + 0x2f0) + 0x88))(*(long **)(param_1 + 0x2f0),uVar5);
      }
    }
    (**(code **)(**(long **)(param_1 + 0x2f0) + 0x158))(*(long **)(param_1 + 0x2f0),0x10000);
  }
  FUN_100a1a34c(param_1);
  return;
}

