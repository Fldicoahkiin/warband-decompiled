// rglWidget_base::set_position(rglVec2 const&)  Linux 0xdce4e0

/* rglWidget_base::set_position(rglVec2 const&) */

void __thiscall rglWidget_base::set_position(rglWidget_base *this,rglVec2 *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  uVar1 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x1ac) = uVar1;
  plVar2 = *(long **)(this + 0x2e8);
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this + 0x1a4) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x00dce535. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0xe8))(this);
    return;
  }
  (**(code **)(*plVar2 + 0xe0))(plVar2,this);
                    /* WARNING: Could not recover jumptable at 0x00dce514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0xe8))(this);
  return;
}

