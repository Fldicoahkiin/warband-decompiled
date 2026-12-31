// rglListbox::insert_item(rglString const&, int const&)  Linux 0xf4e5e0

/* rglListbox::insert_item(rglString const&, int const&) */

void __thiscall rglListbox::insert_item(rglListbox *this,rglString *param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  float local_28;
  float local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = FUN_00ebaa60(param_1);
  fVar4 = 0.02;
  fVar3 = (float)iVar2 * 0.02 * 0.39;
  if (0.21 < fVar3) {
    fVar4 = (0.21 / fVar3) * 0.02;
  }
  if (fVar4 < *(float *)(this + 0x2d0)) {
    local_28 = fVar4;
    local_24 = fVar4;
    (**(code **)(*(long *)this + 0x100))(this,&local_28);
  }
  std::vector<rglString,std::allocator<rglString>>::insert
            ((vector<rglString,std::allocator<rglString>> *)(this + 0x3d8),
             *(long *)(this + 0x3d8) + (long)*param_2 * 0x98,param_1);
  *(int *)(this + 0x300) = *(int *)(this + 0x300) + 1;
  if ((*(long *)(this + 0x3e0) - *(long *)(this + 0x3d8) >> 3) * -0x79435e50d79435e5 == 1) {
    (**(code **)(*(long *)this + 0x88))(this,0);
  }
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  this[0x45c] = (rglListbox)0x0;
  if (local_20 != lVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

