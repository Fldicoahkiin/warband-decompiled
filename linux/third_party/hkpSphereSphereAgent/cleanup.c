// hkpSphereSphereAgent::cleanup(hkpConstraintOwner&)  Linux 0x12195b0

/* hkpSphereSphereAgent::cleanup(hkpConstraintOwner&) */

void __thiscall
hkpSphereSphereAgent::cleanup(hkpSphereSphereAgent *this,hkpConstraintOwner *param_1)

{
  if (*(short *)(this + 0x18) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x18),param_1);
    *(undefined2 *)(this + 0x18) = 0xffff;
  }
                    /* WARNING: Could not recover jumptable at 0x012195df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

