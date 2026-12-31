// rglWidget_base::hide()  Linux 0xdd7ea0

/* rglWidget_base::hide() */

void __thiscall rglWidget_base::hide(rglWidget_base *this)

{
  *(uint *)(this + 0x1c4) = *(uint *)(this + 0x1c4) | 1;
  return;
}

