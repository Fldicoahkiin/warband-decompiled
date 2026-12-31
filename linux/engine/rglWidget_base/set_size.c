// rglWidget_base::set_size(rglVec2 const&)  Linux 0xdcbba0

/* rglWidget_base::set_size(rglVec2 const&) */

void __thiscall rglWidget_base::set_size(rglWidget_base *this,rglVec2 *param_1)

{
  long *plVar1;
  
  *(undefined8 *)(this + 0x1b4) = *(undefined8 *)param_1;
  plVar1 = *(long **)(this + 0x2e8);
  if (plVar1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00dcbbc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xe0))(plVar1,this,*(code **)(*plVar1 + 0xe0));
  return;
}

