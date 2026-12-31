// RealArrayView::setAll(float const*, int)  Linux 0x1351e30

/* RealArrayView::setAll(float const*, int) */

void __thiscall RealArrayView::setAll(RealArrayView *this,float *param_1,int param_2)

{
  hkString::memCpy(*(void **)(this + 0x18),param_1,param_2 << 2);
  return;
}

