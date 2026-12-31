// rglButton_base::hide()  Linux 0xdd7ff0

/* rglButton_base::hide() */

void __thiscall rglButton_base::hide(rglButton_base *this)

{
  this[0x222] = (rglButton_base)0x0;
  *(uint *)(this + 0x1c4) = *(uint *)(this + 0x1c4) | 1;
  return;
}

