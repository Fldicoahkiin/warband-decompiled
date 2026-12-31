// hkLocalFrame::getLocalPosition(hkVector4f&) const  Linux 0x110f5d0

/* hkLocalFrame::getLocalPosition(hkVector4f&) const */

void __thiscall hkLocalFrame::getLocalPosition(hkLocalFrame *this,hkVector4f *param_1)

{
  undefined1 auStack_48 [48];
  undefined8 local_18;
  undefined8 uStack_10;
  
  (**(code **)(*(long *)this + 0x28))(this,auStack_48);
  *(undefined8 *)param_1 = local_18;
  *(undefined8 *)(param_1 + 8) = uStack_10;
  return;
}

