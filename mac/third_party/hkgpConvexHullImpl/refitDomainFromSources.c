// hkgpConvexHullImpl::refitDomainFromSources()  macOS 0x100006a90

void FUN_100006a90(long param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  undefined *puVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  puVar5 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_3 != 0) {
    fVar13 = *param_2;
    fVar11 = param_2[1];
    fVar12 = param_2[2];
    fVar7 = param_2[3];
    fVar10 = fVar13;
    fVar14 = fVar11;
    fVar15 = fVar12;
    if (1 < param_3) {
      param_2 = param_2 + 7;
      param_3 = param_3 + -1;
      fVar8 = fVar7;
      do {
        fVar9 = param_2[-3];
        fVar1 = param_2[-2];
        if (fVar9 <= fVar10) {
          fVar10 = fVar9;
        }
        if (fVar1 <= fVar14) {
          fVar14 = fVar1;
        }
        fVar2 = param_2[-1];
        if (fVar2 <= fVar15) {
          fVar15 = fVar2;
        }
        fVar3 = *param_2;
        if (fVar3 <= fVar8) {
          fVar8 = fVar3;
        }
        if (fVar13 <= fVar9) {
          fVar13 = fVar9;
        }
        if (fVar11 <= fVar1) {
          fVar11 = fVar1;
        }
        if (fVar12 <= fVar2) {
          fVar12 = fVar2;
        }
        if (fVar7 <= fVar3) {
          fVar7 = fVar3;
        }
        param_2 = param_2 + 4;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    if (((((3.40282e+38 < fVar11 || 3.40282e+38 < fVar13) || fVar10 < -3.40282e+38) ||
         3.40282e+38 < fVar12) || fVar14 < -3.40282e+38) || fVar15 < -3.40282e+38) {
      FUN_1007f0e10(local_250,local_238,0x200);
      FUN_1008177c0(local_250,"Input domain out of range");
      iVar6 = FUN_100812210(0x405a2174,local_238,
                            "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                            ,0x23c);
      if (iVar6 != 0) {
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      FUN_1007f0eb0(local_250);
    }
    fVar13 = fVar13 - fVar10;
    fVar11 = fVar11 - fVar14;
    fVar12 = fVar12 - fVar15;
    if (fVar13 <= 2e-05) {
      fVar13 = 2e-05;
    }
    if (fVar11 <= 2e-05) {
      fVar11 = 2e-05;
    }
    if (fVar12 <= 2e-05) {
      fVar12 = 2e-05;
    }
    fVar13 = fVar13 * 0.5;
    fVar11 = fVar11 * 0.5;
    fVar12 = fVar12 * 0.5;
    fVar7 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                   0x7f000000U - (int)fVar13);
    fVar7 = (2.0 - fVar13 * fVar7) * fVar7;
    fVar7 = (2.0 - fVar13 * fVar7) * fVar7;
    fVar8 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                   0x7f000000U - (int)fVar11);
    fVar8 = (2.0 - fVar11 * fVar8) * fVar8;
    fVar8 = (2.0 - fVar11 * fVar8) * fVar8;
    fVar9 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                   0x7f000000U - (int)fVar12);
    fVar9 = (2.0 - fVar12 * fVar9) * fVar9;
    fVar9 = (2.0 - fVar12 * fVar9) * fVar9;
    *(float *)(param_1 + 0x110) = fVar10 + fVar13;
    *(float *)(param_1 + 0x114) = fVar14 + fVar11;
    *(float *)(param_1 + 0x118) = fVar15 + fVar12;
    *(ulong *)(param_1 + 0x120) =
         CONCAT44((2.0 - fVar11 * fVar8) * fVar8,(2.0 - fVar13 * fVar7) * fVar7);
    *(float *)(param_1 + 0x128) = (2.0 - fVar12 * fVar9) * fVar9;
    *(undefined4 *)(param_1 + 300) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
    fVar11 = *(float *)(param_1 + 0x120) * 8191.0;
    fVar12 = *(float *)(param_1 + 0x124) * 8191.0;
    fVar7 = *(float *)(param_1 + 0x128) * 8191.0;
    fVar10 = *(float *)(param_1 + 300) * 8191.0;
    *(float *)(param_1 + 0x120) = fVar11;
    *(float *)(param_1 + 0x124) = fVar12;
    *(float *)(param_1 + 0x128) = fVar7;
    *(float *)(param_1 + 300) = fVar10;
    fVar13 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                    0x7f000000U - (int)fVar11);
    fVar13 = (2.0 - fVar11 * fVar13) * fVar13;
    fVar13 = (2.0 - fVar11 * fVar13) * fVar13;
    *(float *)(param_1 + 0x130) = (2.0 - fVar11 * fVar13) * fVar13;
    fVar13 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                    0x7f000000U - (int)fVar12);
    fVar13 = (2.0 - fVar12 * fVar13) * fVar13;
    fVar13 = (2.0 - fVar12 * fVar13) * fVar13;
    *(float *)(param_1 + 0x134) = (2.0 - fVar12 * fVar13) * fVar13;
    fVar13 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                    0x7f000000U - (int)fVar7);
    fVar13 = (2.0 - fVar7 * fVar13) * fVar13;
    fVar13 = (2.0 - fVar7 * fVar13) * fVar13;
    *(float *)(param_1 + 0x138) = (2.0 - fVar7 * fVar13) * fVar13;
    fVar13 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                    0x7f000000U - (int)fVar10);
    fVar13 = (2.0 - fVar10 * fVar13) * fVar13;
    fVar13 = (2.0 - fVar10 * fVar13) * fVar13;
    *(float *)(param_1 + 0x13c) = (2.0 - fVar10 * fVar13) * fVar13;
    *(undefined4 *)(param_1 + 0x13c) = 0x3f800000;
  }
  if (*(long *)puVar5 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

