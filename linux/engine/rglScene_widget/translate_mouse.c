// rglScene_widget::translate_mouse(rglVec3&, rglVec3&)  Linux 0x1056720

/* rglScene_widget::translate_mouse(rglVec3&, rglVec3&) */

void __thiscall
rglScene_widget::translate_mouse(rglScene_widget *this,rglVec3 *param_1,rglVec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float in_XMM6_Da;
  float in_XMM7_Da;
  
  fVar1 = *(float *)(this + 0x4f0);
  lVar5 = *(long *)(in_FS_OFFSET + 0x28);
  fVar7 = -fVar1;
  fVar8 = ((DAT_020b0204 - *(float *)(this + 0x1a8)) / *(float *)(this + 0x1b8)) *
          (*(float *)(this + 0x4e8) - *(float *)(this + 0x4ec)) + *(float *)(this + 0x4ec);
  fVar9 = ((DAT_020b0200 - *(float *)(this + 0x1a4)) / *(float *)(this + 0x1b4)) *
          (*(float *)(this + 0x4e4) - *(float *)(this + 0x4e0)) + *(float *)(this + 0x4e0);
  fVar6 = *(float *)(this + 0x4f4);
  if (this[0x3d8] != (rglScene_widget)0x0) {
    in_XMM7_Da = (fVar9 * fVar6) / fVar1;
    in_XMM6_Da = (fVar8 * fVar6) / fVar1;
  }
  fVar1 = *(float *)(this + 0x4a8);
  fVar2 = *(float *)(this + 0x4b8);
  fVar6 = -fVar6;
  fVar3 = *(float *)(this + 0x4c8);
  fVar4 = *(float *)(this + 0x4d8);
  *(ulong *)param_1 =
       CONCAT44(*(float *)(this + 0x4b4) * fVar8 + *(float *)(this + 0x4a4) * fVar9 +
                *(float *)(this + 0x4c4) * fVar7 + *(float *)(this + 0x4d4),
                fVar7 * *(float *)(this + 0x4c0) +
                fVar8 * *(float *)(this + 0x4b0) + fVar9 * *(float *)(this + 0x4a0) +
                *(float *)(this + 0x4d0));
  *(ulong *)(param_1 + 8) = (ulong)(uint)(fVar1 * fVar9 + fVar2 * fVar8 + fVar3 * fVar7 + fVar4);
  fVar1 = *(float *)(this + 0x4a8);
  fVar7 = *(float *)(this + 0x4b8);
  fVar8 = *(float *)(this + 0x4c8);
  fVar9 = *(float *)(this + 0x4d8);
  *(ulong *)param_2 =
       CONCAT44(*(float *)(this + 0x4b4) * in_XMM6_Da + *(float *)(this + 0x4a4) * in_XMM7_Da +
                *(float *)(this + 0x4c4) * fVar6 + *(float *)(this + 0x4d4),
                fVar6 * *(float *)(this + 0x4c0) +
                in_XMM6_Da * *(float *)(this + 0x4b0) + in_XMM7_Da * *(float *)(this + 0x4a0) +
                *(float *)(this + 0x4d0));
  *(ulong *)(param_2 + 8) =
       (ulong)(uint)(fVar1 * in_XMM7_Da + fVar7 * in_XMM6_Da + fVar8 * fVar6 + fVar9);
  if (lVar5 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

