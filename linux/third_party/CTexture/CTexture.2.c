// nv_dds::CTexture::CTexture(unsigned int, unsigned int, unsigned int, unsigned int, unsigned char const*)  Linux 0x10efc60

/* nv_dds::CTexture::CTexture(unsigned int, unsigned int, unsigned int, unsigned int, unsigned char
   const*) */

void __thiscall
nv_dds::CTexture::CTexture
          (CTexture *this,uint param_1,uint param_2,uint param_3,uint param_4,uchar *param_5)

{
  *(undefined ***)this = &PTR__CSurface_01442e70;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  CSurface::create((CSurface *)this,param_1,param_2,param_3,param_4,param_5);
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
                    /* try { // try from 010efcf6 to 010efcfa has its CatchHandler @ 010efd02 */
  std::_Deque_base<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::_M_initialize_map
            ((_Deque_base<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *)(this + 0x20),0);
  return;
}

