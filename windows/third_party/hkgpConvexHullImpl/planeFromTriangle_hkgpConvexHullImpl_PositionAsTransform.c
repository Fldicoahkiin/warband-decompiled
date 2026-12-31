// hkVector4f hkgpConvexHullImpl::planeFromTriangle<hkgpConvexHullImpl::PositionAsTransform>(hkgpConvexHullImpl::Triangle const*, bool) const  Windows 0x765b40

float * __fastcall FUN_00765b40(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  
  pfVar1 = (float *)(param_1 + 0x60);
  if (*(float *)(param_1 + 0x6c) == 3.40282e+38) {
    *pfVar1 = DAT_02dad250;
    *(undefined4 *)(param_1 + 100) = DAT_02dad254;
    *(undefined4 *)(param_1 + 0x68) = DAT_02dad258;
    *(undefined4 *)(param_1 + 0x6c) = DAT_02dad25c;
    piVar5 = *(int **)(param_1 + 0x14);
    if (piVar5 != (int *)0x0) {
      do {
        iVar2 = piVar5[9];
        iVar3 = piVar5[10];
        *pfVar1 = *pfVar1 + *(float *)(param_1 + 0xd0) +
                            *(float *)(param_1 + 0xf0) * (float)piVar5[8];
        *(float *)(param_1 + 100) =
             *(float *)(param_1 + 100) +
             *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0xf4) * (float)iVar2;
        *(float *)(param_1 + 0x68) =
             *(float *)(param_1 + 0x68) +
             *(float *)(param_1 + 0xf8) * (float)iVar3 + *(float *)(param_1 + 0xd8);
        *(float *)(param_1 + 0x6c) =
             *(float *)(param_1 + 0x6c) +
             *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xfc) * 0.0;
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      fVar4 = 1.0 / (float)*(int *)(param_1 + 0x18);
      *pfVar1 = fVar4 * *pfVar1;
      *(float *)(param_1 + 100) = *(float *)(param_1 + 100) * fVar4;
      *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) * fVar4;
      *(float *)(param_1 + 0x6c) = fVar4 * *(float *)(param_1 + 0x6c);
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  return pfVar1;
}

