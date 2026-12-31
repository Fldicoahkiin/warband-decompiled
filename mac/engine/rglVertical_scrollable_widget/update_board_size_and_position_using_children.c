// rglVertical_scrollable_widget::update_board_size_and_position_using_children()  macOS 0x100987140

void FUN_100987140(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float local_20;
  float fStack_1c;
  
  local_20 = 0.0;
  fStack_1c = 0.0;
  plVar1 = *(long **)(param_1 + 0x830);
  lVar4 = plVar1[0x76];
  if (plVar1[0x77] - lVar4 != 0) {
    fStack_1c = 0.0;
    uVar5 = 0;
    local_20 = 0.0;
    do {
      lVar2 = *(long *)(lVar4 + uVar5 * 8);
      fVar6 = *(float *)(lVar2 + 0x1ac) + *(float *)(lVar2 + 0x1b4);
      if (local_20 <= fVar6) {
        local_20 = fVar6;
      }
      lVar2 = *(long *)(lVar4 + uVar5 * 8);
      fVar6 = *(float *)(lVar2 + 0x1b0) + *(float *)(lVar2 + 0x1b8);
      if (fStack_1c <= fVar6) {
        fStack_1c = fVar6;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(plVar1[0x77] - lVar4 >> 3));
  }
  (**(code **)(*plVar1 + 0xf0))(plVar1,&local_20);
  if (fStack_1c < *(float *)(param_1 + 0x1b8)) {
    plVar1 = *(long **)(param_1 + 0x830);
    lVar4 = (ulong)(uint)(*(float *)(param_1 + 0x1b8) - fStack_1c) << 0x20;
    *(long *)((long)plVar1 + 0x1ac) = lVar4;
    plVar3 = (long *)plVar1[0x5d];
    if (plVar3 == (long *)0x0) {
      *(long *)((long)plVar1 + 0x1a4) = lVar4;
    }
    else {
      (**(code **)(*plVar3 + 0xe0))(plVar3,plVar1);
    }
    (**(code **)(*plVar1 + 0xe8))(plVar1);
  }
  FUN_10093563c(param_1);
  return;
}

