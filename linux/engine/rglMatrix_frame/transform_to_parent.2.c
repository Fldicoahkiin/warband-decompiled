// rglMatrix_frame::transform_to_parent(rglMatrix_frame const&) const  Linux 0xed4480

/* rglMatrix_frame::transform_to_parent(rglMatrix_frame const&) const */

void rglMatrix_frame::transform_to_parent(rglMatrix_frame *param_1)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  long lVar19;
  long lVar20;
  float *in_RDX;
  float *in_RSI;
  long in_FS_OFFSET;
  ulong local_40;
  ulong local_30;
  ulong local_20;
  
  fVar1 = in_RSI[2];
  fVar2 = in_RSI[6];
  fVar3 = in_RDX[0xc];
  fVar4 = in_RDX[0xd];
  fVar5 = in_RSI[10];
  fVar6 = in_RSI[1];
  fVar7 = in_RSI[5];
  fVar8 = in_RDX[0xe];
  fVar9 = *in_RSI;
  fVar10 = in_RSI[4];
  fVar11 = in_RSI[8];
  fVar12 = in_RSI[9];
  lVar19 = *(long *)(in_FS_OFFSET + 0x28);
  fVar13 = in_RSI[0xe];
  fVar14 = in_RDX[10];
  fVar15 = in_RDX[9];
  fVar16 = in_RDX[8];
  *(ulong *)(param_1 + 0x30) =
       CONCAT44(fVar4 * fVar7 + fVar3 * fVar6 + fVar8 * fVar12 + in_RSI[0xd],
                fVar8 * fVar11 + fVar4 * fVar10 + fVar3 * fVar9 + in_RSI[0xc]);
  *(ulong *)(param_1 + 0x38) = (ulong)(uint)(fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * fVar8 + fVar13)
  ;
  fVar3 = in_RDX[6];
  fVar4 = in_RDX[5];
  fVar8 = in_RDX[4];
  fVar13 = in_RDX[2];
  fVar17 = *in_RDX;
  fVar18 = in_RDX[1];
  local_40 = (ulong)(uint)(fVar2 * fVar18 + fVar1 * fVar17 + fVar5 * fVar13);
  *(ulong *)param_1 =
       CONCAT44(fVar12 * fVar13 + fVar7 * fVar18 + fVar6 * fVar17,
                fVar13 * fVar11 + fVar18 * fVar10 + fVar17 * fVar9);
  local_30 = (ulong)(uint)(fVar1 * fVar8 + fVar2 * fVar4 + fVar5 * fVar3);
  local_20 = (ulong)(uint)(fVar1 * fVar16 + fVar2 * fVar15 + fVar5 * fVar14);
  lVar20 = *(long *)(in_FS_OFFSET + 0x28);
  *(ulong *)(param_1 + 8) = local_40;
  *(ulong *)(param_1 + 0x10) =
       CONCAT44(fVar6 * fVar8 + fVar7 * fVar4 + fVar12 * fVar3,
                fVar8 * fVar9 + fVar4 * fVar10 + fVar3 * fVar11);
  *(ulong *)(param_1 + 0x18) = local_30;
  *(ulong *)(param_1 + 0x20) =
       CONCAT44(fVar7 * fVar15 + fVar6 * fVar16 + fVar12 * fVar14,
                fVar15 * fVar10 + fVar16 * fVar9 + fVar14 * fVar11);
  *(ulong *)(param_1 + 0x28) = local_20;
  if (lVar19 != lVar20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

