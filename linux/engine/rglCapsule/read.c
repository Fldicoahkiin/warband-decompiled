// rglCapsule::read(rglIO_Stream&)  Linux 0xdf3ec0

/* rglCapsule::read(rglIO_Stream&) */

void __thiscall rglCapsule::read(rglCapsule *this,rglIO_Stream *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  
  plVar2 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x90);
  plVar3 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,this + 0x70);
  plVar3 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,this + 0x74);
  (**(code **)(*plVar3 + 0xb0))(plVar3,this + 0x78);
  plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,this + 0x80);
  plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,this + 0x84);
  (**(code **)(*plVar2 + 0xb0))(plVar2,this + 0x88);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x78);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0x80);
  lVar1 = *(long *)param_1;
  *(undefined8 *)(this + 0x68) = *(undefined8 *)(this + 0x88);
  (**(code **)(lVar1 + 0x88))(param_1,this + 0xc);
  if (*(code **)(*(long *)this + 0x78) == refresh_min_max) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00df3fa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x78))(this);
  return;
}

