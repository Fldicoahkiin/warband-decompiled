// nv_dds::CTexture::clear()  Linux 0x10f13b0

/* nv_dds::CTexture::clear() */

void __thiscall nv_dds::CTexture::clear(CTexture *this)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long in_FS_OFFSET;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 *local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
    *(undefined8 *)(this + 0x18) = 0;
  }
  uVar1 = *(undefined8 *)(this + 0x30);
  local_78 = *(undefined8 *)(this + 0x60);
  local_88 = *(undefined8 *)(this + 0x50);
  puVar2 = *(undefined8 **)(this + 0x48);
  uVar3 = *(undefined8 *)(this + 0x38);
  uVar4 = *(undefined8 *)(this + 0x40);
  local_80 = *(undefined8 *)(this + 0x58);
  local_70 = *(undefined8 *)(this + 0x68);
  local_68 = uVar1;
  local_60 = uVar3;
  local_58 = uVar4;
  local_50 = puVar2;
  std::deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::_M_destroy_data_aux
            ((deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *)(this + 0x20),&local_68,
             &local_88);
  lVar5 = *(long *)(this + 0x68);
  puVar6 = puVar2;
  while (puVar6 = puVar6 + 1, puVar6 < (undefined8 *)(lVar5 + 8U)) {
    ::operator_delete((void *)*puVar6);
  }
  *(undefined8 *)(this + 0x58) = uVar3;
  *(undefined8 *)(this + 0x60) = uVar4;
  *(undefined8 **)(this + 0x68) = puVar2;
  *(undefined8 *)(this + 0x50) = uVar1;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

