// hkpBoxMotion::getInertiaWorld(hkMatrix3f&) const  Linux 0x1280d10

/* hkpBoxMotion::getInertiaWorld(hkMatrix3f&) const */

void __thiscall hkpBoxMotion::getInertiaWorld(hkpBoxMotion *this,hkMatrix3f *param_1)

{
  (**(code **)(*(long *)this + 0x48))();
  hkMatrix3f::changeBasis(param_1,(hkRotationf *)(this + 0x20));
  return;
}

