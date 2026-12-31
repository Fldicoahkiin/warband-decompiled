// RealArrayView::setReal(int, float)  Linux 0x1350dd0

/* RealArrayView::setReal(int, float) */

void __thiscall RealArrayView::setReal(RealArrayView *this,int param_1,float param_2)

{
  *(float *)(*(long *)(this + 0x18) + (long)param_1 * 4) = param_2;
  return;
}

