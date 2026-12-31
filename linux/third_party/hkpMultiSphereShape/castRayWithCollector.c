// hkpMultiSphereShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x12374e0

/* hkpMultiSphereShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpMultiSphereShape::castRayWithCollector
          (hkpMultiSphereShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  hkpMultiSphereShape *phVar1;
  int iVar2;
  float *pfVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float local_c8 [8];
  int local_a8 [8];
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  int local_74;
  undefined4 local_68;
  undefined4 local_48;
  
  iVar5 = FUN_012370e0(param_1,this + 0x20,*(undefined4 *)(this + 0x18),local_c8);
  while (iVar5 != 0) {
    uVar8 = 0;
    local_78 = 1.0;
    local_74 = -1;
    uVar7 = 0xffffffff;
    iVar6 = -1;
    fVar9 = 1.0;
    local_48 = 0;
    local_68 = 0xffffffff;
    if (0 < iVar5) {
      do {
        fVar10 = local_c8[uVar8];
        bVar4 = fVar10 < fVar9;
        if (fVar10 <= fVar9) {
          fVar9 = fVar10;
        }
        if (bVar4) {
          uVar7 = uVar8 & 0xffffffff;
        }
        iVar6 = (int)uVar7;
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar5);
      if (iVar6 != -1) {
        local_74 = local_a8[iVar6];
        phVar1 = this + 0x20 + (long)local_74 * 0x10;
        fVar10 = *(float *)(phVar1 + 0xc);
        auVar14._0_4_ = *(float *)param_1 - *(float *)phVar1;
        auVar14._4_4_ = *(float *)(param_1 + 4) - *(float *)(phVar1 + 4);
        auVar14._8_4_ = *(float *)(param_1 + 8) - *(float *)(phVar1 + 8);
        auVar14._12_4_ = *(float *)(param_1 + 0xc) - fVar10;
        auVar15._4_4_ = fVar10;
        auVar15._0_4_ = fVar10;
        auVar15._8_4_ = fVar10;
        auVar15._12_4_ = fVar10;
        auVar15 = rcpps(auVar14,auVar15);
        local_88 = ((float)0x40000000 - fVar10 * auVar15._0_4_) * auVar15._0_4_ *
                   (fVar9 * ((*(float *)(param_1 + 0x10) - *(float *)phVar1) - auVar14._0_4_) +
                   auVar14._0_4_);
        fStack_84 = ((float)0x40000000 - fVar10 * auVar15._4_4_) * auVar15._4_4_ *
                    (fVar9 * ((*(float *)(param_1 + 0x14) - *(float *)(phVar1 + 4)) - auVar14._4_4_)
                    + auVar14._4_4_);
        fStack_80 = ((float)0x40000000 - fVar10 * auVar15._8_4_) * auVar15._8_4_ *
                    (fVar9 * ((*(float *)(param_1 + 0x18) - *(float *)(phVar1 + 8)) - auVar14._8_4_)
                    + auVar14._8_4_);
        local_78 = fVar9;
      }
    }
    pfVar3 = *(float **)(param_2 + 0x10);
    iVar5 = iVar5 + -1;
    fVar9 = local_88 * pfVar3[1];
    fVar10 = local_88 * pfVar3[2];
    fVar11 = local_88 * pfVar3[3];
    fVar12 = fStack_84 * pfVar3[6];
    fVar13 = fStack_84 * pfVar3[7];
    fStack_7c = fStack_80 * pfVar3[0xb];
    local_88 = local_88 * *pfVar3 + fStack_84 * pfVar3[4] + fStack_80 * pfVar3[8];
    fStack_84 = fVar9 + fStack_84 * pfVar3[5] + fStack_80 * pfVar3[9];
    fStack_80 = fVar10 + fVar12 + fStack_80 * pfVar3[10];
    fStack_7c = fVar11 + fVar13 + fStack_7c;
    (*(code *)**(undefined8 **)param_3)(param_3,param_2,&local_88);
    iVar2 = local_a8[iVar5];
    local_c8[iVar6] = local_c8[iVar5];
    local_a8[iVar6] = iVar2;
  }
  return;
}

