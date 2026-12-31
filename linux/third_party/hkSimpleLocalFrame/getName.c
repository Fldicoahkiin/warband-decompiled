// hkSimpleLocalFrame::getName() const  Linux 0x110fb30

/* hkSimpleLocalFrame::getName() const */

ulong __thiscall hkSimpleLocalFrame::getName(hkSimpleLocalFrame *this)

{
  return *(ulong *)(this + 0x70) & 0xfffffffffffffffe;
}

