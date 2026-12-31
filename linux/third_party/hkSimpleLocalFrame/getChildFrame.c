// hkSimpleLocalFrame::getChildFrame(int) const  Linux 0x110f650

/* hkSimpleLocalFrame::getChildFrame(int) const */

undefined8 __thiscall hkSimpleLocalFrame::getChildFrame(hkSimpleLocalFrame *this,int param_1)

{
  return *(undefined8 *)(*(long *)(this + 0x50) + (long)param_1 * 8);
}

