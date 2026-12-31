// hkMemoryMeshTexture::createSampler() const  Linux 0x11d0ea0

/* hkMemoryMeshTexture::createSampler() const */

Sampler * __thiscall hkMemoryMeshTexture::createSampler(hkMemoryMeshTexture *this)

{
  Sampler *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (Sampler *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
  Sampler::Sampler(this_00,(hkStringPtr *)(this + 0x10));
  return this_00;
}

