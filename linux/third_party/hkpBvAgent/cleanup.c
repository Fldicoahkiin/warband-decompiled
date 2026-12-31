// hkpBvAgent::cleanup(hkpConstraintOwner&)  Linux 0x11ed530

/* hkpBvAgent::cleanup(hkpConstraintOwner&) */

void __thiscall hkpBvAgent::cleanup(hkpBvAgent *this,hkpConstraintOwner *param_1)

{
  long *plVar1;
  
  (**(code **)(**(long **)(this + 0x18) + 0x48))();
  plVar1 = *(long **)(this + 0x20);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x48))(plVar1,param_1);
    *(undefined8 *)(this + 0x20) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x011ed580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

