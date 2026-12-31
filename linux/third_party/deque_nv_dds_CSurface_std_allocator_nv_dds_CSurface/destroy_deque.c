// std::deque<nv_dds::CSurface, std::allocator<nv_dds::CSurface>>::~deque()  Linux 0x10f2790

/* std::deque<nv_dds::CSurface, std::allocator<nv_dds::CSurface> >::~deque() */

void __thiscall
std::deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::~deque
          (deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *this)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long in_FS_OFFSET;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_20;
  
  local_48 = *(undefined8 *)(this + 0x10);
  local_60 = *(undefined8 *)(this + 0x38);
  local_58 = *(undefined8 *)(this + 0x40);
  local_38 = *(undefined8 *)(this + 0x20);
  local_50 = *(undefined8 *)(this + 0x48);
  local_40 = *(undefined8 *)(this + 0x18);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_68 = *(undefined8 *)(this + 0x30);
  local_30 = *(undefined8 *)(this + 0x28);
  _M_destroy_data_aux(this,&local_48,&local_68);
  pvVar3 = *(void **)this;
  if (pvVar3 != (void *)0x0) {
    lVar1 = *(long *)(this + 0x48);
    puVar2 = *(undefined8 **)(this + 0x28);
    if (puVar2 < (undefined8 *)(lVar1 + 8U)) {
      do {
        pvVar3 = (void *)*puVar2;
        puVar2 = puVar2 + 1;
        ::operator_delete(pvVar3);
      } while (puVar2 < (undefined8 *)(lVar1 + 8U));
      pvVar3 = *(void **)this;
    }
    ::operator_delete(pvVar3);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

