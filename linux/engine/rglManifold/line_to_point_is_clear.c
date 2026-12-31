// rglManifold::line_to_point_is_clear(int, rglVec2, int, rglVec2 const&, int, int)  Linux 0xe770e0

/* rglManifold::line_to_point_is_clear(int, rglVec2, int, rglVec2 const&, int, int) */

char __thiscall
rglManifold::line_to_point_is_clear
          (undefined8 param_1_00,rglManifold *this,int param_1,int param_4,float *param_5,
          uint param_6,int param_7)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_50;
  int local_4c [2];
  bool local_41;
  long local_40;
  
  fVar14 = (float)((ulong)param_1_00 >> 0x20);
  fVar12 = (float)param_1_00;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_41 = true;
  local_50 = param_4;
  local_4c[0] = param_1;
  cVar4 = regions_are_same(this,local_4c,&local_50,&local_41);
  if (cVar4 != '\0') {
    if (local_4c[0] < 0) {
      cVar4 = local_50 == -1;
    }
    else if (local_50 < 0) {
      cVar4 = local_50 == -1;
    }
    else {
      fVar19 = param_5[1] - fVar14;
      fVar18 = *param_5 - fVar12;
      if (0.0001 <= fVar18 * fVar18 + fVar19 * fVar19) {
        if (local_4c[0] != local_50) {
          if (0 < param_7) {
            iVar11 = 0;
            iVar9 = -1;
            iVar10 = local_4c[0];
            do {
              iVar11 = iVar11 + 1;
              iVar6 = 1;
              iVar5 = -1;
              piVar8 = (int *)((long)iVar10 * 0x90 + *(long *)(this + 0x18));
              piVar3 = piVar8;
              for (iVar7 = 0; iVar7 < *piVar8; iVar7 = iVar7 + 1) {
                if (iVar9 != piVar3[5]) {
                  pfVar1 = (float *)(*(long *)this + (long)piVar3[1] * 0x24);
                  fVar13 = pfVar1[1];
                  fVar2 = *pfVar1;
                  pfVar1 = (float *)(*(long *)this +
                                    (long)piVar8[(long)(iVar6 % *piVar8) + 1] * 0x24);
                  fVar15 = pfVar1[1] - fVar13;
                  fVar16 = *pfVar1 - fVar2;
                  fVar17 = ((fVar12 - fVar2) * fVar19 - (fVar14 - fVar13) * fVar18) /
                           (fVar19 * fVar16 - fVar18 * fVar15);
                  if (-0.001 < fVar18 && fVar18 < 0.001) {
                    fVar13 = ((fVar13 - fVar14) + fVar15 * fVar17) / fVar19;
                    if (0.07 <= fVar17) goto LAB_00e77397;
LAB_00e773e9:
                    if (0.07 <= fVar17) {
LAB_00e773f8:
                      if (fVar17 <= 0.93) goto LAB_00e773ad;
                    }
                  }
                  else {
                    fVar13 = ((fVar2 - fVar12) + fVar16 * fVar17) / fVar18;
                    if (fVar17 < 0.07) goto LAB_00e773e9;
LAB_00e77397:
                    if (0.93 < fVar17) goto LAB_00e773f8;
                    if ((0.0 <= fVar13) && (fVar13 <= 1.0)) goto LAB_00e77264;
LAB_00e773ad:
                    if (-0.1 <= fVar13) {
                      iVar5 = iVar7;
                    }
                  }
                }
                iVar6 = iVar6 + 1;
                piVar3 = piVar3 + 1;
              }
              iVar7 = iVar5;
              if (iVar5 < 0) {
LAB_00e772a8:
                cVar4 = local_50 == iVar10;
                goto LAB_00e772b2;
              }
LAB_00e77264:
              iVar5 = piVar8[(long)iVar7 + 10];
              iVar9 = piVar8[(long)iVar7 + 5];
              if (((iVar5 < 0) || (100.0 < (float)piVar8[(long)iVar7 + 0xe])) ||
                 (param_6 !=
                  (*(uint *)(*(long *)(this + 0x18) + 0x24 + (long)iVar5 * 0x90) & param_6)))
              goto LAB_00e772a8;
              if (local_50 == iVar5) goto LAB_00e772b2;
              if (param_7 <= iVar11) break;
              iVar10 = iVar5;
            } while( true );
          }
          cVar4 = '\0';
        }
      }
    }
  }
LAB_00e772b2:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return cVar4;
}

