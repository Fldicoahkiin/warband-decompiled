// rglScrollable_widget::do_updates_for_size_change()  Linux 0xdddf10

/* rglScrollable_widget::do_updates_for_size_change() */

void __thiscall rglScrollable_widget::do_updates_for_size_change(rglScrollable_widget *this)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  undefined4 local_28;
  undefined4 local_24;
  long local_20;
  
  plVar1 = *(long **)(this + 0x830);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_28 = *(undefined4 *)(*(long *)plVar1[0x76] + 0x1b4);
  local_24 = *(undefined4 *)(*(long *)plVar1[0x76] + 0x1b8);
  (**(code **)(*plVar1 + 0xf0))(plVar1,&local_28);
  fVar7 = *(float *)(this + 0x844) * *(float *)(this + 0x844) +
          *(float *)(this + 0x840) * *(float *)(this + 0x840);
  fVar6 = SQRT(fVar7);
  if (NAN(fVar6)) {
    fVar6 = sqrtf(fVar7);
  }
  if (fVar6 <= 0.0) {
    local_28 = *(undefined4 *)(*(long *)(this + 0x830) + 0x1b4);
    local_24 = *(undefined4 *)(this + 0x1b8);
    (**(code **)(*(long *)this + 0xf0))(this,&local_28);
  }
  else {
    local_28 = *(undefined4 *)(this + 0x840);
    local_24 = *(undefined4 *)(this + 0x844);
    (**(code **)(*(long *)this + 0xf0))(this,&local_28);
  }
  lVar4 = *(long *)(this + 0x830);
  uVar3 = 1;
  lVar5 = *(long *)(lVar4 + 0x3b0);
  if (0xf < (ulong)(*(long *)(lVar4 + 0x3b8) - lVar5)) {
    do {
      lVar5 = *(long *)(lVar5 + uVar3 * 8);
      fVar6 = *(float *)(lVar5 + 0x1ac) + *(float *)(lVar5 + 0x1b4);
      if (fVar6 <= *(float *)(lVar4 + 0x1b4)) {
        fVar6 = *(float *)(lVar4 + 0x1b4);
      }
      *(float *)(lVar4 + 0x1b4) = fVar6;
      lVar4 = *(long *)(this + 0x830);
      lVar5 = *(long *)(*(long *)(lVar4 + 0x3b0) + uVar3 * 8);
      uVar3 = uVar3 + 1;
      fVar6 = *(float *)(lVar5 + 0x1b0) + *(float *)(lVar5 + 0x1b8);
      if (fVar6 <= *(float *)(lVar4 + 0x1b8)) {
        fVar6 = *(float *)(lVar4 + 0x1b8);
      }
      *(float *)(lVar4 + 0x1b8) = fVar6;
      lVar4 = *(long *)(this + 0x830);
      lVar5 = *(long *)(lVar4 + 0x3b0);
    } while (uVar3 < (ulong)(*(long *)(lVar4 + 0x3b8) - lVar5 >> 3));
  }
  fVar6 = *(float *)(this + 0x1a4);
  plVar1 = *(long **)(this + 0x820);
  fVar7 = *(float *)(this + 0x1b4);
  plVar2 = (long *)plVar1[0x5d];
  *(undefined4 *)(plVar1 + 0x36) = *(undefined4 *)(this + 0x1a8);
  *(float *)((long)plVar1 + 0x1ac) = fVar6 + fVar7 + 0.01;
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)((long)plVar1 + 0x1a4) = *(undefined8 *)((long)plVar1 + 0x1ac);
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar1);
  }
  if (*(code **)(*plVar1 + 0xe8) != rglWidget_base::update_children) {
    (**(code **)(*plVar1 + 0xe8))(plVar1);
  }
  update_sliders(this);
  plVar1 = *(long **)(this + 0x830);
  fVar6 = *(float *)(this + 0x1b8);
  if (fVar6 <= *(float *)(plVar1 + 0x37)) {
    plVar2 = (long *)plVar1[0x5d];
    *(undefined4 *)((long)plVar1 + 0x1ac) = 0;
    *(undefined4 *)(plVar1 + 0x36) = 0;
  }
  else {
    plVar2 = (long *)plVar1[0x5d];
    *(undefined4 *)((long)plVar1 + 0x1ac) = 0;
    *(float *)(plVar1 + 0x36) = fVar6 - *(float *)(plVar1 + 0x37);
  }
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)((long)plVar1 + 0x1a4) = *(undefined8 *)((long)plVar1 + 0x1ac);
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar1);
  }
  (**(code **)(*plVar1 + 0xe8))(plVar1);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

