// rglMatrix_frame::transform_to_parent(rglMatrix_frame const&) const  Linux 0xed4480

/* rglMatrix_frame::transform_to_parent(rglMatrix_frame const&) const */

void rglMatrix_frame::transform_to_parent
               (void *result,rglMatrix_frame *this,rglMatrix_frame *param_3)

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
  long in_FS_OFFSET;
  ulong local_40;
  ulong local_30;
  ulong local_20;
  
  fVar1 = *(float *)(this + 8);
  fVar2 = *(float *)(this + 0x18);
  fVar3 = *(float *)(param_3 + 0x30);
  fVar4 = *(float *)(param_3 + 0x34);
  fVar5 = *(float *)(this + 0x28);
  fVar6 = *(float *)(this + 4);
  fVar7 = *(float *)(this + 0x14);
  fVar8 = *(float *)(param_3 + 0x38);
  fVar9 = *(float *)this;
  fVar10 = *(float *)(this + 0x10);
  fVar11 = *(float *)(this + 0x20);
  fVar12 = *(float *)(this + 0x24);
  lVar19 = *(long *)(in_FS_OFFSET + 0x28);
  fVar13 = *(float *)(this + 0x38);
  fVar14 = *(float *)(param_3 + 0x28);
  fVar15 = *(float *)(param_3 + 0x24);
  fVar16 = *(float *)(param_3 + 0x20);
  *(ulong *)((long)result + 0x30) =
       CONCAT44(fVar4 * fVar7 + fVar3 * fVar6 + fVar8 * fVar12 + *(float *)(this + 0x34),
                fVar8 * fVar11 + fVar4 * fVar10 + fVar3 * fVar9 + *(float *)(this + 0x30));
  *(ulong *)((long)result + 0x38) =
       (ulong)(uint)(fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * fVar8 + fVar13);
  fVar3 = *(float *)(param_3 + 0x18);
  fVar4 = *(float *)(param_3 + 0x14);
  fVar8 = *(float *)(param_3 + 0x10);
  fVar13 = *(float *)(param_3 + 8);
  fVar17 = *(float *)param_3;
  fVar18 = *(float *)(param_3 + 4);
  local_40 = (ulong)(uint)(fVar2 * fVar18 + fVar1 * fVar17 + fVar5 * fVar13);
  *(ulong *)result =
       CONCAT44(fVar12 * fVar13 + fVar7 * fVar18 + fVar6 * fVar17,
                fVar13 * fVar11 + fVar18 * fVar10 + fVar17 * fVar9);
  local_30 = (ulong)(uint)(fVar1 * fVar8 + fVar2 * fVar4 + fVar5 * fVar3);
  local_20 = (ulong)(uint)(fVar1 * fVar16 + fVar2 * fVar15 + fVar5 * fVar14);
  lVar20 = *(long *)(in_FS_OFFSET + 0x28);
  *(ulong *)((long)result + 8) = local_40;
  *(ulong *)((long)result + 0x10) =
       CONCAT44(fVar6 * fVar8 + fVar7 * fVar4 + fVar12 * fVar3,
                fVar8 * fVar9 + fVar4 * fVar10 + fVar3 * fVar11);
  *(ulong *)((long)result + 0x18) = local_30;
  *(ulong *)((long)result + 0x20) =
       CONCAT44(fVar7 * fVar15 + fVar6 * fVar16 + fVar12 * fVar14,
                fVar15 * fVar10 + fVar16 * fVar9 + fVar14 * fVar11);
  *(ulong *)((long)result + 0x28) = local_20;
  if (lVar19 != lVar20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

