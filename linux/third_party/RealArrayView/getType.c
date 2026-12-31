// RealArrayView::getType() const  Linux 0x1350de0

/* RealArrayView::getType() const */

undefined8 __thiscall RealArrayView::getType(RealArrayView *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(this + 0x10) + 0x68))();
  return *(undefined8 *)(lVar1 + 0x30);
}

