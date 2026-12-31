// rglScene::reset_move_on_entity_pointer(rglEntity const*)  macOS 0x100a47912

void FUN_100a47912(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = *(long *)(param_1 + 0xe0);
  if (*(long *)(param_1 + 0xe8) != lVar4) {
    uVar5 = 0;
    do {
      plVar1 = *(long **)(lVar4 + uVar5 * 8);
      if (plVar1 != (long *)0x0) {
        iVar3 = (**(code **)(*plVar1 + 0x10))();
        if (iVar3 == 9) {
          lVar4 = *(long *)(param_1 + 0xe0);
          lVar2 = *(long *)(lVar4 + uVar5 * 8);
          if (*(long *)(lVar2 + 0x1a8) == param_2) {
            *(undefined8 *)(lVar2 + 0x1a8) = 0;
          }
        }
        else {
          lVar4 = *(long *)(param_1 + 0xe0);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(*(long *)(param_1 + 0xe8) - lVar4 >> 3));
  }
  lVar4 = *(long *)(param_1 + 0xf8);
  if (*(long *)(param_1 + 0x100) != lVar4) {
    uVar5 = 0;
    do {
      plVar1 = *(long **)(lVar4 + uVar5 * 8);
      if (plVar1 != (long *)0x0) {
        iVar3 = (**(code **)(*plVar1 + 0x10))();
        if (iVar3 == 9) {
          lVar4 = *(long *)(param_1 + 0xf8);
          lVar2 = *(long *)(lVar4 + uVar5 * 8);
          if (*(long *)(lVar2 + 0x1a8) == param_2) {
            *(undefined8 *)(lVar2 + 0x1a8) = 0;
          }
        }
        else {
          lVar4 = *(long *)(param_1 + 0xf8);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(*(long *)(param_1 + 0x100) - lVar4 >> 3));
  }
  return;
}

