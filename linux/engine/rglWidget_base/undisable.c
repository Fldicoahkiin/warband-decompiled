// rglWidget_base::undisable()  Linux 0xdd7ed0

/* rglWidget_base::undisable() */

void __thiscall rglWidget_base::undisable(rglWidget_base *this)

{
  *(uint *)(this + 0x1c4) = *(uint *)(this + 0x1c4) & 0xfffffffd;
  return;
}

