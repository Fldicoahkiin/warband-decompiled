// hkLocalFrame::getPositionInRoot(hkVector4f&) const  Linux 0x110fa80

/* hkLocalFrame::getPositionInRoot(hkVector4f&) const */

void __thiscall hkLocalFrame::getPositionInRoot(hkLocalFrame *this,hkVector4f *param_1)

{
  hkTransformf ahStack_58 [72];
  
  (**(code **)(*(long *)this + 0x38))();
  while( true ) {
    this = (hkLocalFrame *)(**(code **)(*(long *)this + 0x50))(this);
    if (this == (hkLocalFrame *)0x0) break;
    (**(code **)(*(long *)this + 0x28))(this,ahStack_58);
    hkVector4f::setTransformedPos(param_1,ahStack_58,param_1);
  }
  return;
}

