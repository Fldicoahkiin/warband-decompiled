// rglSphere::read(rglIO_Stream&)  Linux 0xdf3930

/* rglSphere::read(rglIO_Stream&) */

void __thiscall rglSphere::read(rglSphere *this,rglIO_Stream *param_1)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar2;
  undefined8 uVar3;
  undefined8 in_XMM1_Qa;
  
  plVar2 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x70);
  plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,this + 0x50);
  plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,this + 0x54);
  (**(code **)(*plVar2 + 0xb0))(plVar2,this + 0x58);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0x50);
  lVar1 = *(long *)param_1;
  *(undefined8 *)(this + 0x68) = *(undefined8 *)(this + 0x58);
  (**(code **)(lVar1 + 0x88))(param_1,this + 0xc);
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar3 = (**(code **)(*(long *)this + 0x68))();
    *(undefined8 *)(this + 0x30) = uVar3;
    *(undefined8 *)(this + 0x38) = in_XMM1_Qa;
    uVar3 = (**(code **)(*(long *)this + 0x70))(this);
    *(undefined8 *)(this + 0x40) = uVar3;
    *(undefined8 *)(this + 0x48) = in_XMM1_Qa;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00df39e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this);
  return;
}

