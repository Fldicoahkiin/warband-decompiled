// Presentation_container::add_object_item(int, rglString const&)  Linux 0x105de70

/* Presentation_container::add_object_item(int, rglString const&) */

void __thiscall
Presentation_container::add_object_item(Presentation_container *this,int param_1,rglString *param_2)

{
  long *plVar1;
  long lVar2;
  rglString *this_00;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float local_28;
  float local_24;
  long local_20;
  
  lVar4 = (long)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = (**(code **)(**(long **)(*(long *)this + lVar4 * 8) + 0x1d8))();
  if (iVar3 == 5) {
    plVar1 = *(long **)(*(long *)this + lVar4 * 8);
    if (*(code **)(*plVar1 + 0x208) == rglCombo_button::add_item) {
      iVar3 = FUN_01029060(param_2);
      fVar6 = 0.02;
      fVar5 = (float)iVar3 * 0.02 * 0.39;
      if (0.21 < fVar5) {
        fVar6 = (0.21 / fVar5) * 0.02;
      }
      if (fVar6 < *(float *)(plVar1 + 0x5a)) {
        local_28 = fVar6;
        local_24 = fVar6;
        (**(code **)(*plVar1 + 0x100))(plVar1,&local_28);
      }
      this_00 = (rglString *)plVar1[0x66];
      if (this_00 == (rglString *)plVar1[0x67]) {
        std::vector<rglString,std::allocator<rglString>>::_M_emplace_back_aux<rglString_const&>
                  ((vector<rglString,std::allocator<rglString>> *)(plVar1 + 0x65),param_2);
        lVar4 = plVar1[0x66];
      }
      else {
        lVar4 = 0;
        if (this_00 != (rglString *)0x0) {
          rglString::rglString(this_00,param_2);
          lVar4 = plVar1[0x66];
        }
        lVar4 = lVar4 + 0x98;
        plVar1[0x66] = lVar4;
      }
      *(int *)(plVar1 + 0x60) = (int)plVar1[0x60] + 1;
      if ((lVar4 - plVar1[0x65] >> 3) * -0x79435e50d79435e5 == 1) {
        (**(code **)(*plVar1 + 0x88))(plVar1,0);
      }
    }
    else {
      (**(code **)(*plVar1 + 0x208))(plVar1,param_2);
    }
  }
  else {
    iVar3 = (**(code **)(**(long **)(*(long *)this + lVar4 * 8) + 0x1d8))();
    plVar1 = *(long **)(*(long *)this + lVar4 * 8);
    lVar2 = *plVar1;
    if (iVar3 == 0xc) {
      (**(code **)(lVar2 + 0x228))(plVar1,param_2);
    }
    else {
      iVar3 = (**(code **)(lVar2 + 0x1d8))();
      if (iVar3 == 0xe) {
        plVar1 = *(long **)(*(long *)this + lVar4 * 8);
        (**(code **)(*plVar1 + 0x208))(plVar1,param_2);
      }
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

