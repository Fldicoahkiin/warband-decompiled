// hkpCharacterProxy::applySurfaceInteractions(hkStepInfo const&, hkVector4f const&, hkpCharacterProxyIntegrateCommand*, hkArray<hkpRootCdPoint, hkContainerHeapAllocator>&)  Linux 0x131d5f0

/* hkpCharacterProxy::applySurfaceInteractions(hkStepInfo const&, hkVector4f const&,
   hkpCharacterProxyIntegrateCommand*, hkArray<hkpRootCdPoint, hkContainerHeapAllocator>&) */

void __thiscall
hkpCharacterProxy::applySurfaceInteractions
          (hkpCharacterProxy *this,hkStepInfo *param_1,hkVector4f *param_2,
          hkpCharacterProxyIntegrateCommand *param_3,hkArray *param_4)

{
  hkContactPoint *phVar1;
  hkpCharacterProxyIntegrateCommand *phVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  long lVar12;
  hkpEntity *this_00;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float local_c8 [5];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  hkpEntity *local_48;
  
  bVar13 = param_3 != (hkpCharacterProxyIntegrateCommand *)0x0;
  pfVar8 = (float *)0x0;
  if ((bVar13) && (pfVar8 = *(float **)(param_3 + 0x18), 0 < *(int *)(param_3 + 0x10))) {
    for (; *(long *)(pfVar8 + 8) != 0; pfVar8 = pfVar8 + 0xc) {
    }
  }
  lVar12 = 0;
  iVar11 = *(int *)(param_4 + 8);
  local_54 = *(undefined4 *)(param_1 + 8);
  if (0 < iVar11) {
    do {
      phVar1 = (hkContactPoint *)(*(long *)param_4 + lVar12 * 0x40);
      lVar4 = *(long *)(phVar1 + 0x30);
      this_00 = (hkpEntity *)(*(char *)(lVar4 + 0x20) + lVar4);
      iVar3 = *(int *)(this_00 + 0xc0);
      if (iVar3 < 1) {
LAB_0131d6d3:
        if ((((!bVar13) || (*(int *)(param_3 + 0x10) != 0)) && (*(char *)(lVar4 + 0x28) == '\x01'))
           && ((this_00[0x15c] != (hkpEntity)0x5 && (this_00[0x15c] != (hkpEntity)0x4)))) {
          local_c8[4] = *(float *)phVar1;
          fStack_b4 = *(float *)(phVar1 + 4);
          fStack_b0 = *(float *)(phVar1 + 8);
          fStack_ac = *(float *)(phVar1 + 0x1c);
          pfVar9 = (float *)(*(long *)param_4 + 0x10 + lVar12 * 0x40);
          local_68 = *pfVar9;
          fStack_64 = pfVar9[1];
          fStack_60 = pfVar9[2];
          fStack_5c = pfVar9[3];
          local_50 = ((((fStack_b4 - *(float *)(this_00 + 0x1c4)) * *(float *)(this_00 + 0x240) -
                       *(float *)(this_00 + 0x244) * (local_c8[4] - *(float *)(this_00 + 0x1c0))) +
                      *(float *)(this_00 + 0x238)) - *(float *)(this + 0x68)) * fStack_60 +
                     ((((local_c8[4] - *(float *)(this_00 + 0x1c0)) * *(float *)(this_00 + 0x248) -
                       *(float *)(this_00 + 0x240) * (fStack_b0 - *(float *)(this_00 + 0x1c8))) +
                      *(float *)(this_00 + 0x234)) - *(float *)(this + 100)) * fStack_64 +
                     ((((fStack_b0 - *(float *)(this_00 + 0x1c8)) * *(float *)(this_00 + 0x244) -
                       *(float *)(this_00 + 0x248) * (fStack_b4 - *(float *)(this_00 + 0x1c4))) +
                      *(float *)(this_00 + 0x230)) - *(float *)(this + 0x60)) * local_68;
          fVar14 = (0.0 - local_50) * 0.9;
          if (fStack_ac < 0.0) {
            fVar14 = fVar14 + *(float *)(param_1 + 0xc) * fStack_ac * 0.4;
          }
          local_c8[0] = 0.0;
          local_c8[1] = 0.0;
          local_c8[2] = 0.0;
          local_c8[3] = 0.0;
          local_78 = local_c8[4];
          fStack_74 = fStack_b4;
          fStack_70 = fStack_b0;
          fStack_6c = fStack_ac;
          local_48 = this_00;
          if (fVar14 < 0.0) {
            (**(code **)(*(long *)(this_00 + 0x150) + 0x70))(this_00 + 0x150,&local_a8);
            fVar20 = fStack_64 * (local_78 - *(float *)(this_00 + 0x1c0)) -
                     (fStack_74 - *(float *)(this_00 + 0x1c4)) * local_68;
            fVar17 = fStack_60 * (fStack_74 - *(float *)(this_00 + 0x1c4)) -
                     (fStack_70 - *(float *)(this_00 + 0x1c8)) * fStack_64;
            fVar19 = local_68 * (fStack_70 - *(float *)(this_00 + 0x1c8)) -
                     (local_78 - *(float *)(this_00 + 0x1c0)) * fStack_60;
            fVar15 = *(float *)(this_00 + 0x22c);
            auVar21._4_4_ = fVar15;
            auVar21._0_4_ = fVar15;
            auVar21._8_4_ = fVar15;
            auVar21._12_4_ = fVar15;
            fVar16 = (fVar17 * local_a8 + fVar19 * local_98 + fVar20 * local_88) * fVar17;
            fVar18 = (fVar17 * fStack_a4 + fVar19 * fStack_94 + fVar20 * fStack_84) * fVar19;
            fVar20 = (fVar17 * fStack_a0 + fVar19 * fStack_90 + fVar20 * fStack_80) * fVar20;
            local_4c = fVar20 + fVar18 + fVar16 + fVar15;
            auVar22._4_4_ = fVar20 + fVar18 + fVar16 + fVar15;
            auVar22._0_4_ = local_4c;
            auVar22._8_4_ = fVar20 + fVar18 + fVar16 + fVar15;
            auVar22._12_4_ = fVar20 + fVar18 + fVar16 + fVar15;
            auVar22 = rcpps(auVar21,auVar22);
            local_58 = ((float)0x40000000 - local_4c * auVar22._0_4_) * auVar22._0_4_ * fVar14;
            fVar14 = *(float *)(param_1 + 8);
            if (local_58 < -*(float *)(this + 0xbc) * fVar14) {
              local_58 = -*(float *)(this + 0xbc) * fVar14;
            }
            fVar15 = local_58 * local_68;
            fVar16 = local_58 * fStack_64;
            fVar18 = local_58 * fStack_60;
            fVar20 = local_58 * fStack_5c;
            local_c8[1] = fVar16;
            local_c8[0] = fVar15;
            local_c8[3] = fVar20;
            local_c8[2] = fVar18;
          }
          else {
            fVar15 = 0.0;
            fVar16 = 0.0;
            fVar18 = 0.0;
            fVar20 = 0.0;
            local_58 = 0.0;
            local_4c = *(float *)(this_00 + 0x22c);
            fVar14 = *(float *)(param_1 + 8);
          }
          fVar14 = fVar14 * *(float *)(param_2 + 8) * fStack_60 +
                   fVar14 * *(float *)(param_2 + 4) * fStack_64 +
                   fVar14 * *(float *)param_2 * local_68;
          if (local_50 < 0.0) {
            fVar14 = fVar14 - local_50;
          }
          if (fVar14 < -1.1920929e-07) {
            fVar14 = fVar14 * *(float *)(this + 0xc0);
            local_c8[1] = fVar14 * fStack_64 + fVar16;
            local_c8[0] = fVar14 * local_68 + fVar15;
            local_c8[3] = fVar14 * fStack_5c + fVar20;
            local_c8[2] = fVar14 * fStack_60 + fVar18;
          }
          fireObjectInteraction
                    (this,(hkpCharacterObjectInteractionEvent *)&local_78,
                     (hkpCharacterObjectInteractionResult *)local_c8);
          pfVar9 = pfVar8;
          if (ABS((local_c8[2] * local_c8[2] + local_c8[1] * local_c8[1] + local_c8[0] * local_c8[0]
                  ) - (float)0) < 1e-07) {
LAB_0131d984:
            iVar11 = *(int *)(param_4 + 8);
            pfVar8 = pfVar9;
          }
          else if (bVar13) {
            *(hkpEntity **)(pfVar8 + 8) = this_00;
            pfVar9 = pfVar8 + 0xc;
            *pfVar8 = local_c8[0];
            pfVar8[1] = local_c8[1];
            pfVar8[2] = local_c8[2];
            pfVar8[3] = local_c8[3];
            *(ulong *)(pfVar8 + 4) = CONCAT44(fStack_b4,local_c8[4]);
            *(ulong *)(pfVar8 + 6) = CONCAT44(fStack_ac,fStack_b0);
            phVar2 = param_3 + 0x10;
            *(int *)phVar2 = *(int *)phVar2 + -1;
            if (*(int *)phVar2 != 0) {
              pfVar8[0x14] = 0.0;
              pfVar8[0x15] = 0.0;
              goto LAB_0131d984;
            }
            iVar11 = *(int *)(param_4 + 8);
            pfVar8 = pfVar9;
          }
          else {
            hkpEntity::activate(this_00);
            (**(code **)(*(long *)(this_00 + 0x150) + 200))(this_00 + 0x150,local_c8,local_c8 + 4);
            iVar11 = *(int *)(param_4 + 8);
          }
        }
      }
      else {
        piVar10 = *(int **)(this_00 + 0xb8);
        if (*piVar10 != 0x1300) {
          iVar6 = 0;
          piVar7 = piVar10;
          do {
            iVar6 = iVar6 + 1;
            if (iVar6 == iVar3) goto LAB_0131d6d3;
            piVar7 = piVar7 + 4;
          } while (*piVar7 != 0x1300);
          piVar7 = piVar10 + 4;
          piVar5 = piVar7;
          do {
            piVar10 = piVar5;
            if (piVar10 == piVar7 + (ulong)(iVar3 - 1) * 4) goto LAB_0131d6d3;
            piVar5 = piVar10 + 4;
          } while (*piVar10 != 0x1300);
        }
        if (*(hkpCharacterProxy **)(piVar10 + 2) == (hkpCharacterProxy *)0x0) goto LAB_0131d6d3;
        fireCharacterInteraction(this,*(hkpCharacterProxy **)(piVar10 + 2),phVar1);
        iVar11 = *(int *)(param_4 + 8);
      }
      iVar3 = (int)lVar12;
      lVar12 = lVar12 + 1;
    } while (iVar3 + 1 < iVar11);
  }
  return;
}

