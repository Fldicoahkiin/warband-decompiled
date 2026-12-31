// rglMatrix_frame::transform_to_local(rglMatrix_frame const&) const  Linux 0x1055b80

/* rglMatrix_frame::transform_to_local(rglMatrix_frame const&) const */

void rglMatrix_frame::transform_to_local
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
  long lVar16;
  long lVar17;
  long in_FS_OFFSET;
  float fVar18;
  float fVar19;
  float fVar20;
  ulong local_40;
  ulong local_30;
  ulong local_20;
  
  fVar19 = *(float *)(param_3 + 0x34) - *(float *)(this + 0x34);
  fVar20 = *(float *)(param_3 + 0x30) - *(float *)(this + 0x30);
  fVar18 = *(float *)(param_3 + 0x38) - *(float *)(this + 0x38);
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 8);
  lVar16 = *(long *)(in_FS_OFFSET + 0x28);
  fVar4 = *(float *)(this + 0x10);
  fVar5 = *(float *)(this + 0x14);
  fVar6 = *(float *)(this + 0x20);
  fVar7 = *(float *)(this + 0x24);
  fVar8 = *(float *)(this + 0x18);
  fVar9 = *(float *)(this + 0x28);
  fVar10 = *(float *)(param_3 + 8);
  fVar11 = *(float *)param_3;
  *(ulong *)((long)result + 0x30) =
       CONCAT44(fVar18 * fVar8 + fVar20 * fVar4 + fVar19 * fVar5,
                fVar20 * fVar1 + fVar19 * fVar2 + fVar18 * fVar3);
  fVar12 = *(float *)(param_3 + 4);
  *(ulong *)((long)result + 0x38) = (ulong)(uint)(fVar18 * fVar9 + fVar19 * fVar7 + fVar20 * fVar6);
  fVar18 = *(float *)(param_3 + 0x18);
  fVar19 = *(float *)(param_3 + 0x10);
  fVar20 = *(float *)(param_3 + 0x14);
  fVar13 = *(float *)(param_3 + 0x28);
  fVar14 = *(float *)(param_3 + 0x20);
  fVar15 = *(float *)(param_3 + 0x24);
  local_40 = (ulong)(uint)(fVar6 * fVar11 + fVar7 * fVar12 + fVar9 * fVar10);
  *(ulong *)result =
       CONCAT44(fVar5 * fVar12 + fVar4 * fVar11 + fVar8 * fVar10,
                fVar12 * fVar2 + fVar11 * fVar1 + fVar10 * fVar3);
  local_30 = (ulong)(uint)(fVar6 * fVar19 + fVar7 * fVar20 + fVar9 * fVar18);
  local_20 = (ulong)(uint)(fVar7 * fVar15 + fVar6 * fVar14 + fVar9 * fVar13);
  *(ulong *)((long)result + 8) = local_40;
  lVar17 = *(long *)(in_FS_OFFSET + 0x28);
  *(ulong *)((long)result + 0x10) =
       CONCAT44(fVar4 * fVar19 + fVar5 * fVar20 + fVar8 * fVar18,
                fVar19 * fVar1 + fVar20 * fVar2 + fVar18 * fVar3);
  *(ulong *)((long)result + 0x18) = local_30;
  *(ulong *)((long)result + 0x20) =
       CONCAT44(fVar8 * fVar13 + fVar5 * fVar15 + fVar4 * fVar14,
                fVar13 * fVar3 + fVar15 * fVar2 + fVar14 * fVar1);
  *(ulong *)((long)result + 0x28) = local_20;
  if (lVar16 != lVar17) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

