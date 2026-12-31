// rglCombo_label_widget::insert_item(rglString const&, int const&)  Linux 0xde40a0

/* rglCombo_label_widget::insert_item(rglString const&, int const&) */

void __thiscall
rglCombo_label_widget::insert_item(rglCombo_label_widget *this,rglString *param_1,int *param_2)

{
  rglString *prVar1;
  rglString *this_00;
  int iVar2;
  long lVar3;
  long lVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float local_c8;
  float local_c4;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = FUN_00dcbe80(param_1);
  fVar6 = 0.02;
  fVar5 = (float)iVar2 * 0.02 * 0.39;
  if (0.21 < fVar5) {
    fVar6 = (0.21 / fVar5) * 0.02;
  }
  if (fVar6 < *(float *)(this + 0x2d0)) {
    local_c8 = fVar6;
    local_c4 = fVar6;
    (**(code **)(*(long *)this + 0x100))(this,&local_c8);
  }
  lVar3 = *(long *)(this + 1000);
  this_00 = *(rglString **)(this + 0x3f0);
  prVar1 = (rglString *)(lVar3 + (long)*param_2 * 0x98);
  if ((this_00 == *(rglString **)(this + 0x3f8)) || (prVar1 != this_00)) {
    if (this_00 == *(rglString **)(this + 0x3f8)) {
      std::vector<rglString,std::allocator<rglString>>::_M_insert_aux<rglString_const&>
                ((vector<rglString,std::allocator<rglString>> *)(this + 1000),prVar1,param_1);
    }
    else {
      rglString::rglString((rglString *)&local_c8,param_1);
                    /* try { // try from 00de416e to 00de4172 has its CatchHandler @ 00de4258 */
      std::vector<rglString,std::allocator<rglString>>::_M_insert_aux<rglString_const&>
                ((vector<rglString,std::allocator<rglString>> *)(this + 1000),prVar1,&local_c8);
      rglString::~rglString((rglString *)&local_c8);
    }
    lVar4 = *(long *)(this + 0x3f0);
    lVar3 = *(long *)(this + 1000);
  }
  else {
    lVar4 = 0;
    if (this_00 != (rglString *)0x0) {
      rglString::rglString(this_00,param_1);
      lVar4 = *(long *)(this + 0x3f0);
      lVar3 = *(long *)(this + 1000);
    }
    lVar4 = lVar4 + 0x98;
    *(long *)(this + 0x3f0) = lVar4;
  }
  *(int *)(this + 0x300) = *(int *)(this + 0x300) + 1;
  if ((lVar4 - lVar3 >> 3) * -0x79435e50d79435e5 == 1) {
    (**(code **)(*(long *)this + 0x88))(this,0);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

