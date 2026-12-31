// hkObjectCopier::saveExtras(void const*, hkClass const&, hkOArchive&, hkClass const&, int, int, hkRelocationInfo&, hkLocalArray<char>&, int)  macOS 0x100857d50

void FUN_100857d50(long *param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                  int param_6,int param_7,long *param_8,undefined8 param_9,int param_10)

{
  long *plVar1;
  byte bVar2;
  ushort uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  size_t sVar21;
  long *plVar22;
  void *pvVar23;
  long lVar24;
  undefined1 *puVar25;
  uint uVar26;
  char *pcVar27;
  undefined1 local_2c8 [24];
  undefined1 local_2b0 [24];
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  long local_280;
  int local_278;
  uint local_274;
  long local_270;
  int local_268;
  undefined1 local_260 [24];
  undefined8 local_248;
  undefined8 uStack_240;
  long local_238;
  int local_230;
  uint local_22c;
  long local_228;
  int local_220;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_10 == 0) {
    uVar14 = FUN_10080e230(param_5);
    uVar12 = *(uint *)(param_8 + 5);
    if (uVar12 == (*(uint *)((long)param_8 + 0x2c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_8 + 4,0x10);
      uVar12 = *(uint *)(param_8 + 5);
    }
    lVar24 = param_8[4];
    *(int *)(lVar24 + (long)(int)uVar12 * 0x10) = param_6;
    *(undefined8 *)(lVar24 + 8 + (long)(int)uVar12 * 0x10) = uVar14;
    *(int *)(param_8 + 5) = (int)param_8[5] + 1;
  }
  iVar5 = FUN_10080e440(param_5);
  if (0 < iVar5) {
    plVar1 = param_8 + 2;
    iVar13 = 0;
    param_10 = param_10 + 1;
    do {
      puVar15 = (undefined8 *)FUN_10080e460(param_5,iVar13);
      puVar16 = puVar15;
      if (param_3 != param_5) {
        puVar16 = (undefined8 *)FUN_10080e550(param_3,*puVar15);
      }
      if (puVar16 == (undefined8 *)0x0) goto LAB_100859d60;
      uVar17 = (ulong)*(ushort *)((long)puVar16 + 0x1e);
      iVar6 = (**(code **)(*param_1 + 0x30))(param_1,puVar16,puVar15);
      if ((iVar6 == 0) ||
         (((*(byte *)((long)param_1 + 0x14) & 2) != 0 &&
          ((*(byte *)((long)puVar15 + 0x1d) & 4) != 0)))) goto LAB_100859d60;
      switch(*(undefined1 *)(puVar15 + 3)) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x15:
      case 0x18:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x22:
        break;
      case 0x13:
        FUN_1007f0e10(local_2b0,&local_238,0x200);
        FUN_1008177c0(local_2b0,"TYPE_ZERO should not occur.");
        iVar6 = FUN_100812210(0x641e3e05,&local_238,
                              "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Copier/hkObjectCopier.cpp"
                              ,0x417);
        if (iVar6 != 0) {
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        puVar25 = local_2b0;
        goto LAB_1008588bb;
      case 0x14:
        iVar6 = FUN_1007fcc90(puVar16);
        uVar10 = 1;
        uVar12 = 1;
        if (iVar6 != 0) {
          uVar12 = FUN_1007fcc90(puVar16);
        }
        iVar6 = FUN_1007fcc90(puVar15);
        if (iVar6 != 0) {
          uVar10 = FUN_1007fcc90(puVar15);
        }
        uVar26 = uVar10;
        if ((int)uVar12 <= (int)uVar10) {
          uVar26 = uVar12;
        }
        iVar6 = FUN_1007fcbf0(puVar16);
        iVar11 = FUN_1007fcc90(puVar16);
        iVar8 = 1;
        if (iVar11 != 0) {
          iVar8 = FUN_1007fcc90(puVar16);
        }
        if (0 < (int)uVar26) {
          uVar26 = ~uVar12;
          if ((int)~uVar12 <= (int)~uVar10) {
            uVar26 = ~uVar10;
          }
          iVar11 = 0;
          uVar12 = 0;
          do {
            pcVar27 = *(char **)(param_2 + (long)iVar11 + uVar17);
            if ((pcVar27 != (char *)0x0) && (*(char *)((long)puVar15 + 0x19) != '\0')) {
              iVar9 = *(byte *)(param_1 + 2) * uVar12 + (uint)*(ushort *)((long)puVar15 + 0x1e);
              if (*(char *)((long)puVar15 + 0x19) == '\x02') {
                plVar22 = (long *)FUN_10080a400(param_4);
                uVar10 = (**(code **)(*plVar22 + 0x50))(plVar22);
                local_238 = 0;
                local_230 = 0;
                local_22c = 0x80000000;
                local_220 = 2;
                pvVar23 = _pthread_getspecific(DAT_103b88b88);
                if (*(int *)((long)pvVar23 + 0x10) < 0x80) {
LAB_100858ad9:
                  lVar24 = FUN_1008137f0(pvVar23);
                }
                else {
                  lVar24 = *(long *)((long)pvVar23 + 0x18);
                  if (*(ulong *)((long)pvVar23 + 0x20) < lVar24 + 0x80U) goto LAB_100858ad9;
                  *(ulong *)((long)pvVar23 + 0x18) = lVar24 + 0x80U;
                }
                local_22c = 0x80000002;
                local_238 = lVar24;
                local_228 = lVar24;
                if (0 < 2 - local_230) {
                  _memset((void *)(lVar24 + local_230),0,(ulong)(1 - local_230) + 1);
                }
                local_230 = 2;
                if ((uVar10 & 1) != 0) {
                  (**(code **)(*plVar22 + 0x30))(plVar22,local_238,2 - (uVar10 & 1));
                }
                iVar7 = local_220;
                lVar24 = local_228;
                if (local_228 == local_238) {
                  local_230 = 0;
                }
                pvVar23 = _pthread_getspecific(DAT_103b88b88);
                uVar10 = iVar7 + 0x7fU & 0xffffff80;
                if (((*(int *)((long)pvVar23 + 0x10) < (int)uVar10) ||
                    ((int)uVar10 + lVar24 != *(long *)((long)pvVar23 + 0x18))) ||
                   (*(long *)((long)pvVar23 + 0x28) == lVar24)) {
                  FUN_100813ba0(pvVar23,lVar24,uVar10);
                }
                else {
                  *(long *)((long)pvVar23 + 0x18) = lVar24;
                }
                local_230 = 0;
                if (-1 < (int)local_22c) {
                  (**(code **)(DAT_103b87f60 + 0x28))
                            (&DAT_103b87f60,local_238,local_22c & 0x3fffffff);
                }
                plVar22 = (long *)FUN_10080a400(param_4);
                iVar7 = (**(code **)(*plVar22 + 0x50))(plVar22);
                uVar10 = *(uint *)(param_8 + 1);
                if (uVar10 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f60,param_8,8);
                  uVar10 = *(uint *)(param_8 + 1);
                }
                *(ulong *)(*param_8 + (long)(int)uVar10 * 8) =
                     CONCAT44(iVar7 + param_7,iVar9 + param_6);
                *(int *)(param_8 + 1) = (int)param_8[1] + 1;
                sVar21 = _strlen(pcVar27);
                FUN_10080a3e0(param_4,pcVar27,(int)sVar21 + 1);
              }
              else {
                uVar14 = FUN_1007fcdc0(puVar16);
                uVar10 = *(uint *)(param_8 + 3);
                if (uVar10 == (*(uint *)((long)param_8 + 0x1c) & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f60,plVar1,0x20);
                  uVar10 = *(uint *)(param_8 + 3);
                }
                lVar24 = param_8[2];
                lVar18 = (long)(int)uVar10 * 0x20;
                *(int *)(lVar24 + lVar18) = iVar9 + param_6;
                *(char **)(lVar24 + 8 + lVar18) = pcVar27;
                *(undefined8 *)(lVar24 + 0x10 + lVar18) = uVar14;
                *(undefined4 *)(lVar24 + 0x18 + lVar18) = 0;
                *(int *)(param_8 + 3) = (int)param_8[3] + 1;
              }
            }
            uVar12 = uVar12 + 1;
            iVar11 = iVar11 + iVar6 / iVar8;
          } while (~uVar26 != uVar12);
        }
        break;
      case 0x16:
      case 0x17:
      case 0x1a:
        if (*(int *)(uVar17 + 8 + param_2) != 0) {
          bVar2 = *(byte *)((long)puVar15 + 0x19);
          if (bVar2 < 0x14) {
            if (bVar2 != 0) goto switchD_1008595f6_caseD_1a;
          }
          else if (bVar2 < 0x19) {
            if (bVar2 != 0x14) goto switchD_1008595f6_caseD_1a;
            uVar3 = *(ushort *)((long)puVar15 + 0x1e);
            plVar22 = (long *)FUN_10080a400(param_4);
            iVar6 = (**(code **)(*plVar22 + 0x50))(plVar22);
            uVar12 = *(uint *)(param_8 + 1);
            if (uVar12 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_8,8);
              uVar12 = *(uint *)(param_8 + 1);
            }
            *(ulong *)(*param_8 + (long)(int)uVar12 * 8) =
                 CONCAT44(iVar6 + param_7,(uint)uVar3 + param_6);
            *(int *)(param_8 + 1) = (int)param_8[1] + 1;
            local_288 = 0;
            iVar6 = FUN_1007fcd80(puVar16);
            if (0 < *(int *)(param_2 + 8 + uVar17)) {
              iVar11 = 0;
              iVar8 = 0;
              do {
                lVar24 = *(long *)(*(long *)(param_2 + uVar17) + (long)iVar8);
                if ((lVar24 != 0) && (*(char *)((long)puVar15 + 0x19) != '\0')) {
                  plVar22 = (long *)FUN_10080a400(param_4);
                  iVar9 = (**(code **)(*plVar22 + 0x50))(plVar22);
                  uVar14 = FUN_1007fcdc0(puVar16);
                  uVar12 = *(uint *)(param_8 + 3);
                  if (uVar12 == (*(uint *)((long)param_8 + 0x1c) & 0x3fffffff)) {
                    FUN_1007fb310(&DAT_103b87f60,plVar1,0x20);
                    uVar12 = *(uint *)(param_8 + 3);
                  }
                  lVar18 = param_8[2];
                  lVar20 = (long)(int)uVar12 * 0x20;
                  *(int *)(lVar18 + lVar20) = iVar9 + param_7;
                  *(long *)(lVar18 + 8 + lVar20) = lVar24;
                  *(undefined8 *)(lVar18 + 0x10 + lVar20) = uVar14;
                  *(undefined4 *)(lVar18 + 0x18 + lVar20) = 0;
                  *(int *)(param_8 + 3) = (int)param_8[3] + 1;
                }
                FUN_10080a3e0(param_4,&local_288,(char)param_1[2]);
                iVar8 = iVar8 + iVar6;
                iVar11 = iVar11 + 1;
              } while (iVar11 < *(int *)(param_2 + 8 + uVar17));
            }
          }
          else {
            switch(bVar2) {
            case 0x19:
              plVar22 = (long *)FUN_10080a400(param_4);
              iVar6 = (**(code **)(*plVar22 + 0x50))(plVar22);
              uVar3 = *(ushort *)((long)puVar15 + 0x1e);
              uVar12 = *(uint *)(param_8 + 1);
              if (uVar12 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_8,8);
                uVar12 = *(uint *)(param_8 + 1);
              }
              *(ulong *)(*param_8 + (long)(int)uVar12 * 8) =
                   CONCAT44(iVar6 + param_7,(uint)uVar3 + param_6);
              *(int *)(param_8 + 1) = (int)param_8[1] + 1;
              lVar24 = FUN_1007fcdc0(puVar16);
              lVar18 = FUN_1007fcdc0(puVar15);
              if (((lVar24 != 0) && (lVar18 != 0)) && (0 < *(int *)(param_2 + 8 + uVar17))) {
                iVar11 = 0;
                lVar20 = *(long *)(param_2 + uVar17);
                do {
                  iVar8 = FUN_10080e760(lVar24);
                  FUN_1008568b0(param_1,iVar8 * iVar11 + lVar20,lVar24,param_4,lVar18,param_9);
                  iVar11 = iVar11 + 1;
                  iVar8 = *(int *)(param_2 + 8 + uVar17);
                } while (iVar11 < iVar8);
                iVar11 = 0;
                if (0 < iVar8) {
                  do {
                    iVar8 = FUN_10080e760(lVar24);
                    iVar9 = FUN_10080e760(lVar18);
                    FUN_100857d50(param_1,iVar8 * iVar11 + lVar20,lVar24,param_4,lVar18,
                                  iVar9 * iVar11 + iVar6 + param_7,param_7,param_8,param_9,param_10)
                    ;
                    iVar11 = iVar11 + 1;
                  } while (iVar11 < *(int *)(param_2 + 8 + uVar17));
                }
              }
              break;
            default:
switchD_1008595f6_caseD_1a:
              uVar3 = *(ushort *)((long)puVar15 + 0x1e);
              plVar22 = (long *)FUN_10080a400(param_4);
              iVar6 = (**(code **)(*plVar22 + 0x50))(plVar22);
              uVar12 = *(uint *)(param_8 + 1);
              if (uVar12 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_8,8);
                uVar12 = *(uint *)(param_8 + 1);
              }
              *(ulong *)(*param_8 + (long)(int)uVar12 * 8) =
                   CONCAT44(iVar6 + param_7,(uint)uVar3 + param_6);
              *(int *)(param_8 + 1) = (int)param_8[1] + 1;
              bVar2 = *(byte *)((long)puVar15 + 0x19);
              if (bVar2 == 0x1e) {
                FUN_100857bd0(param_4,(char)param_1[2],*(undefined4 *)(param_2 + 8 + uVar17),
                              *(undefined8 *)(param_2 + uVar17));
              }
              else {
                iVar6 = FUN_1007fcd80(puVar15);
                if (0x20 < bVar2) {
LAB_1008598f1:
                  FUN_1007f0e10(local_260,&local_238,0x200);
                  FUN_1008177c0(local_260,
                                "Unknown class member found during write of plain data array.");
                  iVar6 = FUN_100812210(0x747e1e03,&local_238,
                                        "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Copier/hkObjectCopier.cpp"
                                        ,0x103);
                  if (iVar6 != 0) {
                    pcVar4 = (code *)swi(3);
                    (*pcVar4)();
                    return;
                  }
                  puVar25 = local_260;
                  goto LAB_1008588bb;
                }
                iVar11 = *(int *)(param_2 + 8 + uVar17);
                if ((0x100000ffeU >> ((ulong)bVar2 & 0x3f) & 1) == 0) {
                  if ((0x7f000UL >> ((ulong)bVar2 & 0x3f) & 1) == 0) goto LAB_1008598f1;
                  iVar11 = iVar11 * (int)((ulong)(long)iVar6 >> 2);
                  iVar6 = 4;
                }
                FUN_100809f80(param_4,*(undefined8 *)(param_2 + uVar17),iVar6,iVar11);
              }
              break;
            case 0x1c:
              plVar22 = (long *)FUN_10080a400(param_4);
              iVar6 = (**(code **)(*plVar22 + 0x50))(plVar22);
              iVar6 = iVar6 + param_7;
              uVar3 = *(ushort *)((long)puVar15 + 0x1e);
              uVar12 = *(uint *)(param_8 + 1);
              if (uVar12 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_8,8);
                uVar12 = *(uint *)(param_8 + 1);
              }
              *(ulong *)(*param_8 + (long)(int)uVar12 * 8) = CONCAT44(iVar6,(uint)uVar3 + param_6);
              *(int *)(param_8 + 1) = (int)param_8[1] + 1;
              iVar11 = 0;
              if (0 < *(int *)(param_2 + 8 + uVar17)) {
                do {
                  local_248 = 0;
                  uStack_240 = 0;
                  FUN_100809f80(param_4,&local_248,(char)param_1[2],2);
                  iVar11 = iVar11 + 1;
                  iVar8 = *(int *)(param_2 + 8 + uVar17);
                } while (iVar11 < iVar8);
                if (0 < iVar8) {
                  iVar11 = 0;
                  lVar24 = 0;
                  do {
                    iVar8 = (int)lVar24 * (uint)*(byte *)(param_1 + 2);
                    lVar20 = *(long *)(param_2 + uVar17);
                    lVar18 = *(long *)(lVar20 + lVar24 * 8);
                    if (lVar18 != 0) {
                      uVar14 = *(undefined8 *)(lVar20 + 8 + lVar24 * 8);
                      uVar12 = *(uint *)(param_8 + 3);
                      if (uVar12 == (*(uint *)((long)param_8 + 0x1c) & 0x3fffffff)) {
                        FUN_1007fb310(&DAT_103b87f60,plVar1,0x20);
                        uVar12 = *(uint *)(param_8 + 3);
                      }
                      lVar20 = param_8[2];
                      lVar19 = (long)(int)uVar12 * 0x20;
                      *(int *)(lVar20 + lVar19) = iVar8 + iVar6;
                      *(long *)(lVar20 + 8 + lVar19) = lVar18;
                      *(undefined8 *)(lVar20 + 0x10 + lVar19) = uVar14;
                      *(undefined4 *)(lVar20 + 0x18 + lVar19) = 0;
                      *(int *)(param_8 + 3) = (int)param_8[3] + 1;
                      lVar20 = *(long *)(param_2 + uVar17);
                    }
                    lVar18 = *(long *)(lVar20 + 8 + lVar24 * 8);
                    if (lVar18 != 0) {
                      bVar2 = *(byte *)(param_1 + 2);
                      uVar12 = *(uint *)(param_8 + 3);
                      if (uVar12 == (*(uint *)((long)param_8 + 0x1c) & 0x3fffffff)) {
                        FUN_1007fb310(&DAT_103b87f60,plVar1,0x20);
                        uVar12 = *(uint *)(param_8 + 3);
                      }
                      lVar20 = param_8[2];
                      lVar19 = (long)(int)uVar12 * 0x20;
                      *(uint *)(lVar20 + lVar19) = (uint)bVar2 + iVar8 + iVar6;
                      *(long *)(lVar20 + 8 + lVar19) = lVar18;
                      *(undefined **)(lVar20 + 0x10 + lVar19) = &DAT_103b89b00;
                      *(undefined4 *)(lVar20 + 0x18 + lVar19) = 0;
                      *(int *)(param_8 + 3) = (int)param_8[3] + 1;
                    }
                    lVar24 = lVar24 + 2;
                    iVar11 = iVar11 + 1;
                  } while (iVar11 < *(int *)(param_2 + 8 + uVar17));
                }
              }
              break;
            case 0x1d:
              uVar3 = *(ushort *)((long)puVar15 + 0x1e);
              plVar22 = (long *)FUN_10080a400(param_4);
              iVar6 = (**(code **)(*plVar22 + 0x50))(plVar22);
              uVar12 = *(uint *)(param_8 + 1);
              if (uVar12 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_8,8);
                uVar12 = *(uint *)(param_8 + 1);
              }
              *(ulong *)(*param_8 + (long)(int)uVar12 * 8) =
                   CONCAT44(iVar6 + param_7,(uint)uVar3 + param_6);
              *(int *)(param_8 + 1) = (int)param_8[1] + 1;
              local_290 = 0;
              plVar22 = (long *)FUN_10080a400(param_4);
              iVar6 = (**(code **)(*plVar22 + 0x50))(plVar22);
              if (0 < *(int *)(param_2 + 8 + uVar17)) {
                iVar11 = 0;
                do {
                  FUN_10080a3e0(param_4,&local_290,(char)param_1[2]);
                  iVar11 = iVar11 + 1;
                  iVar8 = *(int *)(param_2 + 8 + uVar17);
                } while (iVar11 < iVar8);
                if (0 < iVar8) {
                  lVar24 = 0;
                  do {
                    pcVar27 = *(char **)(*(long *)(param_2 + uVar17) + lVar24 * 8);
                    if (pcVar27 != (char *)0x0) {
                      bVar2 = *(byte *)(param_1 + 2);
                      plVar22 = (long *)FUN_10080a400(param_4);
                      uVar12 = (**(code **)(*plVar22 + 0x50))(plVar22);
                      local_238 = 0;
                      local_230 = 0;
                      local_22c = 0x80000000;
                      local_220 = 2;
                      pvVar23 = _pthread_getspecific(DAT_103b88b88);
                      if (*(int *)((long)pvVar23 + 0x10) < 0x80) {
LAB_100858294:
                        lVar18 = FUN_1008137f0(pvVar23);
                      }
                      else {
                        lVar18 = *(long *)((long)pvVar23 + 0x18);
                        if (*(ulong *)((long)pvVar23 + 0x20) < lVar18 + 0x80U) goto LAB_100858294;
                        *(ulong *)((long)pvVar23 + 0x18) = lVar18 + 0x80U;
                      }
                      local_22c = 0x80000002;
                      local_238 = lVar18;
                      local_228 = lVar18;
                      if (0 < 2 - local_230) {
                        _memset((void *)(lVar18 + local_230),0,(ulong)(1 - local_230) + 1);
                      }
                      local_230 = 2;
                      if ((uVar12 & 1) != 0) {
                        (**(code **)(*plVar22 + 0x30))(plVar22,local_238,2 - (uVar12 & 1));
                      }
                      iVar11 = local_220;
                      lVar18 = local_228;
                      if (local_228 == local_238) {
                        local_230 = 0;
                      }
                      pvVar23 = _pthread_getspecific(DAT_103b88b88);
                      uVar12 = iVar11 + 0x7fU & 0xffffff80;
                      if (((*(int *)((long)pvVar23 + 0x10) < (int)uVar12) ||
                          ((int)uVar12 + lVar18 != *(long *)((long)pvVar23 + 0x18))) ||
                         (*(long *)((long)pvVar23 + 0x28) == lVar18)) {
                        FUN_100813ba0(pvVar23,lVar18,uVar12);
                      }
                      else {
                        *(long *)((long)pvVar23 + 0x18) = lVar18;
                      }
                      local_230 = 0;
                      if (-1 < (int)local_22c) {
                        (**(code **)(DAT_103b87f60 + 0x28))
                                  (&DAT_103b87f60,local_238,local_22c & 0x3fffffff);
                      }
                      plVar22 = (long *)FUN_10080a400(param_4);
                      iVar11 = (**(code **)(*plVar22 + 0x50))(plVar22);
                      uVar12 = *(uint *)(param_8 + 1);
                      if (uVar12 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
                        FUN_1007fb310(&DAT_103b87f60,param_8,8);
                        uVar12 = *(uint *)(param_8 + 1);
                      }
                      *(ulong *)(*param_8 + (long)(int)uVar12 * 8) =
                           CONCAT44(iVar11 + param_7,(int)lVar24 * (uint)bVar2 + iVar6 + param_7);
                      *(int *)(param_8 + 1) = (int)param_8[1] + 1;
                      sVar21 = _strlen(pcVar27);
                      FUN_10080a3e0(param_4,pcVar27,(int)sVar21 + 1);
                      iVar8 = *(int *)(param_2 + 8 + uVar17);
                    }
                    lVar24 = lVar24 + 1;
                  } while ((int)lVar24 < iVar8);
                }
              }
              break;
            case 0x21:
              uVar3 = *(ushort *)((long)puVar15 + 0x1e);
              plVar22 = (long *)FUN_10080a400(param_4);
              iVar6 = (**(code **)(*plVar22 + 0x50))(plVar22);
              uVar12 = *(uint *)(param_8 + 1);
              if (uVar12 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_8,8);
                uVar12 = *(uint *)(param_8 + 1);
              }
              *(ulong *)(*param_8 + (long)(int)uVar12 * 8) =
                   CONCAT44(iVar6 + param_7,(uint)uVar3 + param_6);
              *(int *)(param_8 + 1) = (int)param_8[1] + 1;
              local_298 = 0;
              plVar22 = (long *)FUN_10080a400(param_4);
              iVar6 = (**(code **)(*plVar22 + 0x50))(plVar22);
              if (0 < *(int *)(param_2 + 8 + uVar17)) {
                iVar11 = 0;
                do {
                  FUN_10080a3e0(param_4,&local_298,(char)param_1[2]);
                  iVar11 = iVar11 + 1;
                  iVar8 = *(int *)(param_2 + 8 + uVar17);
                } while (iVar11 < iVar8);
                if (0 < iVar8) {
                  lVar24 = 0;
                  do {
                    pcVar27 = (char *)(*(ulong *)(*(long *)(param_2 + uVar17) + lVar24 * 8) &
                                      0xfffffffffffffffe);
                    if (pcVar27 != (char *)0x0) {
                      bVar2 = *(byte *)(param_1 + 2);
                      plVar22 = (long *)FUN_10080a400(param_4);
                      uVar12 = (**(code **)(*plVar22 + 0x50))(plVar22);
                      local_238 = 0;
                      local_230 = 0;
                      local_22c = 0x80000000;
                      local_220 = 2;
                      pvVar23 = _pthread_getspecific(DAT_103b88b88);
                      if (*(int *)((long)pvVar23 + 0x10) < 0x80) {
LAB_10085862a:
                        lVar18 = FUN_1008137f0(pvVar23);
                      }
                      else {
                        lVar18 = *(long *)((long)pvVar23 + 0x18);
                        if (*(ulong *)((long)pvVar23 + 0x20) < lVar18 + 0x80U) goto LAB_10085862a;
                        *(ulong *)((long)pvVar23 + 0x18) = lVar18 + 0x80U;
                      }
                      local_22c = 0x80000002;
                      local_238 = lVar18;
                      local_228 = lVar18;
                      if (0 < 2 - local_230) {
                        _memset((void *)(lVar18 + local_230),0,(ulong)(1 - local_230) + 1);
                      }
                      local_230 = 2;
                      if ((uVar12 & 1) != 0) {
                        (**(code **)(*plVar22 + 0x30))(plVar22,local_238,2 - (uVar12 & 1));
                      }
                      iVar11 = local_220;
                      lVar18 = local_228;
                      if (local_228 == local_238) {
                        local_230 = 0;
                      }
                      pvVar23 = _pthread_getspecific(DAT_103b88b88);
                      uVar12 = iVar11 + 0x7fU & 0xffffff80;
                      if (((*(int *)((long)pvVar23 + 0x10) < (int)uVar12) ||
                          ((int)uVar12 + lVar18 != *(long *)((long)pvVar23 + 0x18))) ||
                         (*(long *)((long)pvVar23 + 0x28) == lVar18)) {
                        FUN_100813ba0(pvVar23,lVar18,uVar12);
                      }
                      else {
                        *(long *)((long)pvVar23 + 0x18) = lVar18;
                      }
                      local_230 = 0;
                      if (-1 < (int)local_22c) {
                        (**(code **)(DAT_103b87f60 + 0x28))
                                  (&DAT_103b87f60,local_238,local_22c & 0x3fffffff);
                      }
                      plVar22 = (long *)FUN_10080a400(param_4);
                      iVar11 = (**(code **)(*plVar22 + 0x50))(plVar22);
                      uVar12 = *(uint *)(param_8 + 1);
                      if (uVar12 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
                        FUN_1007fb310(&DAT_103b87f60,param_8,8);
                        uVar12 = *(uint *)(param_8 + 1);
                      }
                      *(ulong *)(*param_8 + (long)(int)uVar12 * 8) =
                           CONCAT44(iVar11 + param_7,(int)lVar24 * (uint)bVar2 + iVar6 + param_7);
                      *(int *)(param_8 + 1) = (int)param_8[1] + 1;
                      sVar21 = _strlen(pcVar27);
                      FUN_10080a3e0(param_4,pcVar27,(int)sVar21 + 1);
                      iVar8 = *(int *)(param_2 + 8 + uVar17);
                    }
                    lVar24 = lVar24 + 1;
                  } while ((int)lVar24 < iVar8);
                }
              }
            }
          }
        }
        break;
      case 0x19:
        lVar24 = FUN_1007fcdc0(puVar16);
        lVar18 = FUN_1007fcdc0(puVar15);
        if ((lVar24 != 0) && (lVar18 != 0)) {
          uVar3 = *(ushort *)((long)puVar15 + 0x1e);
          iVar6 = FUN_1007fcc90(puVar16);
          uVar10 = 1;
          uVar12 = 1;
          if (iVar6 != 0) {
            uVar12 = FUN_1007fcc90(puVar16);
          }
          iVar6 = FUN_1007fcc90(puVar15);
          if (iVar6 != 0) {
            uVar10 = FUN_1007fcc90(puVar15);
          }
          uVar26 = uVar10;
          if ((int)uVar12 <= (int)uVar10) {
            uVar26 = uVar12;
          }
          if (0 < (int)uVar26) {
            uVar26 = ~uVar12;
            if ((int)~uVar12 <= (int)~uVar10) {
              uVar26 = ~uVar10;
            }
            uVar12 = 0;
            do {
              iVar6 = FUN_10080e760(lVar24);
              iVar11 = FUN_10080e760(lVar18);
              FUN_100857d50(param_1,(long)(int)(iVar6 * uVar12) + uVar17 + param_2,lVar24,param_4,
                            lVar18,iVar11 * uVar12 + (uint)uVar3 + param_6,param_7,param_8,param_9,
                            param_10);
              uVar12 = uVar12 + 1;
            } while (~uVar26 != uVar12);
          }
        }
        break;
      case 0x1b:
        lVar24 = *(long *)(param_2 + uVar17);
        if (lVar24 != 0) {
          uVar3 = *(ushort *)((long)puVar15 + 0x1e);
          uVar12 = *(uint *)(param_8 + 3);
          if (uVar12 == (*(uint *)((long)param_8 + 0x1c) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,plVar1,0x20);
            uVar12 = *(uint *)(param_8 + 3);
          }
          lVar18 = param_8[2];
          lVar20 = (long)(int)uVar12 * 0x20;
          *(uint *)(lVar18 + lVar20) = (uint)uVar3 + param_6;
          *(long *)(lVar18 + 8 + lVar20) = lVar24;
          *(undefined **)(lVar18 + 0x10 + lVar20) = &DAT_103b89b00;
          *(undefined4 *)(lVar18 + 0x18 + lVar20) = 1;
          *(int *)(param_8 + 3) = (int)param_8[3] + 1;
          plVar22 = (long *)FUN_10080a400(param_4);
          iVar6 = (**(code **)(*plVar22 + 0x50))(plVar22);
          uVar3 = *(ushort *)((long)puVar15 + 0x1e);
          bVar2 = *(byte *)(param_1 + 2);
          uVar12 = *(uint *)(param_8 + 1);
          if (uVar12 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_8,8);
            uVar12 = *(uint *)(param_8 + 1);
          }
          *(ulong *)(*param_8 + (long)(int)uVar12 * 8) =
               CONCAT44(iVar6 + param_7,(uint)bVar2 + (uint)uVar3 + param_6);
          *(int *)(param_8 + 1) = (int)param_8[1] + 1;
          if (0 < *(int *)(uVar17 + 0x10 + param_2)) {
            iVar11 = 0;
            lVar18 = *(long *)(uVar17 + 8 + param_2);
            do {
              iVar8 = FUN_10080e760(lVar24);
              FUN_1008568b0(param_1,iVar8 * iVar11 + lVar18,lVar24,param_4,lVar24,param_9);
              iVar11 = iVar11 + 1;
              iVar8 = *(int *)(param_2 + 0x10 + uVar17);
            } while (iVar11 < iVar8);
            iVar11 = 0;
            if (0 < iVar8) {
              do {
                iVar8 = FUN_10080e760(lVar24);
                iVar9 = FUN_10080e760(lVar24);
                FUN_100857d50(param_1,iVar8 * iVar11 + lVar18,lVar24,param_4,lVar24,
                              iVar9 * iVar11 + iVar6 + param_7,param_7,param_8,param_9,param_10);
                iVar11 = iVar11 + 1;
              } while (iVar11 < *(int *)(param_2 + 0x10 + uVar17));
            }
          }
        }
        break;
      case 0x1c:
        iVar6 = FUN_1007fcc90(puVar16);
        uVar10 = 1;
        uVar12 = 1;
        if (iVar6 != 0) {
          uVar12 = FUN_1007fcc90(puVar16);
        }
        iVar6 = FUN_1007fcc90(puVar15);
        if (iVar6 != 0) {
          uVar10 = FUN_1007fcc90(puVar15);
        }
        uVar26 = uVar10;
        if ((int)uVar12 <= (int)uVar10) {
          uVar26 = uVar12;
        }
        if (0 < (int)uVar26) {
          uVar26 = ~uVar12;
          if ((int)~uVar12 <= (int)~uVar10) {
            uVar26 = ~uVar10;
          }
          uVar26 = ~uVar26;
          iVar6 = 0;
          do {
            lVar24 = *(long *)(param_2 +
                              (long)(int)((uint)*(byte *)((long)param_1 + 0xc) * iVar6) + uVar17);
            lVar18 = *(long *)(param_2 +
                              (long)(int)((uint)*(byte *)((long)param_1 + 0xc) * (iVar6 + 1)) +
                              uVar17);
            if (lVar24 != 0) {
              uVar3 = *(ushort *)((long)puVar15 + 0x1e);
              bVar2 = *(byte *)(param_1 + 2);
              uVar12 = *(uint *)(param_8 + 3);
              if (uVar12 == (*(uint *)((long)param_8 + 0x1c) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,plVar1,0x20);
                uVar12 = *(uint *)(param_8 + 3);
              }
              lVar20 = param_8[2];
              lVar19 = (long)(int)uVar12 * 0x20;
              *(uint *)(lVar20 + lVar19) = (uint)bVar2 * iVar6 + (uint)uVar3 + param_6;
              *(long *)(lVar20 + 8 + lVar19) = lVar24;
              *(long *)(lVar20 + 0x10 + lVar19) = lVar18;
              *(undefined4 *)(lVar20 + 0x18 + lVar19) = 0;
              *(int *)(param_8 + 3) = (int)param_8[3] + 1;
            }
            if (lVar18 != 0) {
              uVar3 = *(ushort *)((long)puVar15 + 0x1e);
              bVar2 = *(byte *)(param_1 + 2);
              uVar12 = *(uint *)(param_8 + 3);
              if (uVar12 == (*(uint *)((long)param_8 + 0x1c) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,plVar1,0x20);
                uVar12 = *(uint *)(param_8 + 3);
              }
              lVar24 = param_8[2];
              lVar20 = (long)(int)uVar12 * 0x20;
              *(uint *)(lVar24 + lVar20) = (uint)bVar2 * (iVar6 + 1) + (uint)uVar3 + param_6;
              *(long *)(lVar24 + 8 + lVar20) = lVar18;
              *(undefined **)(lVar24 + 0x10 + lVar20) = &DAT_103b89b00;
              *(undefined4 *)(lVar24 + 0x18 + lVar20) = 0;
              *(int *)(param_8 + 3) = (int)param_8[3] + 1;
            }
            iVar6 = iVar6 + 2;
            uVar26 = uVar26 - 1;
          } while (uVar26 != 0);
        }
        break;
      case 0x1d:
        pcVar27 = *(char **)(param_2 + uVar17);
        if (pcVar27 != (char *)0x0) {
          iVar6 = (uint)*(ushort *)((long)puVar15 + 0x1e) + param_6;
          plVar22 = (long *)FUN_10080a400(param_4);
          uVar12 = (**(code **)(*plVar22 + 0x50))(plVar22);
          local_238 = 0;
          local_230 = 0;
          local_22c = 0x80000000;
          local_220 = 2;
          pvVar23 = _pthread_getspecific(DAT_103b88b88);
          if (*(int *)((long)pvVar23 + 0x10) < 0x80) {
LAB_100859336:
            lVar24 = FUN_1008137f0(pvVar23);
          }
          else {
            lVar24 = *(long *)((long)pvVar23 + 0x18);
            if (*(ulong *)((long)pvVar23 + 0x20) < lVar24 + 0x80U) goto LAB_100859336;
            *(ulong *)((long)pvVar23 + 0x18) = lVar24 + 0x80U;
          }
          local_22c = 0x80000002;
          local_238 = lVar24;
          local_228 = lVar24;
          if (0 < 2 - local_230) {
            _memset((void *)(lVar24 + local_230),0,(ulong)(1 - local_230) + 1);
          }
          local_230 = 2;
          if ((uVar12 & 1) != 0) {
            (**(code **)(*plVar22 + 0x30))(plVar22,local_238,2 - (uVar12 & 1));
          }
          iVar11 = local_220;
          lVar24 = local_228;
          if (local_228 == local_238) {
            local_230 = 0;
          }
          pvVar23 = _pthread_getspecific(DAT_103b88b88);
          uVar12 = iVar11 + 0x7fU & 0xffffff80;
          if (((*(int *)((long)pvVar23 + 0x10) < (int)uVar12) ||
              ((int)uVar12 + lVar24 != *(long *)((long)pvVar23 + 0x18))) ||
             (*(long *)((long)pvVar23 + 0x28) == lVar24)) {
LAB_100859aee:
            FUN_100813ba0(pvVar23,lVar24,uVar12);
          }
          else {
            *(long *)((long)pvVar23 + 0x18) = lVar24;
          }
LAB_100859afb:
          local_230 = 0;
          if (-1 < (int)local_22c) {
            (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_238,local_22c & 0x3fffffff);
          }
          plVar22 = (long *)FUN_10080a400(param_4);
          iVar11 = (**(code **)(*plVar22 + 0x50))(plVar22);
          uVar12 = *(uint *)(param_8 + 1);
          if (uVar12 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_8,8);
            uVar12 = *(uint *)(param_8 + 1);
          }
          *(ulong *)(*param_8 + (long)(int)uVar12 * 8) = CONCAT44(iVar11 + param_7,iVar6);
          *(int *)(param_8 + 1) = (int)param_8[1] + 1;
          sVar21 = _strlen(pcVar27);
          FUN_10080a3e0(param_4,pcVar27,(int)sVar21 + 1);
        }
        break;
      case 0x21:
        pcVar27 = (char *)(*(ulong *)(param_2 + uVar17) & 0xfffffffffffffffe);
        if (pcVar27 != (char *)0x0) {
          iVar6 = (uint)*(ushort *)((long)puVar15 + 0x1e) + param_6;
          plVar22 = (long *)FUN_10080a400(param_4);
          uVar12 = (**(code **)(*plVar22 + 0x50))(plVar22);
          local_238 = 0;
          local_230 = 0;
          local_22c = 0x80000000;
          local_220 = 2;
          pvVar23 = _pthread_getspecific(DAT_103b88b88);
          if (*(int *)((long)pvVar23 + 0x10) < 0x80) {
LAB_1008593ed:
            lVar24 = FUN_1008137f0(pvVar23);
          }
          else {
            lVar24 = *(long *)((long)pvVar23 + 0x18);
            if (*(ulong *)((long)pvVar23 + 0x20) < lVar24 + 0x80U) goto LAB_1008593ed;
            *(ulong *)((long)pvVar23 + 0x18) = lVar24 + 0x80U;
          }
          local_22c = 0x80000002;
          local_238 = lVar24;
          local_228 = lVar24;
          if (0 < 2 - local_230) {
            _memset((void *)(lVar24 + local_230),0,(ulong)(1 - local_230) + 1);
          }
          local_230 = 2;
          if ((uVar12 & 1) != 0) {
            (**(code **)(*plVar22 + 0x30))(plVar22,local_238,2 - (uVar12 & 1));
          }
          iVar11 = local_220;
          lVar24 = local_228;
          if (local_228 == local_238) {
            local_230 = 0;
          }
          pvVar23 = _pthread_getspecific(DAT_103b88b88);
          uVar12 = iVar11 + 0x7fU & 0xffffff80;
          if (((*(int *)((long)pvVar23 + 0x10) < (int)uVar12) ||
              ((int)uVar12 + lVar24 != *(long *)((long)pvVar23 + 0x18))) ||
             (*(long *)((long)pvVar23 + 0x28) == lVar24)) goto LAB_100859aee;
          *(long *)((long)pvVar23 + 0x18) = lVar24;
          goto LAB_100859afb;
        }
        break;
      default:
        FUN_1007f0e10(local_2c8,&local_238,0x200);
        FUN_1008177c0(local_2c8,"Unknown class member found during write of data.");
        iVar6 = FUN_100812210(0x641e3e05,&local_238,
                              "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Copier/hkObjectCopier.cpp"
                              ,0x41c);
        if (iVar6 != 0) {
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        puVar25 = local_2c8;
LAB_1008588bb:
        FUN_1007f0eb0(puVar25);
      }
      plVar22 = (long *)FUN_10080a400(param_4);
      uVar12 = (**(code **)(*plVar22 + 0x50))(plVar22);
      local_280 = 0;
      local_278 = 0;
      local_274 = 0x80000000;
      local_268 = 0x10;
      pvVar23 = _pthread_getspecific(DAT_103b88b88);
      if (*(int *)((long)pvVar23 + 0x10) < 0x80) {
LAB_100859c25:
        lVar24 = FUN_1008137f0(pvVar23);
      }
      else {
        lVar24 = *(long *)((long)pvVar23 + 0x18);
        if (*(ulong *)((long)pvVar23 + 0x20) < lVar24 + 0x80U) goto LAB_100859c25;
        *(ulong *)((long)pvVar23 + 0x18) = lVar24 + 0x80U;
      }
      local_274 = 0x80000010;
      local_280 = lVar24;
      local_270 = lVar24;
      if (0 < 0x10 - local_278) {
        _memset((void *)(lVar24 + local_278),0,(ulong)(0xf - local_278) + 1);
      }
      local_278 = 0x10;
      if ((uVar12 & 0xf) != 0) {
        (**(code **)(*plVar22 + 0x30))(plVar22,local_280,0x10 - (uVar12 & 0xf));
      }
      iVar6 = local_268;
      lVar24 = local_270;
      if (local_270 == local_280) {
        local_278 = 0;
      }
      pvVar23 = _pthread_getspecific(DAT_103b88b88);
      uVar12 = iVar6 + 0x7fU & 0xffffff80;
      if (((*(int *)((long)pvVar23 + 0x10) < (int)uVar12) ||
          ((int)uVar12 + lVar24 != *(long *)((long)pvVar23 + 0x18))) ||
         (*(long *)((long)pvVar23 + 0x28) == lVar24)) {
        FUN_100813ba0(pvVar23,lVar24,uVar12);
      }
      else {
        *(long *)((long)pvVar23 + 0x18) = lVar24;
      }
      local_278 = 0;
      if (-1 < (int)local_274) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_280,local_274 & 0x3fffffff);
      }
LAB_100859d60:
      iVar13 = iVar13 + 1;
    } while (iVar13 != iVar5);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

