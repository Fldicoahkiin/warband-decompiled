// hkpListAgent::cleanup(hkpConstraintOwner&)  Linux 0x1209450

/* hkpListAgent::cleanup(hkpConstraintOwner&) */

void __thiscall hkpListAgent::cleanup(hkpListAgent *this,hkpConstraintOwner *param_1)

{
  hkAgent1nMachine_Destroy
            (this + 0x20,*(undefined8 *)(this + 0x18),*(undefined8 *)(this + 0x10),param_1);
                    /* WARNING: Could not recover jumptable at 0x01209473. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

