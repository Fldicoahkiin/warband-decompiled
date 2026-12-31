// nv_dds::CSurface::~CSurface()  Linux 0x10ed6a0

/* nv_dds::CSurface::~CSurface() */

void __thiscall nv_dds::CSurface::~CSurface(CSurface *this)

{
  *(undefined ***)this = &PTR__CSurface_01442e70;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
  }
  ::operator_delete(this);
  return;
}

