// hkpSphereTriangleAgent::cleanup(hkpConstraintOwner&)  Linux 0x1219db0

/* hkpSphereTriangleAgent::cleanup(hkpConstraintOwner&) */

void __thiscall
hkpSphereTriangleAgent::cleanup(hkpSphereTriangleAgent *this,hkpConstraintOwner *param_1)

{
  if (*(short *)(this + 0x18) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x18),param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x01219dd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

