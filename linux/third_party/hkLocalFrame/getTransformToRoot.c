// hkLocalFrame::getTransformToRoot(hkTransformf&) const  Linux 0x110fa00

/* hkLocalFrame::getTransformToRoot(hkTransformf&) const */

void __thiscall hkLocalFrame::getTransformToRoot(hkLocalFrame *this,hkTransformf *param_1)

{
  long lVar1;
  hkLocalFrame *this_00;
  hkTransformf ahStack_98 [64];
  hkTransformf local_58 [72];
  
  lVar1 = (**(code **)(*(long *)this + 0x50))();
  if (lVar1 == 0) {
    (**(code **)(*(long *)this + 0x28))(this,param_1);
    return;
  }
  this_00 = (hkLocalFrame *)(**(code **)(*(long *)this + 0x50))(this);
  getTransformToRoot(this_00,ahStack_98);
  (**(code **)(*(long *)this + 0x28))(this,local_58);
  hkTransformf::setMul(param_1,ahStack_98,local_58);
  return;
}

