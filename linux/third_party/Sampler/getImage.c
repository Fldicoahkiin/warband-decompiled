// hkMemoryMeshTexture::Sampler::getImage(int) const  Linux 0x11d0bc0

/* hkMemoryMeshTexture::Sampler::getImage(int) const */

void hkMemoryMeshTexture::Sampler::getImage(int param_1)

{
  undefined4 in_register_0000003c;
  
  hkImageDecoderUtil::loadFromFile
            ((char *)(*(ulong *)(CONCAT44(in_register_0000003c,param_1) + 0x10) & 0xfffffffffffffffe
                     ));
  return;
}

