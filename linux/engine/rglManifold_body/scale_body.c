// rglManifold_body::scale_body(rglVec3 const&)  Linux 0xe45fc0

/* rglManifold_body::scale_body(rglVec3 const&) */

void rglManifold_body::scale_body(rglVec3 *param_1)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *in_RSI;
  undefined8 in_XMM1_Qa;
  
  lVar1 = *(long *)(param_1 + 0x58);
  lVar2 = *(long *)(param_1 + 0x50);
  if (lVar1 - lVar2 >> 4 != 0) {
    pfVar3 = *(float **)(param_1 + 0x68);
    pfVar5 = pfVar3;
    do {
      pfVar6 = pfVar5 + 4;
      *pfVar5 = *pfVar5 * *in_RSI;
      pfVar5[1] = pfVar5[1] * in_RSI[1];
      pfVar5[2] = pfVar5[2] * in_RSI[2];
      pfVar5 = pfVar6;
    } while ((float *)((lVar1 - lVar2) + (long)pfVar3) != pfVar6);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)param_1 + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar4 = (**(code **)(*(long *)param_1 + 0x68))();
    *(undefined8 *)(param_1 + 0x30) = uVar4;
    *(undefined8 *)(param_1 + 0x38) = in_XMM1_Qa;
    uVar4 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
    *(undefined8 *)(param_1 + 0x40) = uVar4;
    *(undefined8 *)(param_1 + 0x48) = in_XMM1_Qa;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00e46050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

