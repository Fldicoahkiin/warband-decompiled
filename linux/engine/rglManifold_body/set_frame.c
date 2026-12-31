// rglManifold_body::set_frame(rglMatrix_frame const&)  Linux 0xe45e60

/* rglManifold_body::set_frame(rglMatrix_frame const&) */

void rglManifold_body::set_frame(rglMatrix_frame *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  float *pfVar9;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar10;
  float *pfVar11;
  float *pfVar12;
  float *in_RSI;
  undefined8 *puVar13;
  ulong in_R8;
  long lVar14;
  long in_FS_OFFSET;
  float in_XMM1_Da;
  undefined4 in_XMM1_Db;
  
  lVar8 = *(long *)(in_FS_OFFSET + 0x28);
  lVar14 = *(long *)(param_1 + 0x58) - (long)*(undefined8 **)(param_1 + 0x50);
  if (lVar14 >> 4 != 0) {
    pfVar9 = *(float **)(param_1 + 0x68);
    pfVar11 = pfVar9;
    puVar13 = *(undefined8 **)(param_1 + 0x50);
    do {
      fVar1 = *pfVar11;
      pfVar12 = pfVar11 + 4;
      fVar2 = pfVar11[1];
      fVar3 = in_RSI[2];
      fVar4 = in_RSI[6];
      fVar5 = pfVar11[2];
      fVar6 = in_RSI[10];
      in_XMM1_Db = 0;
      fVar7 = in_RSI[0xe];
      in_XMM1_Da = in_RSI[5] * fVar2 + in_RSI[1] * fVar1 + in_RSI[9] * fVar5 + in_RSI[0xd];
      *puVar13 = CONCAT44(in_XMM1_Da,
                          fVar5 * in_RSI[8] + fVar2 * in_RSI[4] + fVar1 * *in_RSI + in_RSI[0xc]);
      in_R8 = in_R8 & 0xffffffff00000000 |
              (ulong)(uint)(fVar3 * fVar1 + fVar4 * fVar2 + fVar6 * fVar5 + fVar7);
      puVar13[1] = in_R8;
      pfVar11 = pfVar12;
      puVar13 = puVar13 + 2;
    } while ((float *)(lVar14 + (long)pfVar9) != pfVar12);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)param_1 + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar10 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
    *(undefined8 *)(param_1 + 0x30) = uVar10;
    *(ulong *)(param_1 + 0x38) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    uVar10 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
    lVar14 = *(long *)(in_FS_OFFSET + 0x28);
    *(undefined8 *)(param_1 + 0x40) = uVar10;
    *(ulong *)(param_1 + 0x48) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    if (lVar8 == lVar14) {
      return;
    }
  }
  else if (lVar8 == *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Could not recover jumptable at 0x00e45fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

