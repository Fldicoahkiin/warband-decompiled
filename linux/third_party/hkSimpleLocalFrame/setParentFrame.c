// hkSimpleLocalFrame::setParentFrame(hkLocalFrame const*)  Linux 0x110fb50

/* hkSimpleLocalFrame::setParentFrame(hkLocalFrame const*) */

void __thiscall hkSimpleLocalFrame::setParentFrame(hkSimpleLocalFrame *this,hkLocalFrame *param_1)

{
  *(hkLocalFrame **)(this + 0x60) = param_1;
  return;
}

