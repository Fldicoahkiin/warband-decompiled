// hkgpConvexHull::isVertexUsed(hkVector4f const&) const  Linux 0x13baaf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkgpConvexHull::isVertexUsed(hkVector4f const&) const */

undefined8 __thiscall hkgpConvexHull::isVertexUsed(hkgpConvexHull *this,hkVector4f *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  lVar1 = *(long *)(this + 0x10);
  fVar8 = (*(float *)param_1 - *(float *)(lVar1 + 0x110)) * *(float *)(lVar1 + 0x120);
  fVar11 = (*(float *)(param_1 + 4) - *(float *)(lVar1 + 0x114)) * *(float *)(lVar1 + 0x124);
  fVar12 = (*(float *)(param_1 + 8) - *(float *)(lVar1 + 0x118)) * *(float *)(lVar1 + 0x128);
  fVar13 = (*(float *)(param_1 + 0xc) - *(float *)(lVar1 + 0x11c)) * *(float *)(lVar1 + 300);
  plVar2 = *(long **)(lVar1 + 0x30);
  uVar4 = -(uint)(fVar8 < 8191.0);
  uVar5 = -(uint)(fVar11 < 8191.0);
  uVar6 = -(uint)(fVar12 < 8191.0);
  uVar7 = -(uint)(fVar13 < 8191.0);
  auVar9._0_4_ = (uint)fVar8 & uVar4;
  auVar9._4_4_ = (uint)fVar11 & uVar5;
  auVar9._8_4_ = (uint)fVar12 & uVar6;
  auVar9._12_4_ = (uint)fVar13 & uVar7;
  auVar10._8_4_ = ~uVar6 & 0x45fff800;
  auVar10._0_8_ = CONCAT44(~uVar5,~uVar4) & 0x45fff80045fff800;
  auVar10._12_4_ = ~uVar7 & 0x45fff800;
  auVar10 = maxps(auVar9 | auVar10,_DAT_014f7a40);
  fVar8 = auVar10._0_4_;
  fVar11 = auVar10._4_4_;
  fVar8 = (float)((uint)(fVar8 - (float)0x3f000000) & -(uint)(fVar8 < 0.0) |
                 ~-(uint)(fVar8 < 0.0) & (uint)(fVar8 + (float)0x3f000000));
  fVar11 = (float)((uint)(fVar11 - (float)0x3f000000) & -(uint)(fVar11 < 0.0) |
                  ~-(uint)(fVar11 < 0.0) & (uint)(fVar11 + (float)0x3f000000));
  if (plVar2 != (long *)0x0) {
    uVar3 = plVar2[4];
    while( true ) {
      if ((CONCAT44(-(uint)((float)0x4f000000 <= fVar11),-(uint)((float)0x4f000000 <= fVar8)) ^
          CONCAT44((int)fVar11,(int)fVar8)) == uVar3) {
        return 1;
      }
      plVar2 = (long *)*plVar2;
      if (plVar2 == (long *)0x0) break;
      uVar3 = plVar2[4];
    }
  }
  return 0;
}

