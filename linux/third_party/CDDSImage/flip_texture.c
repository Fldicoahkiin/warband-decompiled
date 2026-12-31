// nv_dds::CDDSImage::flip_texture(nv_dds::CTexture&)  Linux 0x10ef420

/* nv_dds::CDDSImage::flip_texture(nv_dds::CTexture&) */

void __thiscall nv_dds::CDDSImage::flip_texture(CDDSImage *this,CTexture *param_1)

{
  CSurface *pCVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  flip(this,(CSurface *)param_1);
  lVar4 = *(long *)(param_1 + 0x48);
  lVar5 = *(long *)(param_1 + 0x30);
  uVar2 = (*(long *)(param_1 + 0x40) - lVar5 >> 5) +
          ((*(long *)(param_1 + 0x68) - lVar4 >> 3) + -1) * 0x10 +
          (*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x58) >> 5);
  if ((int)uVar2 == 0) {
    return;
  }
  if (lVar5 != *(long *)(param_1 + 0x50)) {
    uVar6 = 0;
    do {
      uVar3 = (ulong)uVar6;
      if (uVar2 <= uVar3) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("index < m_mipmaps.size()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",
                      0xb5,"nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int)");
      }
      uVar2 = (lVar5 - *(long *)(param_1 + 0x38) >> 5) + uVar3;
      if (uVar2 < 0x10) {
        pCVar1 = (CSurface *)(uVar3 * 0x20 + lVar5);
      }
      else {
        uVar3 = (long)uVar2 >> 4;
        if ((long)uVar2 < 1) {
          uVar3 = ~(~uVar2 >> 4);
        }
        pCVar1 = (CSurface *)((uVar2 + uVar3 * -0x10) * 0x20 + *(long *)(lVar4 + uVar3 * 8));
      }
      uVar6 = uVar6 + 1;
      flip(this,pCVar1);
      lVar4 = *(long *)(param_1 + 0x48);
      lVar5 = *(long *)(param_1 + 0x30);
      uVar2 = (*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x58) >> 5) +
              ((*(long *)(param_1 + 0x68) - lVar4 >> 3) + -1) * 0x10 +
              (*(long *)(param_1 + 0x40) - lVar5 >> 5);
      if ((uint)uVar2 <= uVar6) {
        return;
      }
    } while (*(long *)(param_1 + 0x50) != lVar5);
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("!m_mipmaps.empty()","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.h",0xb4,
                "nv_dds::CSurface& nv_dds::CTexture::get_mipmap(unsigned int)");
}

