// hkpCharacterProxy::updateFromCinfo(hkpCharacterProxyCinfo const&)  Linux 0x131a640

/* hkpCharacterProxy::updateFromCinfo(hkpCharacterProxyCinfo const&) */

void __thiscall
hkpCharacterProxy::updateFromCinfo(hkpCharacterProxy *this,hkpCharacterProxyCinfo *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  hkpWorldObject *phVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  undefined1 auVar22 [16];
  float fVar24;
  undefined1 auVar25 [16];
  
  lVar9 = *(long *)(param_1 + 0x58);
  if (*(short *)(lVar9 + 10) != 0) {
    do {
      uVar19 = *(uint *)(lVar9 + 8);
      LOCK();
      bVar10 = uVar19 == *(uint *)(lVar9 + 8);
      if (bVar10) {
        *(uint *)(lVar9 + 8) = uVar19 + 1 & 0xffff | uVar19 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar10);
  }
  plVar2 = *(long **)(this + 0x80);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar19 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar10 = uVar19 == *(uint *)(plVar2 + 1);
      if (bVar10) {
        *(uint *)(plVar2 + 1) = uVar19 - 1 & 0xffff | uVar19 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar10);
    if ((short)(uVar19 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x68) = uVar6;
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0x60);
  lVar9 = *(long *)(param_1 + 0x58);
  *(long *)(this + 0x80) = lVar9;
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0x74);
  auVar22._8_4_ = 2;
  auVar22._0_8_ = 0x200000002;
  auVar22._12_4_ = 2;
  uVar19 = (int)(ABS(*(float *)(param_1 + 0x78)) * (float)0x3fa2f983) + 1U & 0xfffffffe;
  fVar20 = (float)(int)uVar19;
  auVar25._0_4_ = uVar19 - 2;
  auVar25._4_4_ = 0xfffffffe;
  auVar25._8_4_ = 0xfffffffe;
  auVar25._12_4_ = 0xfffffffe;
  auVar22 = auVar22 & auVar25;
  fVar20 = fVar20 * (float)0xbf490000 + ABS(*(float *)(param_1 + 0x78)) + fVar20 * (float)0xb97da000
           + fVar20 * (float)0xb3222169;
  fVar21 = fVar20 * fVar20;
  uVar19 = -(uint)(auVar22._0_4_ == 0);
  auVar17._4_4_ = ~-(uint)(auVar22._4_4_ == 0) & (uint)(hkMath::hkSse_floatOne._4_4_ + -0.0);
  auVar17._0_4_ =
       ~uVar19 & (uint)((((fVar21 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar21 +
                         (float)0x3d2aaaa5) * fVar21 - (float)0x3f000000) * fVar21 +
                       hkMath::hkSse_floatOne._0_4_);
  auVar17._8_4_ = ~-(uint)(auVar22._8_4_ == 0) & (uint)(hkMath::hkSse_floatOne._8_4_ + -0.0);
  auVar17._12_4_ =
       ~-(uint)(SUB164((undefined1  [16])0x0,0xc) == auVar22._12_4_) &
       (uint)(hkMath::hkSse_floatOne._12_4_ + -0.0);
  auVar18 = minps(auVar17 | ZEXT416((uint)(((fVar21 * (float)0xb94ca1f9 + (float)0x3c08839e) *
                                            fVar21 + (float)0xbe2aaaa3) * fVar21 * fVar20 + fVar20)
                                    & uVar19),hkMath::hkSse_floatOne);
  *(uint *)(this + 0xd8) = auVar18._0_4_ ^ (~auVar25._0_4_ & 4) << 0x1d;
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)(param_1 + 0x80);
  this[0xe4] = (hkpCharacterProxy)(param_1[0x84] != (hkpCharacterProxyCinfo)0x0);
  fVar20 = *(float *)(param_1 + 0x40);
  fVar21 = *(float *)(param_1 + 0x44);
  fVar4 = *(float *)(param_1 + 0x48);
  fVar5 = *(float *)(param_1 + 0x4c);
  fVar11 = fVar20 * fVar20;
  fVar13 = fVar21 * fVar21;
  fVar15 = fVar4 * fVar4;
  fVar12 = fVar15 + fVar13 + fVar11;
  fVar14 = fVar15 + fVar13 + fVar11;
  fVar16 = fVar15 + fVar13 + fVar11;
  fVar15 = fVar15 + fVar13 + fVar11;
  auVar18._4_4_ = fVar14;
  auVar18._0_4_ = fVar12;
  auVar18._8_4_ = fVar16;
  auVar18._12_4_ = fVar15;
  auVar18 = rsqrtps(auVar22,auVar18);
  fVar11 = auVar18._0_4_;
  fVar13 = auVar18._4_4_;
  fVar23 = auVar18._8_4_;
  fVar24 = auVar18._12_4_;
  *(float *)(this + 0x90) =
       (float)(~-(uint)(fVar12 <= 0.0) &
              (uint)(fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar11 * fVar11))) *
       fVar20;
  *(float *)(this + 0x94) =
       (float)(~-(uint)(fVar14 <= 0.0) &
              (uint)(fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar14 * fVar13 * fVar13))) *
       fVar21;
  *(float *)(this + 0x98) =
       (float)(~-(uint)(fVar16 <= 0.0) &
              (uint)(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar23 * fVar23))) *
       fVar4;
  *(float *)(this + 0x9c) =
       (float)(~-(uint)(fVar15 <= 0.0) &
              (uint)(fVar24 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar24 * fVar24))) *
       fVar5;
  if (*(long *)(lVar9 + 0x10) != 0) {
    setPosition(this,(hkVector4f *)(param_1 + 0x10));
  }
  lVar9 = 0;
  iVar8 = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  if (0 < *(int *)(this + 0x38)) {
    do {
      iVar8 = iVar8 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x30) + lVar9);
      lVar9 = lVar9 + 8;
      hkpEntity::removeEntityListener((hkpEntity *)*puVar1,(hkpEntityListener *)(this + 0x10));
    } while (iVar8 < *(int *)(this + 0x38));
  }
  lVar9 = 0;
  iVar8 = 0;
  *(undefined4 *)(this + 0x38) = 0;
  if (0 < *(int *)(this + 0x48)) {
    do {
      iVar8 = iVar8 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x40) + lVar9);
      lVar9 = lVar9 + 8;
      hkpPhantom::removePhantomListener((hkpPhantom *)*puVar1,(hkpPhantomListener *)(this + 0x18));
    } while (iVar8 < *(int *)(this + 0x48));
  }
  phVar3 = *(hkpWorldObject **)(this + 0x80);
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  if (*(int *)(phVar3 + 0xc0) < 1) {
LAB_0131a9d3:
    hkpWorldObject::addProperty(phVar3,0x1300,this);
  }
  else {
    piVar7 = *(int **)(phVar3 + 0xb8);
    if (*piVar7 != 0x1300) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        if (iVar8 == *(int *)(phVar3 + 0xc0)) goto LAB_0131a9d3;
        piVar7 = piVar7 + 4;
      } while (*piVar7 != 0x1300);
    }
  }
  return;
}

