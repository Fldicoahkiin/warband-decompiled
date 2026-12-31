// hkStringBuf::hkStringBuf(hkStringPtr const&)  Linux 0x1100030

/* hkStringBuf::hkStringBuf(hkStringPtr const&) */

void __thiscall hkStringBuf::hkStringBuf(hkStringBuf *this,hkStringPtr *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(hkStringBuf **)this = this + 0x10;
  *(undefined4 *)(this + 0xc) = 0x80000080;
  operator=(this,(char *)(*(ulong *)param_1 & 0xfffffffffffffffe));
  return;
}

