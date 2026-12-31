// rglQuad::read(rglIO_Stream&)  Linux 0xdf4870

/* rglQuad::read(rglIO_Stream&) */

void __thiscall rglQuad::read(rglQuad *this,rglIO_Stream *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  long *plVar2;
  rglQuad *prVar3;
  rglQuad *prVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float in_XMM1_Da;
  float fVar8;
  undefined4 in_XMM1_Db;
  float fVar9;
  
  iVar6 = 0;
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x120);
  prVar4 = this + 0x90;
  if (0 < *(int *)(this + 0x120)) {
    do {
      iVar6 = iVar6 + 1;
      plVar2 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,prVar4);
      plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,prVar4 + 4);
      (**(code **)(*plVar2 + 0xb0))(plVar2,prVar4 + 8);
      *(undefined8 *)(prVar4 + -0x40) = *(undefined8 *)prVar4;
      *(undefined8 *)(prVar4 + -0x38) = *(undefined8 *)(prVar4 + 8);
      prVar4 = prVar4 + 0x10;
    } while (iVar6 < *(int *)(this + 0x120));
  }
  iVar5 = 0;
  prVar4 = this + 0xe0;
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xc);
  iVar6 = *(int *)(this + 0x120);
  *(undefined4 *)(this + 0x124) = 0xffffffff;
  if (0 < iVar6) {
    do {
      iVar5 = iVar5 + 1;
      prVar3 = this + ((long)(iVar5 % iVar6) + 5) * 0x10;
      fVar8 = (*(float *)prVar3 - *(float *)(prVar4 + -0x90)) * *(float *)(this + 0xd8) -
              *(float *)(this + 0xd0) * (*(float *)(prVar3 + 8) - *(float *)(prVar4 + -0x88));
      fVar7 = (*(float *)(prVar3 + 8) - *(float *)(prVar4 + -0x88)) * *(float *)(this + 0xd4) -
              *(float *)(this + 0xd8) * (*(float *)(prVar3 + 4) - *(float *)(prVar4 + -0x8c));
      fVar9 = (*(float *)(prVar3 + 4) - *(float *)(prVar4 + -0x8c)) * *(float *)(this + 0xd0) -
              (*(float *)prVar3 - *(float *)(prVar4 + -0x90)) * *(float *)(this + 0xd4);
      *(float *)(prVar4 + 4) = fVar8;
      *(float *)prVar4 = fVar7;
      *(float *)(prVar4 + 8) = fVar9;
      in_XMM1_Da = fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9;
      *(float *)(prVar4 + 0xc) = in_XMM1_Da;
      if (in_XMM1_Da <= 0.0) {
        *(float *)prVar4 = 0.0;
        *(float *)(prVar4 + 4) = 1.0;
        *(float *)(prVar4 + 8) = 0.0;
      }
      else {
        fVar7 = SQRT(in_XMM1_Da);
        if (NAN(fVar7)) {
          fVar7 = sqrtf(in_XMM1_Da);
          iVar6 = *(int *)(this + 0x120);
        }
        in_XMM1_Da = 1.0 / fVar7;
        *(float *)prVar4 = *(float *)prVar4 * in_XMM1_Da;
        *(float *)(prVar4 + 4) = *(float *)(prVar4 + 4) * in_XMM1_Da;
        *(float *)(prVar4 + 8) = *(float *)(prVar4 + 8) * in_XMM1_Da;
      }
      in_XMM1_Db = 0;
      prVar4 = prVar4 + 0x10;
    } while (iVar5 < iVar6);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar1 = (**(code **)(*(long *)this + 0x68))();
    *(undefined8 *)(this + 0x30) = uVar1;
    *(ulong *)(this + 0x38) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    uVar1 = (**(code **)(*(long *)this + 0x70))(this);
    *(undefined8 *)(this + 0x40) = uVar1;
    *(ulong *)(this + 0x48) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00df4aaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this);
  return;
}

