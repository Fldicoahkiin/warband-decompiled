// hkpMultiSphereTriangleAgent::cleanup(hkpConstraintOwner&)  Linux 0x120e180

/* hkpMultiSphereTriangleAgent::cleanup(hkpConstraintOwner&) */

void __thiscall
hkpMultiSphereTriangleAgent::cleanup(hkpMultiSphereTriangleAgent *this,hkpConstraintOwner *param_1)

{
  if (*(short *)(this + 0x28) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x28),param_1);
  }
  if (*(short *)(this + 0x2a) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x2a),param_1);
  }
  if (*(short *)(this + 0x2c) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x2c),param_1);
  }
  if (*(short *)(this + 0x2e) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x2e),param_1);
  }
  if (*(short *)(this + 0x30) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x30),param_1);
  }
  if (*(short *)(this + 0x32) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x32),param_1);
  }
  if (*(short *)(this + 0x34) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x34),param_1);
  }
  if (*(short *)(this + 0x36) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x36),param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0120e254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

