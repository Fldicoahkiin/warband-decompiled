// rglMatrix_frame::transform_to_local(rglMatrix_frame const&) const  Linux 0x1055b80

/* rglMatrix_frame::transform_to_local(rglMatrix_frame const&) const */

void rglMatrix_frame::transform_to_local(rglMatrix_frame *param_1)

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
  long lVar16;
  long lVar17;
  float *in_RDX;
  float *in_RSI;
  long in_FS_OFFSET;
  float fVar18;
  float fVar19;
  float fVar20;
  ulong local_40;
  ulong local_30;
  ulong local_20;
  
  fVar19 = in_RDX[0xd] - in_RSI[0xd];
  fVar20 = in_RDX[0xc] - in_RSI[0xc];
  fVar18 = in_RDX[0xe] - in_RSI[0xe];
  fVar1 = *in_RSI;
  fVar2 = in_RSI[1];
  fVar3 = in_RSI[2];
  lVar16 = *(long *)(in_FS_OFFSET + 0x28);
  fVar4 = in_RSI[4];
  fVar5 = in_RSI[5];
  fVar6 = in_RSI[8];
  fVar7 = in_RSI[9];
  fVar8 = in_RSI[6];
  fVar9 = in_RSI[10];
  fVar10 = in_RDX[2];
  fVar11 = *in_RDX;
  *(ulong *)(param_1 + 0x30) =
       CONCAT44(fVar18 * fVar8 + fVar20 * fVar4 + fVar19 * fVar5,
                fVar20 * fVar1 + fVar19 * fVar2 + fVar18 * fVar3);
  fVar12 = in_RDX[1];
  *(ulong *)(param_1 + 0x38) = (ulong)(uint)(fVar18 * fVar9 + fVar19 * fVar7 + fVar20 * fVar6);
  fVar18 = in_RDX[6];
  fVar19 = in_RDX[4];
  fVar20 = in_RDX[5];
  fVar13 = in_RDX[10];
  fVar14 = in_RDX[8];
  fVar15 = in_RDX[9];
  local_40 = (ulong)(uint)(fVar6 * fVar11 + fVar7 * fVar12 + fVar9 * fVar10);
  *(ulong *)param_1 =
       CONCAT44(fVar5 * fVar12 + fVar4 * fVar11 + fVar8 * fVar10,
                fVar12 * fVar2 + fVar11 * fVar1 + fVar10 * fVar3);
  local_30 = (ulong)(uint)(fVar6 * fVar19 + fVar7 * fVar20 + fVar9 * fVar18);
  local_20 = (ulong)(uint)(fVar7 * fVar15 + fVar6 * fVar14 + fVar9 * fVar13);
  *(ulong *)(param_1 + 8) = local_40;
  lVar17 = *(long *)(in_FS_OFFSET + 0x28);
  *(ulong *)(param_1 + 0x10) =
       CONCAT44(fVar4 * fVar19 + fVar5 * fVar20 + fVar8 * fVar18,
                fVar19 * fVar1 + fVar20 * fVar2 + fVar18 * fVar3);
  *(ulong *)(param_1 + 0x18) = local_30;
  *(ulong *)(param_1 + 0x20) =
       CONCAT44(fVar8 * fVar13 + fVar5 * fVar15 + fVar4 * fVar14,
                fVar13 * fVar3 + fVar15 * fVar2 + fVar14 * fVar1);
  *(ulong *)(param_1 + 0x28) = local_20;
  if (lVar16 != lVar17) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

