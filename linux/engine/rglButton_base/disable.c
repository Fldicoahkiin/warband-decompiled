// rglButton_base::disable()  Linux 0xdd7fe0

/* rglButton_base::disable() */

void __thiscall rglButton_base::disable(rglButton_base *this)

{
  this[0x222] = (rglButton_base)0x0;
  *(uint *)(this + 0x1c4) = *(uint *)(this + 0x1c4) | 2;
  return;
}

