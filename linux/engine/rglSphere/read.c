// rglSphere::read(rglIO_Stream&)  Linux 0xdf3930

/* rglSphere::read(rglIO_Stream&) */

void rglSphere::read(rglIO_Stream *param_1)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar2;
  long *in_RSI;
  undefined8 uVar3;
  undefined8 in_XMM1_Qa;
  
  plVar2 = (long *)(**(code **)(*in_RSI + 0xb0))();
  plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,param_1 + 0x50);
  plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,param_1 + 0x54);
  (**(code **)(*plVar2 + 0xb0))(plVar2,param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x50);
  lVar1 = *in_RSI;
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x58);
  (**(code **)(lVar1 + 0x88))();
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)param_1 + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar3 = (**(code **)(*(long *)param_1 + 0x68))();
    *(undefined8 *)(param_1 + 0x30) = uVar3;
    *(undefined8 *)(param_1 + 0x38) = in_XMM1_Qa;
    uVar3 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
    *(undefined8 *)(param_1 + 0x40) = uVar3;
    *(undefined8 *)(param_1 + 0x48) = in_XMM1_Qa;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00df39e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}

