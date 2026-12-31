// hkVector4f const& hkgpConvexHullImpl::getCentroid<hkgpConvexHullImpl::PositionAsTransform>() const  macOS 0x100005200

float * FUN_100005200(long param_1)

{
  float *pfVar1;
  long *plVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  pfVar1 = (float *)(param_1 + 0xa0);
  if ((*(float *)(param_1 + 0xac) == 3.40282e+38) && (!NAN(*(float *)(param_1 + 0xac)))) {
    *(undefined8 *)(param_1 + 0xa8) = 0;
    pfVar1[0] = 0.0;
    pfVar1[1] = 0.0;
    plVar2 = *(long **)(param_1 + 0x30);
    if (plVar2 != (long *)0x0) {
      fVar3 = 0.0;
      fVar4 = 0.0;
      fVar5 = 0.0;
      fVar6 = 0.0;
      do {
        fVar3 = fVar3 + *(float *)(param_1 + 0x130) * (float)(int)plVar2[4] +
                        *(float *)(param_1 + 0x110);
        fVar4 = fVar4 + *(float *)(param_1 + 0x134) * (float)*(int *)((long)plVar2 + 0x24) +
                        *(float *)(param_1 + 0x114);
        fVar5 = fVar5 + (float)(int)plVar2[5] * *(float *)(param_1 + 0x138) +
                        *(float *)(param_1 + 0x118);
        fVar6 = fVar6 + *(float *)(param_1 + 0x13c) * 0.0 + *(float *)(param_1 + 0x11c);
        *pfVar1 = fVar3;
        *(float *)(param_1 + 0xa4) = fVar4;
        *(float *)(param_1 + 0xa8) = fVar5;
        *(float *)(param_1 + 0xac) = fVar6;
        plVar2 = (long *)*plVar2;
      } while (plVar2 != (long *)0x0);
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      fVar3 = 1.0 / (float)*(int *)(param_1 + 0x38);
      *pfVar1 = fVar3 * *pfVar1;
      *(float *)(param_1 + 0xa4) = fVar3 * *(float *)(param_1 + 0xa4);
      *(float *)(param_1 + 0xa8) = fVar3 * *(float *)(param_1 + 0xa8);
      *(float *)(param_1 + 0xac) = fVar3 * *(float *)(param_1 + 0xac);
    }
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  return pfVar1;
}

