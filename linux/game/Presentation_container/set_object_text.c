// Presentation_container::set_object_text(int, rglString&)  Linux 0x1058130

/* Presentation_container::set_object_text(int, rglString&) */

void __thiscall
Presentation_container::set_object_text(Presentation_container *this,int param_1,rglString *param_2)

{
  long *plVar1;
  rglScrollable_widget *this_00;
  int iVar2;
  long lVar3;
  long in_FS_OFFSET;
  float fVar4;
  float __x;
  undefined8 local_28;
  long local_20;
  
  lVar3 = (long)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
  if (iVar2 != 0) {
    iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
    if (iVar2 != 1) {
      iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
      if (iVar2 != 10) {
        iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
        if (iVar2 != 6) {
          iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
          if (iVar2 != 7) {
            iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
            if (iVar2 == 8) {
              this_00 = *(rglScrollable_widget **)(*(long *)this + lVar3 * 8);
              (**(code **)(*(long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0x198))
                        ((long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0),param_2);
              __x = *(float *)(this_00 + 0x844) * *(float *)(this_00 + 0x844) +
                    *(float *)(this_00 + 0x840) * *(float *)(this_00 + 0x840);
              fVar4 = SQRT(__x);
              if (NAN(fVar4)) {
                fVar4 = sqrtf(__x);
              }
              if (0.0 < fVar4) {
                (**(code **)(*(long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0xf0))
                          ((long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0),
                           this_00 + 0x840);
                local_28 = (**(code **)(*(long *)**(undefined8 **)
                                                   (*(long *)(this_00 + 0x830) + 0x3b0) + 0x178))();
                (**(code **)(*(long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0xf0))
                          ((long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0),&local_28);
                *(float *)(**(long **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0x2cc) =
                     (local_28._4_4_ - *(float *)(this_00 + 0x2d4) * 0.63) - 0.001;
                (**(code **)(*(long *)**(undefined8 **)(*(long *)(this_00 + 0x830) + 0x3b0) + 0x178)
                )();
              }
              rglScrollable_widget::do_updates_for_size_change(this_00);
            }
            goto LAB_01058179;
          }
        }
      }
    }
  }
  plVar1 = *(long **)(*(long *)this + lVar3 * 8);
  (**(code **)(*plVar1 + 0x198))(plVar1,param_2);
LAB_01058179:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

