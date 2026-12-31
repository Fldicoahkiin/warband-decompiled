// hkgpConvexHullImpl::isPointInside(hkVector4f const&, bool, float) const  Linux 0x13c9f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkgpConvexHullImpl::isPointInside(hkVector4f const&, bool, float) const */

undefined8 __thiscall
hkgpConvexHullImpl::isPointInside
          (hkgpConvexHullImpl *this,hkVector4f *param_1,bool param_2,float param_3)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 in_EAX;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  undefined7 in_register_00000011;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  if (param_2) {
    if (this[0x1ee] == (hkgpConvexHullImpl)0x0) {
      FUN_013bc1d0(this + 0x1e8);
    }
    if (0 < *(int *)(this + 0x70)) {
      pfVar5 = *(float **)(this + 0x68);
      pfVar1 = pfVar5 + (ulong)(*(int *)(this + 0x70) - 1) * 4 + 4;
      do {
        if (param_3 < pfVar5[2] * *(float *)(param_1 + 8) +
                      pfVar5[1] * *(float *)(param_1 + 4) + *pfVar5 * *(float *)param_1 + pfVar5[3])
        {
          return 0;
        }
        pfVar5 = pfVar5 + 4;
      } while (pfVar5 != pfVar1);
    }
  }
  else {
    fVar11 = (*(float *)param_1 - *(float *)(this + 0x110)) * *(float *)(this + 0x120);
    fVar14 = (*(float *)(param_1 + 4) - *(float *)(this + 0x114)) * *(float *)(this + 0x124);
    fVar15 = (*(float *)(param_1 + 8) - *(float *)(this + 0x118)) * *(float *)(this + 0x128);
    fVar16 = (*(float *)(param_1 + 0xc) - *(float *)(this + 0x11c)) * *(float *)(this + 300);
    auVar2._4_4_ = -(uint)(8191.0 < fVar14);
    auVar2._0_4_ = -(uint)(8191.0 < fVar11);
    auVar2._8_4_ = -(uint)(8191.0 < fVar15);
    auVar2._12_4_ = -(uint)(8191.0 < fVar16);
    uVar6 = movmskps((int)CONCAT71(in_register_00000011,param_2),auVar2);
    auVar13._4_4_ = -(uint)(fVar14 < DAT_014f7a40._4_4_);
    auVar13._0_4_ = -(uint)(fVar11 < (float)DAT_014f7a40);
    auVar13._8_4_ = -(uint)(fVar15 < DAT_014f7a40._8_4_);
    auVar13._12_4_ = -(uint)(fVar16 < DAT_014f7a40._12_4_);
    uVar4 = movmskps(in_EAX,auVar13);
    auVar12._0_4_ = (uint)fVar11 & -(uint)(fVar11 < 8191.0);
    auVar12._4_4_ = (uint)fVar14 & -(uint)(fVar14 < 8191.0);
    auVar12._8_4_ = (uint)fVar15 & -(uint)(fVar15 < 8191.0);
    auVar12._12_4_ = (uint)fVar16 & -(uint)(fVar16 < 8191.0);
    auVar3._8_4_ = ~-(uint)(fVar15 < 8191.0) & 0x45fff800;
    auVar3._0_8_ = CONCAT44(~-(uint)(fVar14 < 8191.0),~-(uint)(fVar11 < 8191.0)) &
                   0x45fff80045fff800;
    auVar3._12_4_ = ~-(uint)(fVar16 < 8191.0) & 0x45fff800;
    auVar13 = maxps(auVar12 | auVar3,_DAT_014f7a40);
    fVar11 = auVar13._0_4_;
    fVar14 = auVar13._4_4_;
    fVar15 = auVar13._8_4_;
    fVar11 = (float)((uint)(fVar11 - (float)0x3f000000) & -(uint)(fVar11 < 0.0) |
                    ~-(uint)(fVar11 < 0.0) & (uint)(fVar11 + (float)0x3f000000));
    fVar14 = (float)((uint)(fVar14 - (float)0x3f000000) & -(uint)(fVar14 < 0.0) |
                    ~-(uint)(fVar14 < 0.0) & (uint)(fVar14 + (float)0x3f000000));
    fVar15 = (float)((uint)(fVar15 - (float)0x3f000000) & -(uint)(fVar15 < 0.0) |
                    ~-(uint)(fVar15 < 0.0) & (uint)(fVar15 + (float)0x3f000000));
    if (((uVar6 | uVar4) & 7) != 0) {
      return 0;
    }
    plVar7 = *(long **)(this + 0x48);
    if (plVar7 != (long *)0x0) {
      lVar10 = (long)(int)(-(uint)((float)0x4f000000 <= fVar11) ^ (int)fVar11);
      lVar8 = (long)(int)(-(uint)((float)0x4f000000 <= fVar15) ^ (int)fVar15);
      lVar9 = (long)(int)(-(uint)((float)0x4f000000 <= fVar14) ^ (int)fVar14);
      if (0 < (int)plVar7[9] * lVar8 +
              (int)plVar7[8] * lVar10 + *(int *)((long)plVar7 + 0x44) * lVar9 + plVar7[10]) {
        return 0;
      }
      while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
        if (0 < *(int *)(plVar7 + 8) * lVar10 + *(int *)((long)plVar7 + 0x44) * lVar9 +
                *(int *)(plVar7 + 9) * lVar8 + plVar7[10]) {
                    /* WARNING: Read-only address (ram,0x014f7a40) is written */
          return 0;
        }
      }
    }
  }
                    /* WARNING: Read-only address (ram,0x014f7a40) is written */
  return 1;
}

