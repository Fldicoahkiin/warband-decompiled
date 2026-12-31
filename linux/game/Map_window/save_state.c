// Map_window::save_state(rglIO_Stream&) const  Linux 0xed3f80

/* Map_window::save_state(rglIO_Stream&) const */

void __thiscall Map_window::save_state(Map_window *this,rglIO_Stream *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x43c);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,this + 0x440);
  (**(code **)(*plVar1 + 0x60))(plVar1,this + 0x444);
  plVar1 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x44c);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,this + 0x450);
  (**(code **)(*plVar1 + 0x60))(plVar1,this + 0x454);
  (**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x45c);
  (**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x460);
                    /* WARNING: Could not recover jumptable at 0x00ed4028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x464);
  return;
}

