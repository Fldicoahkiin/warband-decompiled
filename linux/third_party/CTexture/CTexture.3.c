// nv_dds::CTexture::CTexture(nv_dds::CTexture const&)  Linux 0x10efff0

/* nv_dds::CTexture::CTexture(nv_dds::CTexture const&) */

void __thiscall nv_dds::CTexture::CTexture(CTexture *this,CTexture *param_1)

{
  CSurface *this_00;
  CSurface *pCVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  
  CSurface::CSurface((CSurface *)this,(CSurface *)param_1);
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
                    /* try { // try from 010f0066 to 010f006a has its CatchHandler @ 010f020d */
  std::_Deque_base<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::_M_initialize_map
            ((_Deque_base<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *)(this + 0x20),0);
  lVar7 = *(long *)(param_1 + 0x68);
  lVar2 = *(long *)(param_1 + 0x48);
  lVar6 = *(long *)(param_1 + 0x40);
  lVar5 = *(long *)(param_1 + 0x30);
  uVar3 = (lVar6 - lVar5 >> 5) +
          ((lVar7 - lVar2 >> 3) + -1) * 0x10 +
          (*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x58) >> 5);
  if ((int)uVar3 == 0) {
    return;
  }
  if (lVar5 != *(long *)(param_1 + 0x50)) {
    uVar8 = 0;
    do {
      uVar4 = (ulong)uVar8;
      if (uVar3 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("index < m_mipmaps.size()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",
                      0xa5,
                      "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
      }
      uVar3 = (lVar5 - *(long *)(param_1 + 0x38) >> 5) + uVar4;
      if (uVar3 < 0x10) {
        pCVar1 = (CSurface *)(uVar4 * 0x20 + lVar5);
      }
      else {
        uVar4 = (long)uVar3 >> 4;
        if ((long)uVar3 < 1) {
          uVar4 = ~(~uVar3 >> 4);
        }
        pCVar1 = (CSurface *)((uVar3 + uVar4 * -0x10) * 0x20 + *(long *)(lVar2 + uVar4 * 8));
      }
      this_00 = *(CSurface **)(this + 0x50);
      if (this_00 == (CSurface *)(*(long *)(this + 0x60) + -0x20)) {
        std::deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::
        _M_push_back_aux<nv_dds::CSurface_const&>
                  ((deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *)(this + 0x20),pCVar1)
        ;
        lVar2 = *(long *)(param_1 + 0x48);
        lVar7 = *(long *)(param_1 + 0x68);
        lVar6 = *(long *)(param_1 + 0x40);
      }
      else {
        lVar5 = 0;
        if (this_00 != (CSurface *)0x0) {
                    /* try { // try from 010f00e9 to 010f01b7 has its CatchHandler @ 010f022e */
          CSurface::CSurface(this_00,pCVar1);
          lVar5 = *(long *)(this + 0x50);
          lVar2 = *(long *)(param_1 + 0x48);
          lVar7 = *(long *)(param_1 + 0x68);
          lVar6 = *(long *)(param_1 + 0x40);
        }
        *(long *)(this + 0x50) = lVar5 + 0x20;
      }
      lVar5 = *(long *)(param_1 + 0x30);
      uVar8 = uVar8 + 1;
      uVar3 = (*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x58) >> 5) +
              ((lVar7 - lVar2 >> 3) + -1) * 0x10 + (lVar6 - lVar5 >> 5);
      if ((uint)uVar3 <= uVar8) {
        return;
      }
    } while (*(long *)(param_1 + 0x50) != lVar5);
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("!m_mipmaps.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xa4,
                "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
}

