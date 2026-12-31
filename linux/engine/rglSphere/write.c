// rglSphere::write(rglIO_Stream&) const  Linux 0xdf2920

/* rglSphere::write(rglIO_Stream&) const */

void __thiscall rglSphere::write(rglSphere *this,rglIO_Stream *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x70);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,this + 0x50);
  plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,this + 0x54);
  (**(code **)(*plVar1 + 0x60))(plVar1,this + 0x58);
                    /* WARNING: Could not recover jumptable at 0x00df2976. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0xc);
  return;
}

