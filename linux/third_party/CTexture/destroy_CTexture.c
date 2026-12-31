// nv_dds::CTexture::~CTexture()  Linux 0x10f0770

/* nv_dds::CTexture::~CTexture() */

void __thiscall nv_dds::CTexture::~CTexture(CTexture *this)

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
  
  *(undefined ***)this = &PTR__CTexture_01442e40;
  local_60 = *(undefined8 *)(this + 0x58);
  local_58 = *(undefined8 *)(this + 0x60);
  local_48 = *(undefined8 *)(this + 0x30);
  local_50 = *(undefined8 *)(this + 0x68);
  local_38 = *(undefined8 *)(this + 0x40);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_40 = *(undefined8 *)(this + 0x38);
  local_30 = *(undefined8 *)(this + 0x48);
  local_68 = *(undefined8 *)(this + 0x50);
  std::deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::_M_destroy_data_aux
            ((deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *)(this + 0x20),&local_48,
             &local_68);
  pvVar3 = *(void **)(this + 0x20);
  if (pvVar3 != (void *)0x0) {
    lVar1 = *(long *)(this + 0x68);
    puVar2 = *(undefined8 **)(this + 0x48);
    if (puVar2 < (undefined8 *)(lVar1 + 8U)) {
      do {
        pvVar3 = (void *)*puVar2;
        puVar2 = puVar2 + 1;
        ::operator_delete(pvVar3);
      } while (puVar2 < (undefined8 *)(lVar1 + 8U));
      pvVar3 = *(void **)(this + 0x20);
    }
    ::operator_delete(pvVar3);
  }
  *(undefined ***)this = &PTR__CSurface_01442e70;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

