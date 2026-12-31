// hkpLinearParametricCurve::addPoint(hkVector4f const&)  Linux 0x12458a0

/* hkpLinearParametricCurve::addPoint(hkVector4f const&) */

void __thiscall
hkpLinearParametricCurve::addPoint(hkpLinearParametricCurve *this,hkVector4f *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  float *pfVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 in_XMM3 [16];
  undefined1 auVar12 [16];
  
  uVar2 = *(uint *)(this + 0x38);
  if (uVar2 == (*(uint *)(this + 0x3c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,0x10);
    uVar2 = *(uint *)(this + 0x38);
  }
  uVar4 = *(undefined8 *)(param_1 + 8);
  puVar5 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)(this + 0x30));
  *puVar5 = *(undefined8 *)param_1;
  puVar5[1] = uVar4;
  iVar3 = *(int *)(this + 0x38);
  iVar1 = iVar3 + 1;
  *(int *)(this + 0x38) = iVar1;
  if (iVar1 == 1) {
    uVar2 = *(uint *)(this + 0x48);
    if (uVar2 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,4);
      uVar2 = *(uint *)(this + 0x48);
    }
    *(undefined4 *)(*(long *)(this + 0x40) + (long)(int)uVar2 * 4) = 0;
    *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
    return;
  }
  lVar7 = *(long *)(this + 0x40);
  pfVar6 = (float *)((long)(iVar3 + -1) * 0x10 + *(long *)(this + 0x30));
  uVar2 = *(uint *)(this + 0x48);
  fVar8 = (*(float *)param_1 - *pfVar6) * (*(float *)param_1 - *pfVar6);
  fVar10 = (*(float *)(param_1 + 4) - pfVar6[1]) * (*(float *)(param_1 + 4) - pfVar6[1]);
  fVar11 = (*(float *)(param_1 + 8) - pfVar6[2]) * (*(float *)(param_1 + 8) - pfVar6[2]);
  fVar9 = fVar11 + fVar10 + fVar8;
  auVar12._4_4_ = fVar11 + fVar10 + fVar8;
  auVar12._0_4_ = fVar9;
  auVar12._8_4_ = fVar11 + fVar10 + fVar8;
  auVar12._12_4_ = fVar11 + fVar10 + fVar8;
  auVar12 = rsqrtps(in_XMM3,auVar12);
  fVar10 = auVar12._0_4_;
  fVar8 = *(float *)(lVar7 + (long)(int)(uVar2 - 1) * 4);
  if (uVar2 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,4)
    ;
    lVar7 = *(long *)(this + 0x40);
    uVar2 = *(uint *)(this + 0x48);
  }
  *(float *)(lVar7 + (long)(int)uVar2 * 4) =
       (float)(~-(uint)(fVar9 <= 0.0) &
              (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar10 * fVar10) *
                    fVar9)) + fVar8;
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

