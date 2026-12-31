// hkpGskfAgent::cleanup(hkpConstraintOwner&)  Linux 0x1205d00

/* hkpGskfAgent::cleanup(hkpConstraintOwner&) */

void __thiscall hkpGskfAgent::cleanup(hkpGskfAgent *this,hkpConstraintOwner *param_1)

{
  hkGskManifold_cleanup(this + 0x40,*(undefined8 *)(this + 0x10),param_1);
                    /* WARNING: Could not recover jumptable at 0x01205d1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

