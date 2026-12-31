// hkpConvexListAgent::cleanup(hkpConstraintOwner&)  Linux 0x1200670

/* hkpConvexListAgent::cleanup(hkpConstraintOwner&) */

void __thiscall hkpConvexListAgent::cleanup(hkpConvexListAgent *this,hkpConstraintOwner *param_1)

{
  if (this[0x90] == (hkpConvexListAgent)0x0) {
    hkAgent1nMachine_Destroy
              (this + 0x40,*(undefined8 *)(this + 0x88),*(undefined8 *)(this + 0x10),param_1);
                    /* WARNING: Could not recover jumptable at 0x012006c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 8))(this);
    return;
  }
  hkGskManifold_cleanup(this + 0x40,*(undefined8 *)(this + 0x10),param_1);
                    /* WARNING: Could not recover jumptable at 0x01200698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

