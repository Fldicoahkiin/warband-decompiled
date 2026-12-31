// nv_dds::CDDSImage::write_texture(nv_dds::CTexture const&, _IO_FILE*)  macOS 0x100903f3a

long FUN_100903f3a(long param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(char *)(param_1 + 0xc) != '\x01') {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("get_mipmap","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x108,"m_valid");
  }
  if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("get_mipmap","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x109,
                  "!m_images.empty()");
  }
  lVar1 = *(long *)(*(long *)(param_1 + 0x18) + (*(ulong *)(param_1 + 0x30) / 0x33) * 8);
  lVar3 = (*(ulong *)(param_1 + 0x30) % 0x33) * 0x50;
  uVar2 = *(ulong *)(lVar1 + 0x48 + lVar3);
  if ((uint)uVar2 <= param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("get_mipmap","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0x10a,
                  "index < m_images[0].get_num_mipmaps()");
  }
  if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("get_mipmap","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xa4,
                  "!m_mipmaps.empty()");
  }
  if (uVar2 <= param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("get_mipmap","/Users/admin/Develop/MBExp/rgl/../nv_dds/nv_dds.h",0xa5,
                  "index < m_mipmaps.size()");
  }
  uVar2 = (ulong)param_2 + *(long *)(lVar1 + 0x40 + lVar3);
  return (ulong)((uint)uVar2 & 0x7f) * 0x20 +
         *(long *)(*(long *)(lVar1 + 0x28 + lVar3) + (uVar2 >> 7) * 8);
}

