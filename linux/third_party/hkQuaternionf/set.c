// hkQuaternionf::set(hkRotationf const&)  Linux 0x111e310

/* hkQuaternionf::set(hkRotationf const&) */

void __thiscall hkQuaternionf::set(hkQuaternionf *this,hkRotationf *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_28 [4];
  float local_18 [6];
  
  fVar9 = *(float *)(param_1 + 0x14);
  fVar10 = *(float *)param_1;
  fVar8 = *(float *)(param_1 + 0x28);
  fVar7 = fVar9 + fVar10 + fVar8;
  if (0.0 < fVar7) {
    fVar8 = SQRT(fVar7 + 1.0);
    fVar7 = 0.5 / fVar8;
    fVar9 = *(float *)(param_1 + 4);
    fVar10 = *(float *)(param_1 + 0x10);
    *(ulong *)this =
         CONCAT44((*(float *)(param_1 + 0x20) - *(float *)(param_1 + 8)) * fVar7,
                  (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x24)) * fVar7);
    *(ulong *)(this + 8) = CONCAT44(fVar8 * 0.5,(fVar9 - fVar10) * fVar7);
    return;
  }
  local_28[0] = 1;
  local_28[1] = 2;
  local_28[2] = 0;
  uVar1 = (ulong)(fVar10 < fVar9);
  lVar4 = (ulong)(fVar10 < fVar9) * 0x10;
  if (*(float *)(param_1 + lVar4 + uVar1 * 4) <= fVar8 &&
      fVar8 != *(float *)(param_1 + lVar4 + uVar1 * 4)) {
    lVar6 = 0x10;
    lVar5 = 0;
    lVar4 = 0x20;
    uVar1 = 2;
    lVar3 = 0;
    lVar2 = 1;
  }
  else {
    lVar3 = (long)local_28[uVar1];
    lVar2 = (long)local_28[lVar3];
    lVar5 = lVar3 << 4;
    lVar6 = lVar2 << 4;
  }
  fVar9 = SQRT(((*(float *)(param_1 + uVar1 * 4 + lVar4) + 1.0) -
               *(float *)(param_1 + lVar2 * 4 + lVar6)) - *(float *)(param_1 + lVar3 * 4 + lVar5));
  fVar10 = 0.5 / fVar9;
  local_18[uVar1] = fVar9 * 0.5;
  local_18[3] = (*(float *)(param_1 + lVar2 * 4 + lVar5) - *(float *)(param_1 + lVar3 * 4 + lVar6))
                * fVar10;
  local_18[lVar3] =
       (*(float *)(param_1 + uVar1 * 4 + lVar5) + *(float *)(param_1 + lVar3 * 4 + lVar4)) * fVar10;
  local_18[lVar2] =
       (*(float *)(param_1 + uVar1 * 4 + lVar6) + *(float *)(param_1 + lVar2 * 4 + lVar4)) * fVar10;
  *(ulong *)this = CONCAT44(local_18[1],local_18[0]);
  *(ulong *)(this + 8) = CONCAT44(local_18[3],local_18[2]);
  return;
}

