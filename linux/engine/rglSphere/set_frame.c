// rglSphere::set_frame(rglMatrix_frame const&)  Linux 0xdf3fb0

/* rglSphere::set_frame(rglMatrix_frame const&) */

void __thiscall rglSphere::set_frame(rglSphere *this,rglMatrix_frame *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  code *UNRECOVERED_JUMPTABLE;
  long lVar9;
  undefined8 uVar10;
  long in_FS_OFFSET;
  float fVar11;
  undefined4 uVar12;
  
  fVar1 = *(float *)(this + 0x50);
  fVar2 = *(float *)(this + 0x54);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(this + 0x58);
  fVar6 = *(float *)(param_1 + 0x28);
  lVar8 = *(long *)(in_FS_OFFSET + 0x28);
  uVar12 = 0;
  fVar7 = *(float *)(param_1 + 0x38);
  fVar11 = *(float *)(param_1 + 0x14) * fVar2 + *(float *)(param_1 + 4) * fVar1 +
           *(float *)(param_1 + 0x24) * fVar5 + *(float *)(param_1 + 0x34);
  *(ulong *)(this + 0x60) =
       CONCAT44(fVar11,fVar5 * *(float *)(param_1 + 0x20) +
                       fVar2 * *(float *)(param_1 + 0x10) + fVar1 * *(float *)param_1 +
                       *(float *)(param_1 + 0x30));
  *(ulong *)(this + 0x68) = (ulong)(uint)(fVar3 * fVar1 + fVar4 * fVar2 + fVar6 * fVar5 + fVar7);
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar10 = (**(code **)(*(long *)this + 0x68))();
    *(undefined8 *)(this + 0x30) = uVar10;
    *(ulong *)(this + 0x38) = CONCAT44(uVar12,fVar11);
    uVar10 = (**(code **)(*(long *)this + 0x70))(this);
    lVar9 = *(long *)(in_FS_OFFSET + 0x28);
    *(undefined8 *)(this + 0x40) = uVar10;
    *(ulong *)(this + 0x48) = CONCAT44(uVar12,fVar11);
    if (lVar8 == lVar9) {
      return;
    }
  }
  else if (lVar8 == *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Could not recover jumptable at 0x00df40c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

