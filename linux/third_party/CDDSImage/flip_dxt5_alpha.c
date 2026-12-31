// nv_dds::CDDSImage::flip_dxt5_alpha(nv_dds::DXT5AlphaBlock*)  Linux 0x10ef570

/* nv_dds::CDDSImage::flip_dxt5_alpha(nv_dds::DXT5AlphaBlock*) */

void __thiscall nv_dds::CDDSImage::flip_dxt5_alpha(CDDSImage *this,DXT5AlphaBlock *param_1)

{
  long lVar1;
  uint3 uVar2;
  uint3 uVar3;
  uint uVar4;
  long in_FS_OFFSET;
  uint local_14;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = *(uint3 *)(param_1 + 2);
  local_14 = (uint)uVar2;
  uVar4 = local_14;
  uVar3 = *(uint3 *)(param_1 + 5);
  local_14 = (uint)uVar3;
  *(uint *)(param_1 + 2) =
       uVar3 >> 0xc & 0xe00 |
       (local_14 & 7) << 0xc | *(uint *)(param_1 + 2) | (local_14 & 0x38) << 0xc | uVar3 >> 0xc & 7
       | (local_14 & 0x1c0) << 0xc | (local_14 & 0xe00) << 0xc | uVar3 >> 0xc & 0x38 |
       uVar3 >> 0xc & 0x1c0;
  *(uint *)(param_1 + 5) =
       uVar2 >> 0xc & 0xe00 |
       (uVar4 & 7) << 0xc | *(uint *)(param_1 + 5) & 0xff000000 | (uVar4 & 0x38) << 0xc |
       uVar2 >> 0xc & 7 | (uVar4 & 0x1c0) << 0xc | (uVar4 & 0xe00) << 0xc | uVar2 >> 0xc & 0x38 |
       uVar2 >> 0xc & 0x1c0;
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

