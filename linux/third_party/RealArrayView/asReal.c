// RealArrayView::asReal(int) const  Linux 0x1350dc0

/* RealArrayView::asReal(int) const */

undefined4 __thiscall RealArrayView::asReal(RealArrayView *this,int param_1)

{
  return *(undefined4 *)(*(long *)(this + 0x18) + (long)param_1 * 4);
}

