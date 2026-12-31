// rglContainer_widget::insert_child(rglWidget_base*, int const&)  Linux 0xde38a0

/* rglContainer_widget::insert_child(rglWidget_base*, int const&) */

void __thiscall
rglContainer_widget::insert_child(rglContainer_widget *this,rglWidget_base *param_1,int *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  vector<rglWidget_base*,std::allocator<rglWidget_base*>> *pvVar4;
  long in_FS_OFFSET;
  rglWidget_base *local_20;
  rglWidget_base *local_18;
  long local_10;
  
  pvVar4 = (vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(this + 0x3b0);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  puVar1 = (undefined8 *)(*(long *)pvVar4 + (long)*param_2 * 8);
  puVar2 = *(undefined8 **)(this + 0x3b8);
  local_20 = param_1;
  if ((puVar1 == puVar2) && (puVar2 != *(undefined8 **)(this + 0x3c0))) {
    lVar3 = 0;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = param_1;
      lVar3 = *(long *)(this + 0x3b8);
    }
    *(long *)(this + 0x3b8) = lVar3 + 8;
  }
  else if (puVar2 == *(undefined8 **)(this + 0x3c0)) {
    std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
    _M_insert_aux<rglWidget_base*const&>(pvVar4,puVar1,&local_20);
  }
  else {
    local_18 = param_1;
    std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
    _M_insert_aux<rglWidget_base*const&>(pvVar4,puVar1,&local_18);
  }
  lVar3 = *(long *)this;
  *(rglContainer_widget **)(local_20 + 0x2e8) = this;
  (**(code **)(lVar3 + 0xe0))(this);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

