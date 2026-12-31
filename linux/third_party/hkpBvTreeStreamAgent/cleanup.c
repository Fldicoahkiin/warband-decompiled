// hkpBvTreeStreamAgent::cleanup(hkpConstraintOwner&)  Linux 0x11f2c70

/* hkpBvTreeStreamAgent::cleanup(hkpConstraintOwner&) */

void __thiscall
hkpBvTreeStreamAgent::cleanup(hkpBvTreeStreamAgent *this,hkpConstraintOwner *param_1)

{
  hkAgent1nMachine_Destroy
            (this + 0x40,*(undefined8 *)(this + 0x18),*(undefined8 *)(this + 0x10),param_1);
                    /* WARNING: Could not recover jumptable at 0x011f2c93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

