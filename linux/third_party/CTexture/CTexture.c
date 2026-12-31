// nv_dds::CTexture::CTexture()  Linux 0x10efba0

/* nv_dds::CTexture::CTexture() */

void __thiscall nv_dds::CTexture::CTexture(CTexture *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__CTexture_01442e40;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
                    /* try { // try from 010efc2a to 010efc2e has its CatchHandler @ 010efc36 */
  std::_Deque_base<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::_M_initialize_map
            ((_Deque_base<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *)(this + 0x20),0);
  return;
}

