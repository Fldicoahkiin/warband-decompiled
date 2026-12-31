// Map_window::set_info(int, int)  Windows 0x5afcf0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x005b0d75) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005afcf0(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  float fVar12;
  char *pcVar13;
  int iVar14;
  float10 fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  double dVar18;
  float fStack_6434;
  uint uStack_6430;
  undefined1 uStack_6429;
  int iStack_6428;
  int iStack_6424;
  float fStack_6420;
  undefined4 uStack_641c;
  float fStack_6418;
  int iStack_6414;
  int iStack_6410;
  undefined4 uStack_640c;
  undefined4 local_6408;
  undefined4 local_6404;
  undefined4 local_6400;
  undefined4 local_63fc;
  int iStack_63f8;
  int iStack_63f4;
  undefined4 uStack_63f0;
  undefined4 uStack_63ec;
  float fStack_63e8;
  float fStack_63e4;
  int iStack_63e0;
  int local_63dc;
  undefined1 auStack_63d8 [144];
  undefined1 local_6348 [144];
  char acStack_62b8 [400];
  uint auStack_6128 [128];
  undefined1 auStack_5f28 [512];
  undefined1 auStack_5d28 [580];
  int iStack_5ae4;
  int iStack_5ad8;
  undefined4 uStack_4;
  
  uStack_4 = 0x5afcfa;
  local_63dc = param_1;
  FUN_00452e40();
  FUN_00452e40();
  iVar11 = DAT_008b82a0;
  local_6408 = 0;
  local_6404 = 0;
  local_6400 = 0;
  if (param_2 == 1) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_3) {
      FUN_00455da0("Hash vector failed at index %d");
    }
    uVar4 = FUN_004a1f70();
    iVar5 = (uVar4 & 0xf) * 0x5d28;
    iVar11 = *(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar4 >> 4) * 4);
    local_6408 = *(undefined4 *)(iVar11 + 0x130 + iVar5);
    iVar5 = iVar11 + 0x130 + iVar5;
    local_6404 = *(undefined4 *)(iVar5 + 4);
    local_6400 = *(undefined4 *)(iVar5 + 8);
    local_63fc = *(undefined4 *)(iVar5 + 0xc);
  }
  else if (param_2 == 3) {
    local_6404 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x14164) + 4 + param_3 * 0x5c);
    puVar9 = (undefined4 *)(*(int *)(DAT_008b82a0 + 0x14164) + param_3 * 0x5c);
    local_6408 = *puVar9;
    local_6400 = puVar9[2];
    local_63fc = puVar9[3];
  }
  else if (param_2 == 4) {
    iVar11 = FUN_004a6120();
    local_6408 = *(undefined4 *)(iVar11 + 0x130);
    local_6404 = *(undefined4 *)(iVar11 + 0x134);
    local_6400 = *(undefined4 *)(iVar11 + 0x138);
    local_63fc = *(undefined4 *)(iVar11 + 0x13c);
  }
  if (((param_2 != DAT_00862298) || (param_3 != DAT_00862294)) ||
     (1.0 <= *(float *)(param_1 + 0x410))) {
    *(undefined4 *)(param_1 + 0x410) = 0;
    FUN_00456dc0(0,1);
    if (param_2 != 0) {
      if (param_2 == 1) {
        FUN_0054d910();
        iStack_6410 = param_2;
        iVar5 = FUN_004a6120();
        iVar11 = 1;
        if (-1 < *(int *)(iVar5 + 0x20c)) {
          FUN_00452e60();
          uVar17 = 0x1ffffffff;
          uVar16 = 0x3ca3d70a;
          uVar6 = FUN_0045b0b0(auStack_63d8);
          FUN_004633c0(uVar6,uVar16,uVar17);
          FUN_00452ed0();
          iVar11 = 2;
          iStack_6410 = 2;
        }
        iStack_6424 = 0;
        if (iVar11 != 0) {
          do {
            iVar11 = DAT_008b82a0;
            uStack_6430 = param_3;
            if (iStack_6410 < 2) {
LAB_005aff8b:
              uVar4 = uStack_6430;
              if (0 < iStack_6424) {
                FUN_00452e60();
                FUN_004633c0(auStack_63d8,0x3c23d70a,0xffffffff,1);
                FUN_00452ed0();
                FUN_00452e60();
                uVar17 = 0x1ffffffff;
                uVar16 = 0x3cc49ba6;
                uVar6 = FUN_0045b0b0(auStack_63d8);
                FUN_004633c0(uVar6,uVar16,uVar17);
                FUN_00452ed0();
              }
            }
            else {
              if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_3) {
                FUN_00455da0("Hash vector failed at index %d");
              }
              uVar4 = FUN_004a1f70();
              uVar4 = *(uint *)(*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x20c
                               + (uVar4 & 0xf) * 0x5d28);
              iVar11 = (uVar4 & 0xf) * 0x118 +
                       *(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar4 >> 4) * 4);
              if (iStack_6424 != 0) {
                uStack_6430 = *(uint *)(iVar11 + 0xd4);
                goto LAB_005aff8b;
              }
              uVar4 = *(uint *)(iVar11 + 0xd8);
              uStack_6430 = uVar4;
            }
            iVar11 = DAT_008b82a0;
            if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
              FUN_00455da0("Hash vector failed at index %d");
            }
            uVar7 = FUN_004a1f70();
            fVar8 = (float)((uVar7 & 0xf) * 0x5d28 +
                           *(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar7 >> 4) * 4));
            fStack_6420 = fVar8;
            fVar15 = (float10)FUN_005475c0(uVar4,*(undefined4 *)(DAT_008b82a0 + 0x6cc));
            iVar11 = DAT_008b82a0;
            fStack_6434 = (float)fVar15;
            uVar6 = FUN_00559a60(fStack_6434,1);
            if (DAT_00a6f25c == 0) {
              uVar16 = uVar6;
            }
            else {
              iVar5 = iVar11;
              if (*(uint *)(iVar11 + 0x140c4) <= uStack_6430) {
                FUN_00455da0("Hash vector failed at index %d");
                iVar5 = DAT_008b82a0;
              }
              uVar4 = FUN_004a1f70();
              uVar16 = *(undefined4 *)
                        (*(int *)(*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar4 >> 4) * 4) +
                                  0x1f0 + (uVar4 & 0xf) * 0x5d28) * 0xca4 + 0x128 +
                        *(int *)(iVar5 + 0x1413c));
            }
            if (iStack_6424 == 0) {
              _DAT_00870bb4 = uVar6;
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
            if (*(int *)((int)fVar8 + 0x1ec) == 0) {
              if ((DAT_00a6f2d4 == '\0') && (*(char *)((int)fVar8 + 0x9c) == '\0')) {
                FUN_004a5860();
              }
              FUN_00452f30();
              __snprintf(acStack_62b8,0x100,"%s");
              FUN_00452e60();
              FUN_004633c0(auStack_63d8,0x3cac0831,uVar16,1);
              FUN_00452ed0();
            }
            else {
              fStack_6434 = 0.0;
              FUN_00548a20(uStack_6430,auStack_6128,&fStack_6434);
              iStack_6428 = 0;
              if (0 < (int)fStack_6434) {
                do {
                  uVar4 = auStack_6128[iStack_6428];
                  fVar15 = (float10)FUN_005475c0(uVar4,*(undefined4 *)(DAT_008b82a0 + 0x6cc));
                  iVar11 = DAT_008b82a0;
                  fStack_6418 = (float)fVar15;
                  uStack_640c = FUN_00559a60(fStack_6418,1);
                  iVar5 = iVar11;
                  if (DAT_00a6f25c != 0) {
                    if (*(uint *)(iVar11 + 0x140c4) <= uVar4) {
                      FUN_00455da0("Hash vector failed at index %d");
                      iVar5 = DAT_008b82a0;
                    }
                    uVar7 = FUN_004a1f70();
                    uStack_640c = *(undefined4 *)
                                   (*(int *)(*(int *)(*(int *)(iVar11 + 0x140b8) +
                                                     ((int)uVar7 >> 4) * 4) + 0x1f0 +
                                            (uVar7 & 0xf) * 0x5d28) * 0xca4 + 0x128 +
                                   *(int *)(iVar5 + 0x1413c));
                  }
                  if (*(uint *)(iVar5 + 0x140c4) <= uVar4) {
                    FUN_00455da0("Hash vector failed at index %d");
                  }
                  uVar7 = FUN_004a1f70();
                  if (((*(uint *)(*(int *)(*(int *)(iVar5 + 0x140b8) + ((int)uVar7 >> 4) * 4) +
                                  0x238 + (uVar7 & 0xf) * 0x5d28) & 0x40000) != 0) &&
                     (uStack_640c = 0xffaa22dd, -0.01 <= fStack_6418)) {
                    uStack_640c = 0xff22aaff;
                  }
                  FUN_005914c0(uVar4,&iStack_6414,&iStack_63e0,&iStack_63f8);
                  iVar11 = DAT_008b82a0;
                  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar4) {
                    FUN_00455da0("Hash vector failed at index %d");
                  }
                  iVar5 = DAT_008b82a0;
                  uVar7 = FUN_004a1f70();
                  iVar2 = iStack_63e0;
                  iVar14 = iStack_63f8;
                  if ((*(uint *)(*(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar7 >> 4) * 4) +
                                 0x238 + (uVar7 & 0xf) * 0x5d28) & 0x200000) == 0) {
                    iVar11 = FUN_004a6120();
                    if (iVar2 == 0) {
                      if (iVar14 != 0) {
                        if ((DAT_00a6f2d4 == '\0') && (*(char *)(iVar11 + 0x9c) == '\0')) {
                          FUN_004a5860();
                        }
                        uVar6 = FUN_00452f30(iStack_6414);
                        pcVar13 = "%s (%d + %d)";
                        goto LAB_005b0549;
                      }
                      if ((DAT_00a6f2d4 == '\0') && (*(char *)(iVar11 + 0x9c) == '\0')) {
                        FUN_004a5860();
                      }
                      uVar6 = FUN_00452f30();
                      __snprintf(acStack_62b8,0x100,"%s (%d)",uVar6);
                    }
                    else if (iVar14 == 0) {
                      if ((DAT_00a6f2d4 == '\0') && (*(char *)(iVar11 + 0x9c) == '\0')) {
                        FUN_004a5860();
                      }
                      uVar6 = FUN_00452f30(iStack_6414 - iVar2);
                      pcVar13 = "%s (%d/%d)";
LAB_005b0549:
                      __snprintf(acStack_62b8,0x100,pcVar13,uVar6);
                    }
                    else {
                      if ((DAT_00a6f2d4 == '\0') && (*(char *)(iVar11 + 0x9c) == '\0')) {
                        FUN_004a5860();
                      }
                      uVar6 = FUN_00452f30(iStack_6414 - iVar2,iStack_6414);
                      __snprintf(acStack_62b8,0x100,"%s (%d/%d + %d)",uVar6);
                    }
                  }
                  else {
                    if (*(uint *)(iVar5 + 0x140c4) <= uVar4) {
                      FUN_00455da0("Hash vector failed at index %d");
                    }
                    uVar4 = FUN_004a1f70();
                    if ((DAT_00a6f2d4 == '\0') &&
                       (*(char *)((uVar4 & 0xf) * 0x5d28 +
                                  *(int *)(*(int *)(iVar5 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x9c
                                 ) == '\0')) {
                      FUN_004a5860();
                    }
                    FUN_00452f30();
                    __snprintf(acStack_62b8,0x100,"%s");
                  }
                  FUN_00452e60();
                  FUN_004633c0(auStack_63d8,0x3cac0831,uStack_640c,1);
                  FUN_00452ed0();
                  iStack_6428 = iStack_6428 + 1;
                } while (iStack_6428 < (int)fStack_6434);
              }
              FUN_0054dd20();
              iStack_5ad8 = 0;
              FUN_0054fcf0(uStack_6430,auStack_5d28);
              FUN_0055ae00();
              fVar8 = fStack_6420;
            }
            if (((*(uint *)((int)fVar8 + 0x238) & 0x400000) != 0) &&
               (-1 < *(int *)((int)fVar8 + 0x1f0))) {
              iVar11 = *(int *)((int)fVar8 + 0x1f0) * 0xca4;
              if (*(int *)(iVar11 + 0x124 + *(int *)(DAT_008b82a0 + 0x1413c)) == 0) {
                if (*(char *)(*(int *)(DAT_008b82a0 + 0x1413c) + iVar11 + 0x90) == '\0') {
                  FUN_004a5860();
                }
                FUN_00452f30();
                FUN_00404380(auStack_6128,0x200,&DAT_0081ac78);
                if (DAT_00a6f25c == 0) {
                  uVar6 = 0xffffffff;
                  if (-0.001 <= *(float *)(*(int *)(DAT_008b82a0 + 0x1413c) + 300 + iVar11)) {
                    if (0.001 < *(float *)(*(int *)(DAT_008b82a0 + 0x1413c) + 300 + iVar11)) {
                      uVar6 = 0xff44ff22;
                    }
                  }
                  else {
                    uVar6 = 0xffff4422;
                  }
                }
                else {
                  uVar6 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x1413c) + 0x128 + iVar11);
                }
                FUN_00452e60();
                FUN_004633c0(auStack_63d8,0x3cb43958,uVar6,1);
                FUN_00452ed0();
              }
            }
            if (2 < *(int *)((int)fVar8 + 0x160)) {
              uStack_6429 = 10;
              iVar11 = FUN_00454720(&uStack_6429,&iStack_63f4);
              iVar5 = 0;
              if (0 < iStack_63f4) {
                iVar14 = iVar11;
                do {
                  FUN_004633c0(iVar14,0x3cbc6a7f,0xffffffff,1);
                  iVar5 = iVar5 + 1;
                  iVar14 = iVar14 + 0x90;
                } while (iVar5 < iStack_63f4);
              }
              if (iVar11 != 0) {
                iVar11 = *(int *)(iVar11 + -4);
                while (iVar11 = iVar11 + -1, -1 < iVar11) {
                  FUN_00452ed0();
                }
                FUN_00625b52();
                fVar8 = fStack_6420;
              }
            }
            if (iStack_6410 == 1) {
              iVar11 = *(int *)((int)fVar8 + 0x2d0);
              if (iVar11 == 0) {
                FUN_00452e60();
                goto LAB_005b0909;
              }
              if (iVar11 == 4) {
                if ((uStack_6430 == *(uint *)(DAT_008b82a0 + 0x6cc)) ||
                   ((-1 < *(int *)((int)fVar8 + 0x2d4) &&
                    (iVar11 = FUN_004a6120(), (*(uint *)(iVar11 + 0x238) & 0x400) != 0))))
                goto LAB_005b0a1d;
                FUN_00452e60();
LAB_005b0a30:
                FUN_0045b0b0();
                FUN_00452fb0();
                FUN_00452ed0();
                iVar11 = DAT_008b82a0;
                if (-1 < (int)*(uint *)((int)fVar8 + 0x2d4)) {
                  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= *(uint *)((int)fVar8 + 0x2d4)) {
                    FUN_00455da0("Hash vector failed at index %d");
                  }
                  uVar4 = FUN_004a1f70();
                  if ((DAT_00a6f2d4 == '\0') &&
                     (*(char *)((uVar4 & 0xf) * 0x5d28 +
                                *(int *)(*(int *)(iVar11 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x9c)
                      == '\0')) {
                    FUN_004a5860();
                  }
LAB_005b0ad8:
                  FUN_00453740();
                }
              }
              else {
                if (iVar11 == 1) {
LAB_005b0a1d:
                  FUN_00452e60();
                  goto LAB_005b0a30;
                }
                if (iVar11 == 10) {
LAB_005b0848:
                  FUN_00452e60();
LAB_005b0856:
                  FUN_0045b0b0();
                  FUN_00452fb0();
                  FUN_00452ed0();
                  if (*(int *)((int)fVar8 + 0x2d4) < 0) goto LAB_005b0ae4;
LAB_005b0885:
                  FUN_004a6120();
                  FUN_00542fc0();
                  goto LAB_005b0ad8;
                }
                if (iVar11 == 5) {
                  FUN_00452e60();
                  goto LAB_005b0856;
                }
                if (iVar11 == 2) {
                  FUN_00452e60();
LAB_005b0909:
                  FUN_0045b0b0();
                  FUN_00452fb0();
                  FUN_00452ed0();
                  goto LAB_005b0ae4;
                }
                if (iVar11 == 3) goto LAB_005b0848;
                if (iVar11 == 6) {
                  cVar3 = FUN_005892f0();
                  if (cVar3 == '\0') {
                    FUN_00452e60();
                  }
                  else {
                    FUN_00452e60();
                  }
                  goto LAB_005b0909;
                }
                if ((iVar11 == 7) && (uVar4 = *(uint *)((int)fVar8 + 0x20c), -1 < (int)uVar4)) {
                  iVar11 = (uVar4 & 0xf) * 0x118 +
                           *(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar4 >> 4) * 4);
                  uVar4 = *(uint *)(iVar11 + 0xd4);
                  if (uVar4 == uStack_6430) {
                    uVar4 = *(uint *)(iVar11 + 0xd8);
                  }
                  if ((int)uVar4 < 0) goto LAB_005b0ae4;
                  FUN_00452e60();
                  FUN_0045b0b0();
                  FUN_00452fb0();
                  FUN_00452ed0();
                  goto LAB_005b0885;
                }
              }
LAB_005b0ae4:
              if ((*(uint *)((int)fVar8 + 0x238) & 0x400) == 0) {
                FUN_004633c0(local_6348,0x3cac0831,0xffc0b0a0,1);
                fStack_63e8 = *(float *)((int)fVar8 + 0x130) - *(float *)((int)fVar8 + 800);
                fStack_63e4 = *(float *)((int)fVar8 + 0x134) - *(float *)((int)fVar8 + 0x324);
                fStack_6420 = fStack_63e8 * fStack_63e8 + fStack_63e4 * fStack_63e4;
                fVar15 = (float10)FUN_00623ff0();
                fStack_6420 = (float)fVar15;
                if (fStack_6420 != 0.0) {
                  FUN_00452e60();
                  fVar15 = (float10)FUN_0055a1f0();
                  dVar18 = (double)fVar15;
                  FUN_0045b0b0(auStack_63d8);
                  uVar6 = FUN_00452f30(dVar18);
                  FUN_00404380(auStack_6128,0x200,uVar6);
                  FUN_00452ed0();
                  FUN_00452e60();
                  FUN_004633c0(auStack_63d8,0x3cac0831,0xffb0a090,1);
                  FUN_00452ed0();
                }
              }
            }
            uStack_641c = *(undefined4 *)((int)fVar8 + 0x23c);
            fStack_6434 = -NAN;
            if (((*(uint *)((int)fVar8 + 0x238) & 0x200000) == 0) &&
               (*(int *)((int)fVar8 + 0x1ec) != 0)) {
              if ((*(uint *)((int)fVar8 + 0x238) & 0x200400) == 0) {
                FUN_00452e60();
              }
              else {
                FUN_00452e60();
              }
              uVar17 = 0x1ffc08020;
              uVar16 = 0x3ca3d70a;
              uVar6 = FUN_0045b0b0(auStack_63d8);
              FUN_004633c0(uVar6,uVar16,uVar17);
              FUN_00452ed0();
              fStack_6420 = 0.0;
              if (0 < iStack_5ad8) {
                iStack_6428 = 0;
                do {
                  fVar8 = fStack_6420;
                  fVar12 = 0.0;
                  iVar11 = 0;
                  if (0 < iStack_5ad8) {
                    pbVar10 = (byte *)(iStack_5ae4 + 8);
                    do {
                      if ((*pbVar10 & 1) != 0) break;
                      iVar11 = iVar11 + 1;
                      fVar12 = (float)((int)fVar12 + 1);
                      pbVar10 = pbVar10 + 0x20;
                    } while (iVar11 < iStack_5ad8);
                  }
                  if (fStack_6420 == fVar12) {
                    FUN_00452e60();
                    uVar17 = 0x1ffc08020;
                    uVar16 = 0x3ca3d70a;
                    uVar6 = FUN_0045b0b0(auStack_63d8);
                    FUN_004633c0(uVar6,uVar16,uVar17);
                    FUN_00452ed0();
                    fStack_6434 = -NAN;
                  }
                  pcVar13 = (char *)(*(int *)(iStack_5ae4 + 4 + iStack_6428) * 0xfc8 +
                                    *(int *)(DAT_008b82a0 + 0x140f0));
                  piVar1 = (int *)(iStack_5ae4 + iStack_6428);
                  if ((*(uint *)(pcVar13 + 0x248) & 0x10) == 0) {
                    if (piVar1[4] == 0) {
                      if (*pcVar13 == '\0') {
                        FUN_004a5860();
                      }
                      uVar6 = FUN_00452f30();
                      FUN_00404380(auStack_5f28,0x200,"%s (%d)",uVar6);
                    }
                    else {
                      if (*pcVar13 == '\0') {
                        FUN_004a5860();
                      }
                      uVar6 = FUN_00452f30(*piVar1 - piVar1[4]);
                      FUN_00404380(auStack_5f28,0x200,"%s (%d/%d)",uVar6);
                    }
                    FUN_00452e60();
                    FUN_004633c0(auStack_63d8,0x3c75c28f,fStack_6434,0);
                    FUN_00452ed0();
                  }
                  else {
                    iVar11 = *(int *)(pcVar13 + 0x270);
                    uVar4 = *(ushort *)(pcVar13 + 0x292) & 0xf;
                    if ((int)DAT_02da7524 < (int)(*(ushort *)(pcVar13 + 0x292) & 0xf)) {
                      uVar4 = DAT_02da7524;
                    }
                    if (*pcVar13 == '\0') {
                      FUN_004a5860();
                    }
                    fStack_6418 = (float)(iVar11 + 0x23 + uVar4 * 2);
                    FUN_00624870();
                    uVar6 = FUN_00452f30();
                    FUN_00404380(auStack_5f28,0x200,"%s (%d%%)",uVar6);
                    FUN_00452e60();
                    FUN_004633c0(auStack_63d8,0x3c75c28f,(uint)fStack_6434 | 0xf0f0f,0);
                    FUN_00452ed0();
                    fVar8 = fStack_6420;
                  }
                  iStack_6428 = iStack_6428 + 0x20;
                  fStack_6420 = (float)((int)fVar8 + 1);
                } while ((int)fStack_6420 < iStack_5ad8);
              }
            }
            iStack_6424 = iStack_6424 + 1;
          } while (iStack_6424 < iStack_6410);
        }
        FUN_0046c340();
      }
      else if (param_2 == 3) {
        FUN_0058ad20();
      }
    }
    uStack_63f0 = 0x3f000000;
    uStack_63ec = 0x3f000000;
    if (param_2 != 0) {
      puVar9 = (undefined4 *)FUN_0053eef0(&fStack_63e8,&local_6408);
      uStack_63f0 = *puVar9;
      uStack_63ec = puVar9[1];
      FUN_0045b600(&uStack_63f0,1);
    }
    DAT_00862298 = param_2;
    DAT_00862294 = param_3;
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

