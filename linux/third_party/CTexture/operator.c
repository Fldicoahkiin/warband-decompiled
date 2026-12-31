// nv_dds::CTexture::operator=(nv_dds::CTexture const&)  Linux 0x10efd30

/* nv_dds::CTexture::TEMPNAMEPLACEHOLDERVALUE(nv_dds::CTexture const&) */

CTexture * __thiscall nv_dds::CTexture::operator=(CTexture *this,CTexture *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  CSurface *this_00;
  CSurface *pCVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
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
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this != param_1) {
    CSurface::operator=((CSurface *)this,(CSurface *)param_1);
    local_80 = *(undefined8 *)(this + 0x58);
    local_78 = *(undefined8 *)(this + 0x60);
    local_88 = *(undefined8 *)(this + 0x50);
    lVar8 = *(long *)(this + 0x48);
    uVar1 = *(undefined8 *)(this + 0x30);
    uVar2 = *(undefined8 *)(this + 0x40);
    uVar3 = *(undefined8 *)(this + 0x38);
    local_70 = *(undefined8 *)(this + 0x68);
    local_68 = uVar1;
    local_60 = uVar3;
    local_58 = uVar2;
    local_50 = lVar8;
    std::deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::_M_destroy_data_aux
              ((deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *)(this + 0x20),&local_68,
               &local_88);
    lVar9 = *(long *)(this + 0x68);
    for (puVar12 = (undefined8 *)(lVar8 + 8); puVar12 < (undefined8 *)(lVar9 + 8U);
        puVar12 = puVar12 + 1) {
      ::operator_delete((void *)*puVar12);
    }
    *(undefined8 *)(this + 0x60) = uVar2;
    *(long *)(this + 0x68) = lVar8;
    *(undefined8 *)(this + 0x50) = uVar1;
    *(undefined8 *)(this + 0x58) = uVar3;
    lVar10 = *(long *)(param_1 + 0x68);
    lVar9 = *(long *)(param_1 + 0x48);
    lVar11 = *(long *)(param_1 + 0x40);
    lVar8 = *(long *)(param_1 + 0x30);
    uVar5 = (lVar11 - lVar8 >> 5) +
            ((lVar10 - lVar9 >> 3) + -1) * 0x10 +
            (*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x58) >> 5);
    if ((int)uVar5 != 0) {
      if (*(long *)(param_1 + 0x50) != lVar8) {
        uVar7 = 0;
        do {
          uVar6 = (ulong)uVar7;
          if (uVar5 <= uVar6) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("index < m_mipmaps.size()",
                          "/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xa5,
                          "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const"
                         );
          }
          uVar5 = (lVar8 - *(long *)(param_1 + 0x38) >> 5) + uVar6;
          if (uVar5 < 0x10) {
            pCVar4 = (CSurface *)(uVar6 * 0x20 + lVar8);
          }
          else {
            uVar6 = (long)uVar5 >> 4;
            if ((long)uVar5 < 1) {
              uVar6 = ~(~uVar5 >> 4);
            }
            pCVar4 = (CSurface *)((uVar5 + uVar6 * -0x10) * 0x20 + *(long *)(lVar9 + uVar6 * 8));
          }
          this_00 = *(CSurface **)(this + 0x50);
          if (this_00 == (CSurface *)(*(long *)(this + 0x60) + -0x20)) {
            std::deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>>::
            _M_push_back_aux<nv_dds::CSurface_const&>
                      ((deque<nv_dds::CSurface,std::allocator<nv_dds::CSurface>> *)(this + 0x20),
                       pCVar4);
            lVar9 = *(long *)(param_1 + 0x48);
            lVar10 = *(long *)(param_1 + 0x68);
            lVar11 = *(long *)(param_1 + 0x40);
          }
          else {
            lVar8 = 0;
            if (this_00 != (CSurface *)0x0) {
              CSurface::CSurface(this_00,pCVar4);
              lVar8 = *(long *)(this + 0x50);
              lVar9 = *(long *)(param_1 + 0x48);
              lVar10 = *(long *)(param_1 + 0x68);
              lVar11 = *(long *)(param_1 + 0x40);
            }
            *(long *)(this + 0x50) = lVar8 + 0x20;
          }
          lVar8 = *(long *)(param_1 + 0x30);
          uVar7 = uVar7 + 1;
          uVar5 = (*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x58) >> 5) +
                  ((lVar10 - lVar9 >> 3) + -1) * 0x10 + (lVar11 - lVar8 >> 5);
          if ((uint)uVar5 <= uVar7) goto LAB_010eff70;
        } while (*(long *)(param_1 + 0x50) != lVar8);
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("!m_mipmaps.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xa4,
                    "const nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int) const");
    }
  }
LAB_010eff70:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

