// rglCamera::get_view_matrix() const  Linux 0xe32260

/* rglCamera::get_view_matrix() const */

void rglCamera::get_view_matrix(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  long lVar10;
  long lVar11;
  long in_RSI;
  undefined8 *in_RDI;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  ulong local_90;
  ulong local_80;
  ulong local_70;
  undefined8 local_60;
  
  fVar1 = *(float *)(in_RSI + 0xe8);
  fVar2 = *(float *)(in_RSI + 0xec);
  fVar12 = 0.0 - *(float *)(in_RSI + 0xfc);
  fVar3 = *(float *)(in_RSI + 0xf0);
  fVar14 = 0.0 - *(float *)(in_RSI + 0xf8);
  fVar4 = *(float *)(in_RSI + 0xd8);
  fVar13 = 0.0 - *(float *)(in_RSI + 0x100);
  fVar5 = *(float *)(in_RSI + 0xe0);
  fVar6 = *(float *)(in_RSI + 0xcc);
  lVar10 = *(long *)(in_FS_OFFSET + 0x28);
  fVar7 = *(float *)(in_RSI + 0xdc);
  fVar8 = *(float *)(in_RSI + 200);
  fVar9 = *(float *)(in_RSI + 0xd0);
  local_70 = (ulong)(uint)(fVar1 * 0.0 + fVar2 * 0.0 + fVar3);
  in_RDI[4] = CONCAT44(fVar5 + fVar4 * 0.0 + fVar7 * 0.0,fVar9 + fVar8 * 0.0 + fVar6 * 0.0);
  local_90 = (ulong)(uint)(fVar2 * 0.0 + fVar1 + fVar3 * 0.0);
  local_80 = (ulong)(uint)(fVar2 + fVar1 * 0.0 + fVar3 * 0.0);
  *in_RDI = CONCAT44(fVar7 * 0.0 + fVar4 + fVar5 * 0.0,fVar6 * 0.0 + fVar8 + fVar9 * 0.0);
  local_60 = CONCAT44(0x3f800000,fVar12 * fVar2 + fVar14 * fVar1 + fVar13 * fVar3);
  in_RDI[2] = CONCAT44(fVar7 + fVar4 * 0.0 + fVar5 * 0.0,fVar6 + fVar8 * 0.0 + fVar9 * 0.0);
  in_RDI[6] = CONCAT44(fVar12 * fVar7 + fVar14 * fVar4 + fVar13 * fVar5,
                       fVar12 * fVar6 + fVar14 * fVar8 + fVar13 * fVar9);
  in_RDI[5] = local_70;
  lVar11 = *(long *)(in_FS_OFFSET + 0x28);
  in_RDI[1] = local_90;
  in_RDI[3] = local_80;
  in_RDI[7] = local_60;
  if (lVar10 != lVar11) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

