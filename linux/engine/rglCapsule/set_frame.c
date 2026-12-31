// rglCapsule::set_frame(rglMatrix_frame const&)  Linux 0xdf40d0

/* rglCapsule::set_frame(rglMatrix_frame const&) */

void __thiscall rglCapsule::set_frame(rglCapsule *this,rglMatrix_frame *param_1)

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
  long lVar18;
  long in_FS_OFFSET;
  
  fVar1 = *(float *)(this + 0x70);
  fVar2 = *(float *)(this + 0x74);
  fVar3 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 0x10);
  fVar5 = *(float *)(param_1 + 0x20);
  fVar6 = *(float *)(param_1 + 0x30);
  lVar18 = *(long *)(in_FS_OFFSET + 0x28);
  fVar7 = *(float *)(param_1 + 4);
  fVar8 = *(float *)(param_1 + 0x14);
  fVar9 = *(float *)(param_1 + 0x24);
  fVar10 = *(float *)(param_1 + 8);
  fVar11 = *(float *)(param_1 + 0x18);
  fVar12 = *(float *)(param_1 + 0x28);
  fVar13 = *(float *)(param_1 + 0x34);
  fVar14 = *(float *)(param_1 + 0x38);
  fVar15 = *(float *)(this + 0x84);
  fVar16 = *(float *)(this + 0x88);
  *(ulong *)(this + 0x50) =
       CONCAT44(fVar2 * fVar8 + fVar1 * fVar7 + *(float *)(this + 0x78) * fVar9 + fVar13,
                *(float *)(this + 0x78) * fVar5 + fVar1 * fVar3 + fVar2 * fVar4 + fVar6);
  fVar17 = *(float *)(this + 0x80);
  *(ulong *)(this + 0x58) =
       (ulong)(uint)(fVar2 * fVar11 + fVar1 * fVar10 + *(float *)(this + 0x78) * fVar12 + fVar14);
  *(ulong *)(this + 0x60) =
       CONCAT44(fVar13 + fVar9 * fVar16 + fVar8 * fVar15 + fVar7 * fVar17,
                fVar6 + fVar5 * fVar16 + fVar4 * fVar15 + fVar3 * fVar17);
  *(ulong *)(this + 0x68) =
       (ulong)(uint)(fVar12 * fVar16 + fVar11 * fVar15 + fVar10 * fVar17 + fVar14);
  if (*(code **)(*(long *)this + 0x78) == refresh_min_max) {
    if (lVar18 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
  }
  else if (lVar18 == *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Could not recover jumptable at 0x00df4284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x78))();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

