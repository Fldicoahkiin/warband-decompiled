// hkMemoryMeshTexture::Sampler::Sampler(hkStringPtr const&)  Linux 0x11d0e50

/* hkMemoryMeshTexture::Sampler::Sampler(hkStringPtr const&) */

void __thiscall hkMemoryMeshTexture::Sampler::Sampler(Sampler *this,hkStringPtr *param_1)

{
  hkMeshTexture::Sampler::Sampler((Sampler *)this);
  *(undefined ***)this = &PTR__Sampler_019bcff0;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x10),param_1);
  return;
}

