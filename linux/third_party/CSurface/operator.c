// nv_dds::CSurface::operator=(nv_dds::CSurface const&)  Linux 0x10ef810

/* nv_dds::CSurface::TEMPNAMEPLACEHOLDERVALUE(nv_dds::CSurface const&) */

CSurface * __thiscall nv_dds::CSurface::operator=(CSurface *this,CSurface *param_1)

{
  uint uVar1;
  void *__dest;
  
  if (this != param_1) {
    (**(code **)(*(long *)this + 0x18))();
    uVar1 = *(uint *)(param_1 + 0x14);
    if (uVar1 != 0) {
      *(uint *)(this + 0x14) = uVar1;
      *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
      __dest = operator_new__((ulong)uVar1);
      *(void **)(this + 0x18) = __dest;
      memcpy(__dest,*(void **)(param_1 + 0x18),(ulong)*(uint *)(this + 0x14));
      return this;
    }
  }
  return this;
}

