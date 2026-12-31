// nv_dds::CSurface::CSurface(nv_dds::CSurface const&)  Linux 0x10ef790

/* nv_dds::CSurface::CSurface(nv_dds::CSurface const&) */

void __thiscall nv_dds::CSurface::CSurface(CSurface *this,CSurface *param_1)

{
  uint uVar1;
  void *__dest;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  uVar1 = *(uint *)(param_1 + 0x14);
  *(undefined ***)this = &PTR__CSurface_01442e70;
  *(undefined8 *)(this + 0x18) = 0;
  if (uVar1 == 0) {
    return;
  }
  *(uint *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  __dest = operator_new__((ulong)uVar1);
  *(void **)(this + 0x18) = __dest;
  memcpy(__dest,*(void **)(param_1 + 0x18),(ulong)*(uint *)(this + 0x14));
  return;
}

