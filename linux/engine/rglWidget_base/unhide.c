// rglWidget_base::unhide()  Linux 0xdd7eb0

/* rglWidget_base::unhide() */

void __thiscall rglWidget_base::unhide(rglWidget_base *this)

{
  *(uint *)(this + 0x1c4) = *(uint *)(this + 0x1c4) & 0xfffffffe;
  return;
}

