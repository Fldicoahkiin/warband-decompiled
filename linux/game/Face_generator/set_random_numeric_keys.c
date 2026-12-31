// Face_generator::set_random_numeric_keys(unsigned long long const*, unsigned long long const*, int)  Linux 0x1005be0

/* Face_generator::set_random_numeric_keys(unsigned long long const*, unsigned long long const*,
   int) */

void __thiscall
Face_generator::set_random_numeric_keys
          (Face_generator *this,ulonglong *param_1,ulonglong *param_2,int param_3)

{
  float *pfVar1;
  Face_generator *pFVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  int *piVar14;
  uint uVar15;
  long in_FS_OFFSET;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float afStack_148 [66];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  _rgl_pseudo_random_seed = (param_3 + 0x8a767) * 0x1ddcf5f + 0x2f784719;
  set_numeric_key(this,param_1);
  fVar19 = *(float *)(this + 0x130);
  iVar6 = *(int *)(this + 4);
  iVar7 = *(int *)this;
  iVar12 = *(int *)(this + 0x14);
  fVar20 = *(float *)(this + 0x134);
  uVar16 = *(uint *)(this + 0xc);
  lVar8 = 0;
  do {
    *(undefined4 *)((long)afStack_148 + lVar8) = *(undefined4 *)(this + lVar8 + 0x34);
    lVar8 = lVar8 + 4;
  } while (lVar8 != 0xfc);
  set_numeric_key(this,param_2);
  iVar5 = (_rgl_pseudo_random_seed + 0x8a767) * 0x1ddcf5f;
  fVar18 = (float)(*(int *)(this + 4) - iVar6) * ((float)((iVar5 + 0x2f784719U) % 0x3dc9) / 15817.0)
  ;
  fVar17 = floorf(fVar18);
  *(uint *)(this + 4) = iVar6 + (int)fVar17 + (uint)(0.5 < fVar18 - fVar17);
  iVar6 = (iVar5 + 0x2f80ee80) * 0x1ddcf5f;
  fVar18 = (float)(*(int *)this - iVar7) * ((float)((iVar6 + 0x2f784719U) % 0x3dc9) / 15817.0);
  fVar17 = floorf(fVar18);
  *(uint *)this = iVar7 + (int)fVar17 + (uint)(0.5 < fVar18 - fVar17);
  iVar6 = (iVar6 + 0x2f80ee80) * 0x1ddcf5f;
  _rgl_pseudo_random_seed = iVar6 + 0x2f784719;
  fVar18 = (float)(*(int *)(this + 0x14) - iVar12) *
           ((float)(_rgl_pseudo_random_seed % 0x3dc9) / 15817.0);
  fVar17 = floorf(fVar18);
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  iVar7 = (int)fVar17 + iVar12 + (uint)(0.5 < fVar18 - fVar17);
  *(int *)(this + 0x14) = iVar7;
  lVar13 = (long)*(int *)(this + 8) * 0x478 + *(long *)(this + 0x18);
  lVar9 = (long)iVar7 * 0x150 + *(long *)(lVar13 + 0x428);
  lVar8 = *(long *)(lVar9 + 0xb0);
  uVar11 = *(long *)(lVar9 + 0xb8) - lVar8 >> 2;
  if ((int)uVar11 < 1) {
    uVar15 = (iVar6 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
    fVar18 = ((float)(uVar15 % 0x3dc9) / 15817.0) * (float)(int)~uVar16;
    fVar17 = floorf(fVar18);
    *(uint *)(this + 0xc) = uVar16 + (int)fVar17 + (uint)(0.5 < fVar18 - fVar17);
  }
  else {
    uVar15 = (iVar6 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
    *(undefined4 *)(this + 0xc) =
         *(undefined4 *)(lVar8 + (long)(int)((ulong)uVar15 % (uVar11 & 0xffffffff)) * 4);
  }
  iVar6 = (uVar15 + 0x8a767) * 0x1ddcf5f;
  lVar8 = 0;
  _rgl_pseudo_random_seed = (iVar6 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
  *(float *)(this + 0x130) =
       (*(float *)(this + 0x130) - fVar19) * ((float)((iVar6 + 0x2f784719U) % 0x3dc9) / 15817.0) +
       fVar19;
  *(float *)(this + 0x134) =
       (*(float *)(this + 0x134) - fVar20) * ((float)(_rgl_pseudo_random_seed % 0x3dc9) / 15817.0) +
       fVar20;
  do {
    iVar6 = (_rgl_pseudo_random_seed + 0x8a767) * 0x1ddcf5f;
    _rgl_pseudo_random_seed = (iVar6 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
    *(float *)(this + lVar8 + 0x34) =
         ((float)(_rgl_pseudo_random_seed % 0x3dc9) / 15817.0 +
         (float)((iVar6 + 0x2f784719U) % 0x3dc9) / 15817.0) * 0.5 *
         (*(float *)(this + lVar8 + 0x34) - *(float *)((long)afStack_148 + lVar8)) +
         *(float *)((long)afStack_148 + lVar8);
    lVar8 = lVar8 + 4;
  } while (lVar8 != 0xfc);
  lVar8 = *(long *)(lVar13 + 0x1c8);
  lVar9 = *(long *)(lVar13 + 0x1d0) - lVar8;
  if ((lVar9 >> 2) * -0x7f01fc07f01fc07f == 0) {
LAB_01006092:
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  piVar14 = (int *)(lVar8 + 8);
LAB_01006020:
  iVar6 = piVar14[-2];
  iVar7 = piVar14[0x7d];
  iVar12 = 0x20;
  piVar3 = piVar14 + (ulong)(iVar6 - 1) * 2 + 2;
  if (iVar6 < 1) goto LAB_01006157;
LAB_01006042:
  fVar19 = 0.0;
  iVar5 = 0;
  piVar10 = piVar14;
  do {
    iVar4 = *piVar10;
    pfVar1 = (float *)(piVar10 + -1);
    piVar10 = piVar10 + 2;
    iVar5 = iVar5 + (uint)(iVar4 != -1);
    fVar19 = fVar19 + *(float *)(this + (long)iVar4 * 4 + 0x34) * *pfVar1;
  } while (piVar10 != piVar3);
  do {
    if (iVar7 == -1) {
      fVar20 = (float)piVar14[0x7e];
      if (fVar19 < fVar20) goto LAB_010060c9;
LAB_01006086:
      piVar14 = piVar14 + 0x81;
      if (piVar14 != (int *)(lVar8 + 8 + lVar9)) goto LAB_01006020;
      goto LAB_01006092;
    }
    if ((iVar7 != 1) || (fVar20 = (float)piVar14[0x7e], fVar19 <= fVar20)) goto LAB_01006086;
LAB_010060c9:
    uVar16 = -(uint)(1.0 < (float)iVar5);
    if (0 < iVar6) {
      piVar10 = piVar14;
      do {
        while (*piVar10 == -1) {
LAB_01006110:
          piVar10 = piVar10 + 2;
          if (piVar10 == piVar3) goto LAB_01006145;
        }
        pFVar2 = this + (long)*piVar10 * 4 + 0x34;
        fVar17 = ((fVar20 - fVar19) / (float)((uint)(float)iVar5 & uVar16 | ~uVar16 & 0x3f800000)) /
                 (float)piVar10[-1] + *(float *)pFVar2;
        if (0.0 <= fVar17) {
          *(uint *)pFVar2 =
               ~-(uint)(1.0 < fVar17) & (uint)fVar17 | -(uint)(1.0 < fVar17) & 0x3f800000;
          goto LAB_01006110;
        }
        piVar10 = piVar10 + 2;
        *(float *)pFVar2 = 0.0;
      } while (piVar10 != piVar3);
    }
LAB_01006145:
    iVar12 = iVar12 + -1;
    if (iVar12 == 0) goto LAB_01006086;
    if (0 < iVar6) goto LAB_01006042;
LAB_01006157:
    iVar5 = 0;
    fVar19 = 0.0;
  } while( true );
}

