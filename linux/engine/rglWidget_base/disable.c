// rglWidget_base::disable()  Linux 0xdd7ec0

/* rglWidget_base::disable() */

void __thiscall rglWidget_base::disable(rglWidget_base *this)

{
  *(uint *)(this + 0x1c4) = *(uint *)(this + 0x1c4) | 2;
  return;
}

