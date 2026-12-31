// rglScene::reset_move_on_entity_pointer(rglEntity const*)  Linux 0xe01000

/* rglScene::reset_move_on_entity_pointer(rglEntity const*) */

void __thiscall rglScene::reset_move_on_entity_pointer(rglScene *this,rglEntity *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  uVar5 = 0;
  lVar4 = *(long *)(this + 0xe8);
  lVar3 = *(long *)(this + 0xe0);
  if (lVar4 - lVar3 >> 3 != 0) {
    do {
      plVar1 = *(long **)(lVar3 + uVar5 * 8);
      if (plVar1 == (long *)0x0) {
LAB_00e0103f:
        lVar3 = *(long *)(this + 0xe0);
      }
      else {
        iVar2 = (**(code **)(*plVar1 + 0x10))();
        if (iVar2 != 9) {
          lVar4 = *(long *)(this + 0xe8);
          goto LAB_00e0103f;
        }
        lVar3 = *(long *)(this + 0xe0);
        lVar4 = *(long *)(lVar3 + uVar5 * 8);
        if (param_1 == *(rglEntity **)(lVar4 + 0x1a8)) {
          *(undefined8 *)(lVar4 + 0x1a8) = 0;
          lVar3 = *(long *)(this + 0xe0);
        }
        lVar4 = *(long *)(this + 0xe8);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar4 - lVar3 >> 3));
  }
  lVar4 = *(long *)(this + 0x100);
  lVar3 = *(long *)(this + 0xf8);
  uVar5 = 0;
  if (lVar4 - lVar3 >> 3 != 0) {
    do {
      plVar1 = *(long **)(lVar3 + uVar5 * 8);
      if (plVar1 == (long *)0x0) {
LAB_00e010cf:
        lVar3 = *(long *)(this + 0xf8);
      }
      else {
        iVar2 = (**(code **)(*plVar1 + 0x10))();
        if (iVar2 != 9) {
          lVar4 = *(long *)(this + 0x100);
          goto LAB_00e010cf;
        }
        lVar3 = *(long *)(this + 0xf8);
        lVar4 = *(long *)(lVar3 + uVar5 * 8);
        if (param_1 == *(rglEntity **)(lVar4 + 0x1a8)) {
          *(undefined8 *)(lVar4 + 0x1a8) = 0;
          lVar3 = *(long *)(this + 0xf8);
        }
        lVar4 = *(long *)(this + 0x100);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(lVar4 - lVar3 >> 3));
  }
  return;
}

