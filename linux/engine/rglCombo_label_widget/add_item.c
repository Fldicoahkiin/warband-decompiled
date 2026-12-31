// rglCombo_label_widget::add_item(rglString const&)  Linux 0xde3c30

/* rglCombo_label_widget::add_item(rglString const&) */

void __thiscall rglCombo_label_widget::add_item(rglCombo_label_widget *this,rglString *param_1)

{
  rglString *this_00;
  int iVar1;
  long lVar2;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  float local_28;
  float local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_00dcbe80(param_1);
  fVar4 = 0.02;
  fVar3 = (float)iVar1 * 0.02 * 0.39;
  if (0.21 < fVar3) {
    fVar4 = (0.21 / fVar3) * 0.02;
  }
  if (fVar4 < *(float *)(this + 0x2d0)) {
    local_28 = fVar4;
    local_24 = fVar4;
    (**(code **)(*(long *)this + 0x100))(this,&local_28);
  }
  this_00 = *(rglString **)(this + 0x3f0);
  if (this_00 == *(rglString **)(this + 0x3f8)) {
    std::vector<rglString,std::allocator<rglString>>::_M_emplace_back_aux<rglString_const&>
              ((vector<rglString,std::allocator<rglString>> *)(this + 1000),param_1);
    lVar2 = *(long *)(this + 0x3f0);
  }
  else {
    lVar2 = 0;
    if (this_00 != (rglString *)0x0) {
      rglString::rglString(this_00,param_1);
      lVar2 = *(long *)(this + 0x3f0);
    }
    lVar2 = lVar2 + 0x98;
    *(long *)(this + 0x3f0) = lVar2;
  }
  *(int *)(this + 0x300) = *(int *)(this + 0x300) + 1;
  if ((lVar2 - *(long *)(this + 1000) >> 3) * -0x79435e50d79435e5 == 1) {
    (**(code **)(*(long *)this + 0x88))(this,0);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

