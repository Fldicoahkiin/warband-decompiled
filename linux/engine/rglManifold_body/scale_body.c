// rglManifold_body::scale_body(rglVec3 const&)  Linux 0xe45fc0

/* rglManifold_body::scale_body(rglVec3 const&) */

void __thiscall rglManifold_body::scale_body(rglManifold_body *this,rglVec3 *param_1)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;
  float *pfVar5;
  float *pfVar6;
  undefined8 in_XMM1_Qa;
  
  lVar1 = *(long *)(this + 0x58);
  lVar2 = *(long *)(this + 0x50);
  if (lVar1 - lVar2 >> 4 != 0) {
    pfVar3 = *(float **)(this + 0x68);
    pfVar5 = pfVar3;
    do {
      pfVar6 = pfVar5 + 4;
      *pfVar5 = *pfVar5 * *(float *)param_1;
      pfVar5[1] = pfVar5[1] * *(float *)(param_1 + 4);
      pfVar5[2] = pfVar5[2] * *(float *)(param_1 + 8);
      pfVar5 = pfVar6;
    } while ((float *)((lVar1 - lVar2) + (long)pfVar3) != pfVar6);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar4 = (**(code **)(*(long *)this + 0x68))();
    *(undefined8 *)(this + 0x30) = uVar4;
    *(undefined8 *)(this + 0x38) = in_XMM1_Qa;
    uVar4 = (**(code **)(*(long *)this + 0x70))(this);
    *(undefined8 *)(this + 0x40) = uVar4;
    *(undefined8 *)(this + 0x48) = in_XMM1_Qa;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00e46050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

