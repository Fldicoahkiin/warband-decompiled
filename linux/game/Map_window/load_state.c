// Map_window::load_state(rglIO_Stream&)  Linux 0xed40f0

/* Map_window::load_state(rglIO_Stream&) */

void __thiscall Map_window::load_state(Map_window *this,rglIO_Stream *param_1)

{
  ::operator>>(param_1,(rglVec3 *)(this + 0x43c));
  ::operator>>(param_1,(rglVec3 *)(this + 0x44c));
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x45c);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x460);
                    /* WARNING: Could not recover jumptable at 0x00ed415a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x464);
  return;
}

