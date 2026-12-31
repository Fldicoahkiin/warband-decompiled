// nv_dds::CSurface::clear()  Linux 0x10ed660

/* nv_dds::CSurface::clear() */

void __thiscall nv_dds::CSurface::clear(CSurface *this)

{
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}

