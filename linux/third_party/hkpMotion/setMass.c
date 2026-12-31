// hkpMotion::setMass(float)  Linux 0x1257200

/* hkpMotion::setMass(float) */

void __thiscall hkpMotion::setMass(hkpMotion *this,float param_1)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (param_1 != 0.0) {
    fVar1 = 1.0 / param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x0125721e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x38))(fVar1);
  return;
}

