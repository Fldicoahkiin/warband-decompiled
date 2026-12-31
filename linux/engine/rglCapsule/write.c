// rglCapsule::write(rglIO_Stream&) const  Linux 0xdf2890

/* rglCapsule::write(rglIO_Stream&) const */

void __thiscall rglCapsule::write(rglCapsule *this,rglIO_Stream *param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x90);
  plVar2 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,this + 0x70);
  plVar2 = (long *)(**(code **)(*plVar2 + 0x60))(plVar2,this + 0x74);
  (**(code **)(*plVar2 + 0x60))(plVar2,this + 0x78);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,this + 0x80);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,this + 0x84);
  (**(code **)(*plVar1 + 0x60))(plVar1,this + 0x88);
                    /* WARNING: Could not recover jumptable at 0x00df2919. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0xc);
  return;
}

