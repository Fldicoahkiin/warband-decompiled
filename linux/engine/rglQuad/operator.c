// rglQuad::operator=(rglQuad const&)  Linux 0xdf4650

/* rglQuad::TEMPNAMEPLACEHOLDERVALUE(rglQuad const&) */

void __thiscall rglQuad::operator=(rglQuad *this,rglQuad *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  long lVar3;
  rglQuad *prVar4;
  int iVar5;
  rglQuad *prVar6;
  int iVar7;
  float fVar8;
  float in_XMM1_Da;
  float fVar9;
  undefined4 in_XMM1_Db;
  float fVar10;
  
  iVar5 = *(int *)(param_1 + 0x120);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(int *)(this + 0x120) = iVar5;
  if (0 < iVar5) {
    lVar3 = 0;
    do {
      uVar2 = *(undefined8 *)(param_1 + lVar3 + 0x98);
      *(undefined8 *)(this + lVar3 + 0x90) = *(undefined8 *)(param_1 + lVar3 + 0x90);
      *(undefined8 *)(this + lVar3 + 0x98) = uVar2;
      lVar3 = lVar3 + 0x10;
    } while (lVar3 != ((ulong)(iVar5 - 1) + 1) * 0x10);
  }
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  iVar7 = 0;
  *(undefined4 *)(this + 0x124) = 0xffffffff;
  prVar6 = this + 0xe0;
  *(undefined4 *)(this + 0xc) = uVar1;
  if (0 < iVar5) {
    do {
      iVar7 = iVar7 + 1;
      prVar4 = this + ((long)(iVar7 % iVar5) + 5) * 0x10;
      fVar9 = (*(float *)prVar4 - *(float *)(prVar6 + -0x90)) * *(float *)(this + 0xd8) -
              *(float *)(this + 0xd0) * (*(float *)(prVar4 + 8) - *(float *)(prVar6 + -0x88));
      fVar8 = (*(float *)(prVar4 + 8) - *(float *)(prVar6 + -0x88)) * *(float *)(this + 0xd4) -
              *(float *)(this + 0xd8) * (*(float *)(prVar4 + 4) - *(float *)(prVar6 + -0x8c));
      fVar10 = (*(float *)(prVar4 + 4) - *(float *)(prVar6 + -0x8c)) * *(float *)(this + 0xd0) -
               (*(float *)prVar4 - *(float *)(prVar6 + -0x90)) * *(float *)(this + 0xd4);
      *(float *)(prVar6 + 4) = fVar9;
      *(float *)prVar6 = fVar8;
      *(float *)(prVar6 + 8) = fVar10;
      in_XMM1_Da = fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10;
      *(float *)(prVar6 + 0xc) = in_XMM1_Da;
      if (in_XMM1_Da <= 0.0) {
        *(float *)prVar6 = 0.0;
        *(float *)(prVar6 + 4) = 1.0;
        *(float *)(prVar6 + 8) = 0.0;
      }
      else {
        fVar8 = SQRT(in_XMM1_Da);
        if (NAN(fVar8)) {
          fVar8 = sqrtf(in_XMM1_Da);
        }
        iVar5 = *(int *)(this + 0x120);
        in_XMM1_Da = 1.0 / fVar8;
        *(float *)prVar6 = *(float *)prVar6 * in_XMM1_Da;
        *(float *)(prVar6 + 4) = *(float *)(prVar6 + 4) * in_XMM1_Da;
        *(float *)(prVar6 + 8) = *(float *)(prVar6 + 8) * in_XMM1_Da;
      }
      in_XMM1_Db = 0;
      prVar6 = prVar6 + 0x10;
    } while (iVar7 < iVar5);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar2 = (**(code **)(*(long *)this + 0x68))();
    *(undefined8 *)(this + 0x30) = uVar2;
    *(ulong *)(this + 0x38) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    uVar2 = (**(code **)(*(long *)this + 0x70))(this);
    *(undefined8 *)(this + 0x40) = uVar2;
    *(ulong *)(this + 0x48) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00df4848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this);
  return;
}

