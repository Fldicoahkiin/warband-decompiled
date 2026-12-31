// rglManifold_body::set_frame(rglMatrix_frame const&)  Linux 0xe45e60

/* rglManifold_body::set_frame(rglMatrix_frame const&) */

void __thiscall rglManifold_body::set_frame(rglManifold_body *this,rglMatrix_frame *param_1)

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
  undefined8 *puVar13;
  ulong in_R8;
  long lVar14;
  long in_FS_OFFSET;
  float in_XMM1_Da;
  undefined4 in_XMM1_Db;
  
  lVar8 = *(long *)(in_FS_OFFSET + 0x28);
  lVar14 = *(long *)(this + 0x58) - (long)*(undefined8 **)(this + 0x50);
  if (lVar14 >> 4 != 0) {
    pfVar9 = *(float **)(this + 0x68);
    pfVar11 = pfVar9;
    puVar13 = *(undefined8 **)(this + 0x50);
    do {
      fVar1 = *pfVar11;
      pfVar12 = pfVar11 + 4;
      fVar2 = pfVar11[1];
      fVar3 = *(float *)(param_1 + 8);
      fVar4 = *(float *)(param_1 + 0x18);
      fVar5 = pfVar11[2];
      fVar6 = *(float *)(param_1 + 0x28);
      in_XMM1_Db = 0;
      fVar7 = *(float *)(param_1 + 0x38);
      in_XMM1_Da = *(float *)(param_1 + 0x14) * fVar2 + *(float *)(param_1 + 4) * fVar1 +
                   *(float *)(param_1 + 0x24) * fVar5 + *(float *)(param_1 + 0x34);
      *puVar13 = CONCAT44(in_XMM1_Da,
                          fVar5 * *(float *)(param_1 + 0x20) +
                          fVar2 * *(float *)(param_1 + 0x10) + fVar1 * *(float *)param_1 +
                          *(float *)(param_1 + 0x30));
      in_R8 = in_R8 & 0xffffffff00000000 |
              (ulong)(uint)(fVar3 * fVar1 + fVar4 * fVar2 + fVar6 * fVar5 + fVar7);
      puVar13[1] = in_R8;
      pfVar11 = pfVar12;
      puVar13 = puVar13 + 2;
    } while ((float *)(lVar14 + (long)pfVar9) != pfVar12);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar10 = (**(code **)(*(long *)this + 0x68))(this);
    *(undefined8 *)(this + 0x30) = uVar10;
    *(ulong *)(this + 0x38) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    uVar10 = (**(code **)(*(long *)this + 0x70))(this);
    lVar14 = *(long *)(in_FS_OFFSET + 0x28);
    *(undefined8 *)(this + 0x40) = uVar10;
    *(ulong *)(this + 0x48) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    if (lVar8 == lVar14) {
      return;
    }
  }
  else if (lVar8 == *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Could not recover jumptable at 0x00e45fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(this);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

