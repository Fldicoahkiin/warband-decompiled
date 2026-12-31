// hkpCapsuleCapsuleAgent::cleanup(hkpConstraintOwner&)  Linux 0x11f4520

/* hkpCapsuleCapsuleAgent::cleanup(hkpConstraintOwner&) */

void __thiscall
hkpCapsuleCapsuleAgent::cleanup(hkpCapsuleCapsuleAgent *this,hkpConstraintOwner *param_1)

{
  if (*(short *)(this + 0x18) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x18),param_1);
  }
  if (*(short *)(this + 0x1a) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x1a),param_1);
  }
  if (*(short *)(this + 0x1c) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x1c),param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x011f4581. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

