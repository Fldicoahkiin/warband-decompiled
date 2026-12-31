// rglMeta_mesh::render(rglRender_context*, rglMatrix_frame const&)  Linux 0xe15690

/* rglMeta_mesh::render(rglRender_context*, rglMatrix_frame const&) */

void __thiscall
rglMeta_mesh::render(rglMeta_mesh *this,rglRender_context *param_1,rglMatrix_frame *param_2)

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
  long in_FS_OFFSET;
  ulong local_80;
  ulong local_70;
  ulong local_60;
  undefined8 local_58;
  ulong local_50;
  undefined8 local_48;
  ulong local_40;
  undefined8 local_38;
  ulong local_30;
  undefined8 local_28;
  ulong local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (((*(uint *)(this + 0x108) & *(uint *)(param_1 + 0x244)) != 0) &&
     (*(int *)(this + 0xc4) < *(int *)(this + 0xc0))) {
    fVar1 = *(float *)(param_2 + 8);
    fVar2 = *(float *)(param_2 + 0x18);
    fVar3 = *(float *)(this + 0xf8);
    fVar4 = *(float *)(this + 0xfc);
    fVar5 = *(float *)(param_2 + 0x28);
    fVar6 = *(float *)(param_2 + 4);
    fVar7 = *(float *)(param_2 + 0x14);
    fVar8 = *(float *)(this + 0x100);
    fVar9 = *(float *)param_2;
    fVar10 = *(float *)(param_2 + 0x10);
    fVar11 = *(float *)(param_2 + 0x20);
    fVar12 = *(float *)(param_2 + 0x24);
    fVar13 = *(float *)(this + 0xf0);
    fVar14 = *(float *)(this + 0xec);
    local_28 = CONCAT44(fVar4 * fVar7 + fVar3 * fVar6 + fVar8 * fVar12 + *(float *)(param_2 + 0x34),
                        fVar8 * fVar11 + fVar4 * fVar10 + fVar3 * fVar9 + *(float *)(param_2 + 0x30)
                       );
    local_20 = (ulong)(uint)(fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * fVar8 +
                            *(float *)(param_2 + 0x38));
    fVar3 = *(float *)(this + 0xe8);
    fVar4 = *(float *)(this + 0xe0);
    fVar8 = *(float *)(this + 0xdc);
    fVar15 = *(float *)(this + 0xd8);
    fVar16 = *(float *)(this + 0xd0);
    fVar17 = *(float *)(this + 200);
    fVar18 = *(float *)(this + 0xcc);
    local_58 = CONCAT44(fVar12 * fVar16 + fVar7 * fVar18 + fVar6 * fVar17,
                        fVar16 * fVar11 + fVar18 * fVar10 + fVar17 * fVar9);
    local_80 = (ulong)(uint)(fVar2 * fVar18 + fVar1 * fVar17 + fVar5 * fVar16);
    local_70 = (ulong)(uint)(fVar1 * fVar15 + fVar2 * fVar8 + fVar5 * fVar4);
    local_60 = (ulong)(uint)(fVar1 * fVar3 + fVar2 * fVar14 + fVar5 * fVar13);
    local_50 = local_80;
    local_48 = CONCAT44(fVar6 * fVar15 + fVar7 * fVar8 + fVar12 * fVar4,
                        fVar15 * fVar9 + fVar8 * fVar10 + fVar4 * fVar11);
    local_40 = local_70;
    local_38 = CONCAT44(fVar7 * fVar14 + fVar6 * fVar3 + fVar12 * fVar13,
                        fVar14 * fVar10 + fVar3 * fVar9 + fVar13 * fVar11);
    local_30 = local_60;
    rglMesh_lod::render((rglMesh_lod *)(this + (long)*(int *)(this + 0xc4) * 0x18 + 0x48),param_1,
                        (rglMatrix_frame *)&local_58);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

