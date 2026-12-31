// nv_dds::CDDSImage::clear()  Linux 0x10ef920

/* nv_dds::CDDSImage::clear() */

void __thiscall nv_dds::CDDSImage::clear(CDDSImage *this)

{
  long lVar1;
  undefined8 uVar2;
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
  long local_50;
  long local_40;
  
  *(undefined4 *)(this + 4) = 0;
  lVar1 = *(long *)(this + 0x38);
  local_80 = *(undefined8 *)(this + 0x48);
  local_70 = *(undefined8 *)(this + 0x58);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = *(undefined8 *)(this + 0x28);
  uVar3 = *(undefined8 *)(this + 0x20);
  uVar4 = *(undefined8 *)(this + 0x30);
  local_78 = *(undefined8 *)(this + 0x50);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (CDDSImage)0x0;
  local_88 = *(undefined8 *)(this + 0x40);
  local_68 = uVar3;
  local_60 = uVar2;
  local_58 = uVar4;
  local_50 = lVar1;
  std::deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>>::_M_destroy_data_aux
            ((deque<nv_dds::CTexture,std::allocator<nv_dds::CTexture>> *)(this + 0x10),&local_68,
             &local_88);
  lVar5 = *(long *)(this + 0x58);
  for (puVar6 = (undefined8 *)(lVar1 + 8); puVar6 < (undefined8 *)(lVar5 + 8U); puVar6 = puVar6 + 1)
  {
    ::operator_delete((void *)*puVar6);
  }
  *(undefined8 *)(this + 0x48) = uVar2;
  *(undefined8 *)(this + 0x50) = uVar4;
  *(long *)(this + 0x58) = lVar1;
  *(undefined8 *)(this + 0x40) = uVar3;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

