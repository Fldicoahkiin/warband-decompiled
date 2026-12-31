// rglCombo_button::insert_item(rglString const&, int const&)  Linux 0xf4e4c0

/* rglCombo_button::insert_item(rglString const&, int const&) */

void __thiscall rglCombo_button::insert_item(rglCombo_button *this,rglString *param_1,int *param_2)

{
  int iVar1;
  long in_FS_OFFSET;
  float fVar2;
  float fVar3;
  float local_28;
  float local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_00ebaa60(param_1);
  fVar3 = 0.02;
  fVar2 = (float)iVar1 * 0.02 * 0.39;
  if (0.21 < fVar2) {
    fVar3 = (0.21 / fVar2) * 0.02;
  }
  if (fVar3 < *(float *)(this + 0x2d0)) {
    local_28 = fVar3;
    local_24 = fVar3;
    (**(code **)(*(long *)this + 0x100))(this,&local_28);
  }
  std::vector<rglString,std::allocator<rglString>>::insert
            ((vector<rglString,std::allocator<rglString>> *)(this + 0x328),
             *(long *)(this + 0x328) + (long)*param_2 * 0x98,param_1);
  *(int *)(this + 0x300) = *(int *)(this + 0x300) + 1;
  if ((*(long *)(this + 0x330) - *(long *)(this + 0x328) >> 3) * -0x79435e50d79435e5 == 1) {
    (**(code **)(*(long *)this + 0x88))(this,0);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

