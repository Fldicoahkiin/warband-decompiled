// hkxMaterial::equals(hkxMaterial const*) const  Linux 0x1346eb0

/* hkxMaterial::equals(hkxMaterial const*) const */

undefined8 __thiscall hkxMaterial::equals(hkxMaterial *this,hkxMaterial *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  char cVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  char *pcVar13;
  char *pcVar14;
  long *plVar15;
  int *piVar16;
  long lVar17;
  
  iVar10 = *(int *)(this + 0x30);
  iVar2 = *(int *)(this + 0xd0);
  iVar3 = *(int *)(this + 0x88);
  pcVar14 = (char *)(*(ulong *)(this + 0x20) & 0xfffffffffffffffe);
  pcVar13 = (char *)(*(ulong *)(param_1 + 0x20) & 0xfffffffffffffffe);
  if ((pcVar13 == (char *)0x0) || (pcVar14 == (char *)0x0)) {
    if (pcVar14 != (char *)0x0) {
      return 0;
    }
    if (pcVar13 != (char *)0x0) {
      return 0;
    }
  }
  else {
    iVar9 = hkString::strCmp(pcVar14,pcVar13);
    if (iVar9 != 0) {
      return 0;
    }
  }
  if ((((((*(float *)(this + 0xb0) == *(float *)(param_1 + 0xb0)) &&
         (*(float *)(this + 0xb4) == *(float *)(param_1 + 0xb4))) &&
        (*(int *)(param_1 + 0xac) == *(int *)(this + 0xac))) &&
       (((param_1[0xb8] == this[0xb8] && (*(long *)(this + 0xc0) == *(long *)(param_1 + 0xc0))) &&
        ((*(float *)(this + 0xa8) == *(float *)(param_1 + 0xa8) &&
         ((*(float *)(this + 0x98) == *(float *)(param_1 + 0x98) &&
          (*(float *)(this + 0x9c) == *(float *)(param_1 + 0x9c))))))))) &&
      ((*(float *)(this + 0xa0) == *(float *)(param_1 + 0xa0) &&
       (((*(float *)(this + 0xa4) == *(float *)(param_1 + 0xa4) &&
         (*(long *)(this + 0x90) == *(long *)(param_1 + 0x90))) &&
        (iVar3 == *(int *)(param_1 + 0x88))))))) &&
     (((iVar10 == *(int *)(param_1 + 0x30) && (iVar2 == *(int *)(param_1 + 0xd0))) &&
      (((auVar4._4_4_ = -(uint)(ABS(*(float *)(this + 0x44) - *(float *)(param_1 + 0x44)) <=
                               (float)0x34000000),
        auVar4._0_4_ = -(uint)(ABS(*(float *)(this + 0x40) - *(float *)(param_1 + 0x40)) <=
                              (float)0x34000000),
        auVar4._8_4_ = -(uint)(ABS(*(float *)(this + 0x48) - *(float *)(param_1 + 0x48)) <=
                              (float)0x34000000),
        auVar4._12_4_ =
             -(uint)(ABS(*(float *)(this + 0x4c) - *(float *)(param_1 + 0x4c)) <= (float)0x34000000)
        , iVar9 = movmskps(0x1444950,auVar4), iVar9 == 0xf &&
        ((auVar5._4_4_ = -(uint)(ABS(*(float *)(this + 0x54) - *(float *)(param_1 + 0x54)) <=
                                (float)0x34000000),
         auVar5._0_4_ = -(uint)(ABS(*(float *)(this + 0x50) - *(float *)(param_1 + 0x50)) <=
                               (float)0x34000000),
         auVar5._8_4_ = -(uint)(ABS(*(float *)(this + 0x58) - *(float *)(param_1 + 0x58)) <=
                               (float)0x34000000),
         auVar5._12_4_ =
              -(uint)(ABS(*(float *)(this + 0x5c) - *(float *)(param_1 + 0x5c)) <= (float)0x34000000
                     ), iVar9 = movmskps(0xf,auVar5), iVar9 == 0xf &&
         (auVar6._4_4_ = -(uint)(ABS(*(float *)(this + 100) - *(float *)(param_1 + 100)) <=
                                (float)0x34000000),
         auVar6._0_4_ = -(uint)(ABS(*(float *)(this + 0x60) - *(float *)(param_1 + 0x60)) <=
                               (float)0x34000000),
         auVar6._8_4_ = -(uint)(ABS(*(float *)(this + 0x68) - *(float *)(param_1 + 0x68)) <=
                               (float)0x34000000),
         auVar6._12_4_ =
              -(uint)(ABS(*(float *)(this + 0x6c) - *(float *)(param_1 + 0x6c)) <= (float)0x34000000
                     ), iVar9 = movmskps(0xf,auVar6), iVar9 == 0xf)))) &&
       (auVar7._4_4_ = -(uint)(ABS(*(float *)(this + 0x74) - *(float *)(param_1 + 0x74)) <=
                              (float)0x34000000),
       auVar7._0_4_ = -(uint)(ABS(*(float *)(this + 0x70) - *(float *)(param_1 + 0x70)) <=
                             (float)0x34000000),
       auVar7._8_4_ = -(uint)(ABS(*(float *)(this + 0x78) - *(float *)(param_1 + 0x78)) <=
                             (float)0x34000000),
       auVar7._12_4_ =
            -(uint)(ABS(*(float *)(this + 0x7c) - *(float *)(param_1 + 0x7c)) <= (float)0x34000000),
       iVar9 = movmskps(0xf,auVar7), iVar9 == 0xf)))))) {
    if (iVar10 < 1) {
LAB_01347159:
      if (0 < iVar2) {
        lVar17 = 0;
        do {
          piVar16 = (int *)(*(long *)(this + 200) + lVar17);
          cVar8 = hasProperty(param_1,*piVar16);
          if (cVar8 == '\0') {
            return 0;
          }
          iVar10 = getProperty(param_1,*piVar16);
          if (iVar10 != piVar16[1]) {
            return 0;
          }
          lVar17 = lVar17 + 8;
        } while (lVar17 != (ulong)(iVar2 - 1) * 8 + 8);
      }
      if (0 < iVar3) {
        lVar17 = 0;
        do {
          cVar8 = equals(*(hkxMaterial **)(*(long *)(this + 0x80) + lVar17),
                         *(hkxMaterial **)(*(long *)(param_1 + 0x80) + lVar17));
          if (cVar8 == '\0') {
            return 0;
          }
          lVar17 = lVar17 + 8;
        } while (lVar17 != (ulong)(iVar3 - 1) * 8 + 8);
      }
      return 1;
    }
    plVar11 = *(long **)(param_1 + 0x28);
    plVar12 = *(long **)(this + 0x28);
    if (((*(int *)((long)plVar12 + 0xc) == *(int *)((long)plVar11 + 0xc)) &&
        ((int)plVar11[1] == (int)plVar12[1])) && (*plVar12 == *plVar11)) {
      plVar11 = plVar11 + 2;
      plVar15 = plVar11 + (ulong)(iVar10 - 1) * 2;
      do {
        if (plVar11 == plVar15) goto LAB_01347159;
        if (*(int *)((long)plVar12 + 0x1c) != *(int *)((long)plVar11 + 0xc)) {
          return 0;
        }
        if ((int)plVar11[1] != (int)plVar12[3]) {
          return 0;
        }
        lVar17 = *plVar11;
        plVar11 = plVar11 + 2;
        plVar1 = plVar12 + 2;
        plVar12 = plVar12 + 2;
      } while (*plVar1 == lVar17);
    }
  }
  return 0;
}

