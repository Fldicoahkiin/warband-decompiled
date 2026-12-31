// Map_window::set_info(int, int)  Windows 0x5afcf0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x005b0d75) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005afcf0(int param_1,float param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  uint uVar9;
  float fVar10;
  undefined4 uVar11;
  byte *pbVar12;
  int iVar13;
  char *pcVar14;
  float fVar15;
  undefined4 *puVar16;
  float10 fVar17;
  float fVar18;
  undefined8 uVar19;
  double dVar20;
  float fStack_6434;
  uint uStack_6430;
  undefined1 uStack_6429;
  int iStack_6428;
  int iStack_6424;
  float fStack_6420;
  undefined4 uStack_641c;
  float fStack_6418;
  int iStack_6414;
  float fStack_6410;
  float fStack_640c;
  float local_6408;
  undefined4 local_6404;
  float local_6400;
  float local_63fc;
  int iStack_63f8;
  int iStack_63f4;
  undefined4 uStack_63f0;
  undefined4 uStack_63ec;
  float fStack_63e8;
  float fStack_63e4;
  int iStack_63e0;
  int local_63dc;
  undefined4 auStack_63d8 [36];
  undefined4 local_6348 [36];
  char acStack_62b8 [256];
  undefined4 local_61b8 [36];
  uint auStack_6128 [128];
  undefined1 auStack_5f28 [512];
  undefined1 auStack_5d28 [580];
  int iStack_5ae4;
  int iStack_5ad8;
  undefined4 uStack_4;
  
  uStack_4 = 0x5afcfa;
  local_63dc = param_1;
  FUN_00452e40(local_6348);
  FUN_00452e40(local_61b8);
  iVar13 = DAT_008b82a0;
  local_6408 = 0.0;
  local_6404 = 0;
  local_6400 = 0.0;
  if (param_2 == 1.4013e-45) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_3) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_3);
    }
    uVar5 = FUN_004a1f70();
    iVar6 = (uVar5 & 0xf) * 0x5d28;
    iVar13 = *(int *)(*(int *)(iVar13 + 0x140b8) + ((int)uVar5 >> 4) * 4);
    local_6408 = *(float *)(iVar13 + 0x130 + iVar6);
    iVar6 = iVar13 + 0x130 + iVar6;
    local_6404 = *(undefined4 *)(iVar6 + 4);
    local_6400 = *(float *)(iVar6 + 8);
    local_63fc = *(float *)(iVar6 + 0xc);
  }
  else if (param_2 == 4.2039e-45) {
    local_6404 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x14164) + 4 + param_3 * 0x5c);
    pfVar7 = (float *)(*(int *)(DAT_008b82a0 + 0x14164) + param_3 * 0x5c);
    local_6408 = *pfVar7;
    local_6400 = pfVar7[2];
    local_63fc = pfVar7[3];
  }
  else if (param_2 == 5.60519e-45) {
    iVar13 = FUN_004a6120();
    local_6408 = *(float *)(iVar13 + 0x130);
    local_6404 = *(undefined4 *)(iVar13 + 0x134);
    local_6400 = *(float *)(iVar13 + 0x138);
    local_63fc = *(float *)(iVar13 + 0x13c);
  }
  if (((param_2 != DAT_00862298) || (param_3 != DAT_00862294)) ||
     (1.0 <= *(float *)(param_1 + 0x410))) {
    *(undefined4 *)(param_1 + 0x410) = 0;
    FUN_00456dc0(0,1);
    if (param_2 != 0.0) {
      if (param_2 == 1.4013e-45) {
        FUN_0054d910();
        fStack_6410 = param_2;
        iVar6 = FUN_004a6120();
        iVar13 = 1;
        if (-1 < *(int *)(iVar6 + 0x20c)) {
          FUN_00452e60();
          fVar15 = -NAN;
          fVar18 = 0.02;
          fVar10 = param_2;
          puVar8 = (undefined4 *)FUN_0045b0b0(auStack_63d8);
          FUN_004633c0(&DAT_0086c2a8,puVar8,fVar18,fVar15,fVar10);
          FUN_00452ed0();
          iVar13 = 2;
          fStack_6410 = 2.8026e-45;
        }
        iStack_6424 = 0;
        if (iVar13 != 0) {
          do {
            iVar13 = DAT_008b82a0;
            uStack_6430 = param_3;
            if ((int)fStack_6410 < 2) {
LAB_005aff8b:
              uVar5 = uStack_6430;
              if (0 < iStack_6424) {
                FUN_00452e60();
                FUN_004633c0(&DAT_0086c2a8,auStack_63d8,0.01,-NAN,1.4013e-45);
                FUN_00452ed0();
                FUN_00452e60();
                uVar19 = 0x1ffffffff;
                fVar10 = 0.024;
                puVar8 = (undefined4 *)FUN_0045b0b0(auStack_63d8);
                FUN_004633c0(&DAT_0086c2a8,puVar8,fVar10,(float)uVar19,
                             (float)((ulonglong)uVar19 >> 0x20));
                FUN_00452ed0();
              }
            }
            else {
              if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_3) {
                FUN_00455da0("Hash vector failed at index %d",(char)param_3);
              }
              uVar5 = FUN_004a1f70();
              uVar5 = *(uint *)(*(int *)(*(int *)(iVar13 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x20c
                               + (uVar5 & 0xf) * 0x5d28);
              iVar13 = (uVar5 & 0xf) * 0x118 +
                       *(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar5 >> 4) * 4);
              if (iStack_6424 != 0) {
                uStack_6430 = *(uint *)(iVar13 + 0xd4);
                goto LAB_005aff8b;
              }
              uVar5 = *(uint *)(iVar13 + 0xd8);
              uStack_6430 = uVar5;
            }
            iVar13 = DAT_008b82a0;
            if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
            }
            uVar9 = FUN_004a1f70();
            fVar10 = (float)((uVar9 & 0xf) * 0x5d28 +
                            *(int *)(*(int *)(iVar13 + 0x140b8) + ((int)uVar9 >> 4) * 4));
            fStack_6420 = fVar10;
            fVar17 = (float10)FUN_005475c0(uVar5,*(undefined4 *)(DAT_008b82a0 + 0x6cc));
            iVar13 = DAT_008b82a0;
            fStack_6434 = (float)fVar17;
            fVar18 = (float)FUN_00559a60(fStack_6434,1);
            if (DAT_00a6f25c == 0) {
              fVar15 = fVar18;
            }
            else {
              iVar6 = iVar13;
              if (*(uint *)(iVar13 + 0x140c4) <= uStack_6430) {
                FUN_00455da0("Hash vector failed at index %d",(char)uStack_6430);
                iVar6 = DAT_008b82a0;
              }
              uVar5 = FUN_004a1f70();
              fVar15 = *(float *)(*(int *)(*(int *)(*(int *)(iVar13 + 0x140b8) +
                                                   ((int)uVar5 >> 4) * 4) + 0x1f0 +
                                          (uVar5 & 0xf) * 0x5d28) * 0xca4 + 0x128 +
                                 *(int *)(iVar6 + 0x1413c));
            }
            if (iStack_6424 == 0) {
              _DAT_00870bb4 = fVar18;
              if (-0.001 <= fStack_6434) {
                _DAT_00870bb8 = 0xff002000;
                if (fStack_6434 <= 0.001) {
                  _DAT_00870bb8 = 0xff101010;
                }
              }
              else {
                _DAT_00870bb8 = 0xff200000;
              }
            }
            if (*(int *)((int)fVar10 + 0x1ec) == 0) {
              if ((DAT_00a6f2d4 == '\0') && (*(char *)((int)fVar10 + 0x9c) == '\0')) {
                FUN_004a5860();
              }
              FUN_00452f30();
              __snprintf(acStack_62b8,0x100,"%s");
              FUN_00452e60();
              FUN_004633c0(&DAT_0086c2a8,auStack_63d8,0.021,fVar15,1.4013e-45);
              FUN_00452ed0();
            }
            else {
              fStack_6434 = 0.0;
              FUN_00548a20(uStack_6430,auStack_6128,&fStack_6434);
              iStack_6428 = 0;
              if (0 < (int)fStack_6434) {
                do {
                  uVar5 = auStack_6128[iStack_6428];
                  fVar17 = (float10)FUN_005475c0(uVar5,*(undefined4 *)(DAT_008b82a0 + 0x6cc));
                  iVar13 = DAT_008b82a0;
                  fStack_6418 = (float)fVar17;
                  fStack_640c = (float)FUN_00559a60(fStack_6418,1);
                  cVar4 = (char)uVar5;
                  iVar6 = iVar13;
                  if (DAT_00a6f25c != 0) {
                    if (*(uint *)(iVar13 + 0x140c4) <= uVar5) {
                      FUN_00455da0("Hash vector failed at index %d",cVar4);
                      iVar6 = DAT_008b82a0;
                    }
                    uVar9 = FUN_004a1f70();
                    fStack_640c = *(float *)(*(int *)(*(int *)(*(int *)(iVar13 + 0x140b8) +
                                                              ((int)uVar9 >> 4) * 4) + 0x1f0 +
                                                     (uVar9 & 0xf) * 0x5d28) * 0xca4 + 0x128 +
                                            *(int *)(iVar6 + 0x1413c));
                  }
                  if (*(uint *)(iVar6 + 0x140c4) <= uVar5) {
                    FUN_00455da0("Hash vector failed at index %d",cVar4);
                  }
                  uVar9 = FUN_004a1f70();
                  if (((*(uint *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar9 >> 4) * 4) +
                                  0x238 + (uVar9 & 0xf) * 0x5d28) & 0x40000) != 0) &&
                     (fStack_640c = -NAN, -0.01 <= fStack_6418)) {
                    fStack_640c = -2.162228e+38;
                  }
                  FUN_005914c0(uVar5,&iStack_6414,&iStack_63e0,&iStack_63f8);
                  iVar13 = DAT_008b82a0;
                  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
                    FUN_00455da0("Hash vector failed at index %d",cVar4);
                  }
                  iVar6 = DAT_008b82a0;
                  uVar9 = FUN_004a1f70();
                  iVar3 = iStack_63e0;
                  iVar2 = iStack_63f8;
                  if ((*(uint *)(*(int *)(*(int *)(iVar13 + 0x140b8) + ((int)uVar9 >> 4) * 4) +
                                 0x238 + (uVar9 & 0xf) * 0x5d28) & 0x200000) == 0) {
                    iVar13 = FUN_004a6120();
                    if (iVar3 == 0) {
                      if (iVar2 != 0) {
                        if ((DAT_00a6f2d4 == '\0') && (*(char *)(iVar13 + 0x9c) == '\0')) {
                          FUN_004a5860();
                        }
                        uVar11 = FUN_00452f30(iStack_6414);
                        pcVar14 = "%s (%d + %d)";
                        goto LAB_005b0549;
                      }
                      if ((DAT_00a6f2d4 == '\0') && (*(char *)(iVar13 + 0x9c) == '\0')) {
                        FUN_004a5860();
                      }
                      uVar11 = FUN_00452f30();
                      __snprintf(acStack_62b8,0x100,"%s (%d)",uVar11);
                    }
                    else if (iVar2 == 0) {
                      if ((DAT_00a6f2d4 == '\0') && (*(char *)(iVar13 + 0x9c) == '\0')) {
                        FUN_004a5860();
                      }
                      uVar11 = FUN_00452f30(iStack_6414 - iVar3);
                      pcVar14 = "%s (%d/%d)";
LAB_005b0549:
                      __snprintf(acStack_62b8,0x100,pcVar14,uVar11);
                    }
                    else {
                      if ((DAT_00a6f2d4 == '\0') && (*(char *)(iVar13 + 0x9c) == '\0')) {
                        FUN_004a5860();
                      }
                      uVar11 = FUN_00452f30(iStack_6414 - iVar3,iStack_6414);
                      __snprintf(acStack_62b8,0x100,"%s (%d/%d + %d)",uVar11);
                    }
                  }
                  else {
                    if (*(uint *)(iVar6 + 0x140c4) <= uVar5) {
                      FUN_00455da0("Hash vector failed at index %d",cVar4);
                    }
                    uVar5 = FUN_004a1f70();
                    if ((DAT_00a6f2d4 == '\0') &&
                       (*(char *)((uVar5 & 0xf) * 0x5d28 +
                                  *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x9c
                                 ) == '\0')) {
                      FUN_004a5860();
                    }
                    FUN_00452f30();
                    __snprintf(acStack_62b8,0x100,"%s");
                  }
                  FUN_00452e60();
                  FUN_004633c0(&DAT_0086c2a8,auStack_63d8,0.021,fStack_640c,1.4013e-45);
                  FUN_00452ed0();
                  iStack_6428 = iStack_6428 + 1;
                } while (iStack_6428 < (int)fStack_6434);
              }
              FUN_0054dd20();
              iStack_5ad8 = 0;
              FUN_0054fcf0(uStack_6430,auStack_5d28);
              FUN_0055ae00();
              fVar10 = fStack_6420;
            }
            if (((*(uint *)((int)fVar10 + 0x238) & 0x400000) != 0) &&
               (-1 < *(int *)((int)fVar10 + 0x1f0))) {
              iVar13 = *(int *)((int)fVar10 + 0x1f0) * 0xca4;
              if (*(int *)(iVar13 + 0x124 + *(int *)(DAT_008b82a0 + 0x1413c)) == 0) {
                if (*(char *)(*(int *)(DAT_008b82a0 + 0x1413c) + iVar13 + 0x90) == '\0') {
                  FUN_004a5860();
                }
                FUN_00452f30();
                FUN_00404380(auStack_6128,0x200,&DAT_0081ac78);
                if (DAT_00a6f25c == 0) {
                  fVar18 = -NAN;
                  if (-0.001 <= *(float *)(*(int *)(DAT_008b82a0 + 0x1413c) + 300 + iVar13)) {
                    if (0.001 < *(float *)(*(int *)(DAT_008b82a0 + 0x1413c) + 300 + iVar13)) {
                      fVar18 = -2.6185341e+38;
                    }
                  }
                  else {
                    fVar18 = -NAN;
                  }
                }
                else {
                  fVar18 = *(float *)(*(int *)(DAT_008b82a0 + 0x1413c) + 0x128 + iVar13);
                }
                FUN_00452e60();
                FUN_004633c0(&DAT_0086c2a8,auStack_63d8,0.022,fVar18,1.4013e-45);
                FUN_00452ed0();
              }
            }
            if (2 < *(int *)((int)fVar10 + 0x160)) {
              uStack_6429 = 10;
              puVar8 = (undefined4 *)FUN_00454720(&uStack_6429,&iStack_63f4);
              iVar13 = 0;
              if (0 < iStack_63f4) {
                puVar16 = puVar8;
                do {
                  FUN_004633c0(&DAT_0086c2a8,puVar16,0.023,-NAN,1.4013e-45);
                  iVar13 = iVar13 + 1;
                  puVar16 = puVar16 + 0x24;
                } while (iVar13 < iStack_63f4);
              }
              if (puVar8 != (undefined4 *)0x0) {
                iVar13 = puVar8[-1];
                while (iVar13 = iVar13 + -1, -1 < iVar13) {
                  FUN_00452ed0();
                }
                FUN_00625b52();
                fVar10 = fStack_6420;
              }
            }
            if (fStack_6410 == 1.4013e-45) {
              iVar13 = *(int *)((int)fVar10 + 0x2d0);
              if (iVar13 == 0) {
                FUN_00452e60();
                goto LAB_005b0909;
              }
              if (iVar13 == 4) {
                if ((uStack_6430 == *(uint *)(DAT_008b82a0 + 0x6cc)) ||
                   ((-1 < *(int *)((int)fVar10 + 0x2d4) &&
                    (iVar13 = FUN_004a6120(), (*(uint *)(iVar13 + 0x238) & 0x400) != 0))))
                goto LAB_005b0a1d;
                FUN_00452e60();
LAB_005b0a30:
                puVar8 = (undefined4 *)FUN_0045b0b0();
                FUN_00452fb0(local_6348,puVar8);
                FUN_00452ed0();
                iVar13 = DAT_008b82a0;
                uVar5 = *(uint *)((int)fVar10 + 0x2d4);
                if (-1 < (int)uVar5) {
                  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
                    FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
                  }
                  uVar5 = FUN_004a1f70();
                  if ((DAT_00a6f2d4 == '\0') &&
                     (*(char *)((uVar5 & 0xf) * 0x5d28 +
                                *(int *)(*(int *)(iVar13 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x9c)
                      == '\0')) {
                    FUN_004a5860();
                  }
LAB_005b0ad8:
                  FUN_00453740();
                }
              }
              else {
                if (iVar13 == 1) {
LAB_005b0a1d:
                  FUN_00452e60();
                  goto LAB_005b0a30;
                }
                if (iVar13 == 10) {
LAB_005b0848:
                  FUN_00452e60();
LAB_005b0856:
                  puVar8 = (undefined4 *)FUN_0045b0b0();
                  FUN_00452fb0(local_6348,puVar8);
                  FUN_00452ed0();
                  if (*(int *)((int)fVar10 + 0x2d4) < 0) goto LAB_005b0ae4;
LAB_005b0885:
                  FUN_004a6120();
                  FUN_00542fc0();
                  goto LAB_005b0ad8;
                }
                if (iVar13 == 5) {
                  FUN_00452e60();
                  goto LAB_005b0856;
                }
                if (iVar13 == 2) {
                  FUN_00452e60();
LAB_005b0909:
                  puVar8 = (undefined4 *)FUN_0045b0b0();
                  FUN_00452fb0(local_6348,puVar8);
                  FUN_00452ed0();
                  goto LAB_005b0ae4;
                }
                if (iVar13 == 3) goto LAB_005b0848;
                if (iVar13 == 6) {
                  cVar4 = FUN_005892f0();
                  if (cVar4 == '\0') {
                    FUN_00452e60();
                  }
                  else {
                    FUN_00452e60();
                  }
                  goto LAB_005b0909;
                }
                if ((iVar13 == 7) && (uVar5 = *(uint *)((int)fVar10 + 0x20c), -1 < (int)uVar5)) {
                  iVar13 = (uVar5 & 0xf) * 0x118 +
                           *(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar5 >> 4) * 4);
                  uVar5 = *(uint *)(iVar13 + 0xd4);
                  if (uVar5 == uStack_6430) {
                    uVar5 = *(uint *)(iVar13 + 0xd8);
                  }
                  if ((int)uVar5 < 0) goto LAB_005b0ae4;
                  FUN_00452e60();
                  puVar8 = (undefined4 *)FUN_0045b0b0();
                  FUN_00452fb0(local_6348,puVar8);
                  FUN_00452ed0();
                  goto LAB_005b0885;
                }
              }
LAB_005b0ae4:
              if ((*(uint *)((int)fVar10 + 0x238) & 0x400) == 0) {
                FUN_004633c0(&DAT_0086c2a8,local_6348,0.021,-NAN,1.4013e-45);
                fStack_63e8 = *(float *)((int)fVar10 + 0x130) - *(float *)((int)fVar10 + 800);
                fStack_63e4 = *(float *)((int)fVar10 + 0x134) - *(float *)((int)fVar10 + 0x324);
                fStack_6420 = fStack_63e8 * fStack_63e8 + fStack_63e4 * fStack_63e4;
                fVar17 = (float10)FUN_00623ff0();
                fStack_6420 = (float)fVar17;
                if (fStack_6420 != 0.0) {
                  FUN_00452e60();
                  fVar17 = (float10)FUN_0055a1f0();
                  dVar20 = (double)fVar17;
                  FUN_0045b0b0(auStack_63d8);
                  uVar11 = FUN_00452f30(dVar20);
                  FUN_00404380(auStack_6128,0x200,uVar11);
                  FUN_00452ed0();
                  FUN_00452e60();
                  FUN_004633c0(&DAT_0086c2a8,auStack_63d8,0.021,-NAN,1.4013e-45);
                  FUN_00452ed0();
                }
              }
            }
            uStack_641c = *(undefined4 *)((int)fVar10 + 0x23c);
            fStack_6434 = -NAN;
            if (((*(uint *)((int)fVar10 + 0x238) & 0x200000) == 0) &&
               (*(int *)((int)fVar10 + 0x1ec) != 0)) {
              if ((*(uint *)((int)fVar10 + 0x238) & 0x200400) == 0) {
                FUN_00452e60();
              }
              else {
                FUN_00452e60();
              }
              uVar19 = 0x1ffc08020;
              fVar10 = 0.02;
              puVar8 = (undefined4 *)FUN_0045b0b0(auStack_63d8);
              FUN_004633c0(&DAT_0086c2a8,puVar8,fVar10,(float)uVar19,
                           (float)((ulonglong)uVar19 >> 0x20));
              FUN_00452ed0();
              fStack_6420 = 0.0;
              if (0 < iStack_5ad8) {
                iStack_6428 = 0;
                do {
                  fVar10 = fStack_6420;
                  fVar18 = 0.0;
                  iVar13 = 0;
                  if (0 < iStack_5ad8) {
                    pbVar12 = (byte *)(iStack_5ae4 + 8);
                    do {
                      if ((*pbVar12 & 1) != 0) break;
                      iVar13 = iVar13 + 1;
                      fVar18 = (float)((int)fVar18 + 1);
                      pbVar12 = pbVar12 + 0x20;
                    } while (iVar13 < iStack_5ad8);
                  }
                  if (fStack_6420 == fVar18) {
                    FUN_00452e60();
                    uVar19 = 0x1ffc08020;
                    fVar18 = 0.02;
                    puVar8 = (undefined4 *)FUN_0045b0b0(auStack_63d8);
                    FUN_004633c0(&DAT_0086c2a8,puVar8,fVar18,(float)uVar19,
                                 (float)((ulonglong)uVar19 >> 0x20));
                    FUN_00452ed0();
                    fStack_6434 = -NAN;
                  }
                  pcVar14 = (char *)(*(int *)(iStack_5ae4 + 4 + iStack_6428) * 0xfc8 +
                                    *(int *)(DAT_008b82a0 + 0x140f0));
                  piVar1 = (int *)(iStack_5ae4 + iStack_6428);
                  if ((*(uint *)(pcVar14 + 0x248) & 0x10) == 0) {
                    if (piVar1[4] == 0) {
                      if (*pcVar14 == '\0') {
                        FUN_004a5860();
                      }
                      uVar11 = FUN_00452f30();
                      FUN_00404380(auStack_5f28,0x200,"%s (%d)",uVar11);
                    }
                    else {
                      if (*pcVar14 == '\0') {
                        FUN_004a5860();
                      }
                      uVar11 = FUN_00452f30(*piVar1 - piVar1[4]);
                      FUN_00404380(auStack_5f28,0x200,"%s (%d/%d)",uVar11);
                    }
                    FUN_00452e60();
                    FUN_004633c0(&DAT_0086c2a8,auStack_63d8,0.015,fStack_6434,0.0);
                    FUN_00452ed0();
                  }
                  else {
                    iVar13 = *(int *)(pcVar14 + 0x270);
                    uVar5 = *(ushort *)(pcVar14 + 0x292) & 0xf;
                    if ((int)DAT_02da7524 < (int)(*(ushort *)(pcVar14 + 0x292) & 0xf)) {
                      uVar5 = DAT_02da7524;
                    }
                    if (*pcVar14 == '\0') {
                      FUN_004a5860();
                    }
                    fStack_6418 = (float)(iVar13 + 0x23 + uVar5 * 2);
                    FUN_00624870();
                    uVar11 = FUN_00452f30();
                    FUN_00404380(auStack_5f28,0x200,"%s (%d%%)",uVar11);
                    FUN_00452e60();
                    FUN_004633c0(&DAT_0086c2a8,auStack_63d8,0.015,
                                 (float)((uint)fStack_6434 | 0xf0f0f),0.0);
                    FUN_00452ed0();
                    fVar10 = fStack_6420;
                  }
                  iStack_6428 = iStack_6428 + 0x20;
                  fStack_6420 = (float)((int)fVar10 + 1);
                } while ((int)fStack_6420 < iStack_5ad8);
              }
            }
            iStack_6424 = iStack_6424 + 1;
          } while (iStack_6424 < (int)fStack_6410);
        }
        FUN_0046c340();
        param_1 = local_63dc;
      }
      else if (param_2 == 4.2039e-45) {
        FUN_0058ad20();
      }
    }
    uStack_63f0 = 0x3f000000;
    uStack_63ec = 0x3f000000;
    if (param_2 != 0.0) {
      puVar8 = (undefined4 *)FUN_0053eef0(*(void **)(param_1 + 0x140),&fStack_63e8,&local_6408);
      uStack_63f0 = *puVar8;
      uStack_63ec = puVar8[1];
      FUN_0045b600(&uStack_63f0,1);
    }
    DAT_00862298 = param_2;
    DAT_00862294 = param_3;
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

