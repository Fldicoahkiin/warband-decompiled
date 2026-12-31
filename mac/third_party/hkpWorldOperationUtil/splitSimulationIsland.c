// hkpWorldOperationUtil::splitSimulationIsland(hkpSimulationIsland*, hkpWorld*, hkArray<hkpSimulationIsland*, hkContainerHeapAllocator>&, hkArray<hkpEntity*, hkContainerHeapAllocator>*)  macOS 0x1007ad4a0

void FUN_1007ad4a0(long param_1,long param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  ushort uVar20;
  int iVar21;
  int iVar22;
  ulong uVar23;
  ushort *puVar24;
  long lVar25;
  uint uVar26;
  int *piVar27;
  int iVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  int iVar32;
  char *local_1f0;
  undefined8 *local_1c8;
  int local_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined4 *local_1b0;
  int local_1a8;
  uint uStack_1a4;
  undefined4 local_1a0 [32];
  char *local_120;
  int local_118;
  int *local_110;
  int local_108;
  int local_104;
  int local_100 [32];
  long *local_80 [3];
  long local_68;
  int local_60;
  ushort *local_58;
  long local_50;
  ushort *local_48;
  long local_40 [2];
  
  local_40[1] = *(long *)PTR____stack_chk_guard_100c10798;
  plVar1 = (long *)(param_1 + 0x60);
  iVar21 = *(int *)(param_1 + 0x68);
  pvVar14 = _pthread_getspecific(DAT_103b88b88);
  uVar26 = iVar21 * 4 + 0x7fU & 0xffffff80;
  if (*(int *)((long)pvVar14 + 0x10) < (int)uVar26) {
LAB_1007ad50f:
    local_68 = FUN_1008137f0(pvVar14);
  }
  else {
    local_68 = *(long *)((long)pvVar14 + 0x18);
    uVar23 = (int)uVar26 + local_68;
    if (*(ulong *)((long)pvVar14 + 0x20) < uVar23) goto LAB_1007ad50f;
    *(ulong *)((long)pvVar14 + 0x18) = uVar23;
  }
  local_60 = iVar21;
  FUN_1007fbbc0(local_80,&local_68,*(undefined4 *)(param_1 + 0x68));
  cVar11 = FUN_1007ba870(param_1,local_80);
  if (cVar11 != '\0') {
    *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) & 0xf3;
    goto LAB_1007ae31b;
  }
  local_110 = local_100;
  local_108 = 0;
  local_104 = -0x7fffffe0;
  FUN_1007fbce0(local_80,&local_110);
  iVar12 = local_108;
  iVar21 = local_108 + 1;
  pvVar14 = _pthread_getspecific(DAT_103b88b88);
  uVar26 = iVar12 + 0x80U & 0xffffff80;
  if (*(int *)((long)pvVar14 + 0x10) < (int)uVar26) {
LAB_1007ad5d8:
    local_1f0 = (char *)FUN_1008137f0(pvVar14,uVar26);
  }
  else {
    local_1f0 = *(char **)((long)pvVar14 + 0x18);
    if (*(char **)((long)pvVar14 + 0x20) < local_1f0 + (int)uVar26) goto LAB_1007ad5d8;
    *(char **)((long)pvVar14 + 0x18) = local_1f0 + (int)uVar26;
  }
  iVar12 = local_108;
  local_120 = local_1f0;
  local_118 = iVar21;
  if ((*(byte *)(param_1 + 0x31) & 4) == 0) {
    if (*(int *)(param_2 + 0x114) != 0) goto LAB_1007ad663;
    FUN_10080c4d0(local_1f0,0,local_108 + 1);
LAB_1007ad869:
    iVar12 = FUN_1007fbdf0(local_80,&local_110);
    iVar21 = local_108;
    pcVar10 = local_120;
    cVar11 = *local_1f0;
    *local_1f0 = local_1f0[iVar12];
    local_120[iVar12] = cVar11;
    if (local_108 == 1) {
      local_1f0 = local_120;
    }
    else {
      iVar12 = *local_110;
      iVar32 = *(int *)(param_1 + 0x68);
      pvVar14 = _pthread_getspecific(DAT_103b88b88);
      uVar26 = iVar21 * 8 + 0x7fU & 0xffffff80;
      if (*(int *)((long)pvVar14 + 0x10) < (int)uVar26) {
LAB_1007ad8f3:
        plVar16 = (long *)FUN_1008137f0();
      }
      else {
        plVar16 = *(long **)((long)pvVar14 + 0x18);
        uVar23 = (long)plVar16 + (long)(int)uVar26;
        if (*(ulong *)((long)pvVar14 + 0x20) < uVar23) goto LAB_1007ad8f3;
        *(ulong *)((long)pvVar14 + 0x18) = uVar23;
      }
      local_1f0 = pcVar10;
      *(ushort *)(param_1 + 0x31) =
           *(ushort *)(param_1 + 0x31) & 0xfff3 | (ushort)(*pcVar10 != '\0') << 2;
      *plVar16 = param_1;
      if (1 < iVar21) {
        lVar15 = 1;
        do {
          pvVar14 = _pthread_getspecific(DAT_103b88b88);
          lVar17 = (**(code **)(**(long **)((long)pvVar14 + 0x58) + 0x10))
                             (*(long **)((long)pvVar14 + 0x58),0xb8);
          FUN_1007ba400(lVar17,param_2);
          uVar20 = *(ushort *)(lVar17 + 0x31);
          *(ushort *)(lVar17 + 0x31) = uVar20 & 0xf0ff | 0x500;
          *(ushort *)(lVar17 + 0x31) =
               uVar20 & 0xc0f3 | 0x500 | (ushort)(pcVar10[lVar15] != '\0') << 2 | 0x1000;
          *(short *)(lVar17 + 0x2c) = (short)param_3[1];
          uVar18 = *(uint *)(param_3 + 1);
          if (uVar18 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_3,8);
            uVar18 = *(uint *)(param_3 + 1);
          }
          *(long *)(*param_3 + (long)(int)uVar18 * 8) = lVar17;
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          plVar16[lVar15] = lVar17;
          if ((int)(*(uint *)(lVar17 + 0x6c) & 0x3fffffff) < local_110[lVar15]) {
            FUN_1007fb270(&DAT_103b87f60,lVar17 + 0x60);
          }
          lVar15 = lVar15 + 1;
        } while (iVar21 != (int)lVar15);
      }
      lVar15 = *(long *)(param_1 + 0x60);
      iVar2 = *(int *)(param_1 + 0x68);
      if (param_4 == (long *)0x0) {
        *(undefined4 *)(param_1 + 0x68) = 0;
      }
      else {
        *(long *)(param_1 + 0x60) = *param_4;
        *param_4 = lVar15;
        uVar3 = *(undefined4 *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = (int)param_4[1];
        *(undefined4 *)(param_4 + 1) = uVar3;
        uVar3 = *(undefined4 *)(param_1 + 0x6c);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)((long)param_4 + 0xc);
        *(undefined4 *)((long)param_4 + 0xc) = uVar3;
        *(undefined4 *)(param_1 + 0x68) = 0;
        if ((int)(*(uint *)(param_1 + 0x6c) & 0x3fffffff) < *local_110) {
          FUN_1007fb270(&DAT_103b87f60,plVar1);
        }
      }
      if (0 < iVar2) {
        lVar17 = 0;
        do {
          lVar29 = plVar16[*(int *)(local_68 + lVar17 * 4)];
          lVar25 = *(long *)(lVar15 + lVar17 * 8);
          *(long *)(lVar25 + 0x128) = lVar29;
          *(undefined2 *)(lVar25 + 0xf4) = *(undefined2 *)(lVar29 + 0x68);
          *(long *)(*(long *)(lVar29 + 0x60) + (long)*(int *)(lVar29 + 0x68) * 8) = lVar25;
          *(int *)(lVar29 + 0x68) = *(int *)(lVar29 + 0x68) + 1;
          if ((lVar29 != param_1) && (*(short *)(lVar25 + 0x100) != 0)) {
            piVar27 = (int *)(*(long *)(lVar25 + 0xf8) + 0x2c);
            iVar28 = 0;
            do {
              iVar13 = piVar27[-1];
              iVar4 = *piVar27;
              uVar20 = *(ushort *)(piVar27 + -2);
              iVar22 = *(int *)(param_1 + 0xc);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
              lVar19 = *(long *)(piVar27 + -0xb);
              if (*(long *)(lVar19 + 0x60) != 0) {
                *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - iVar13;
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - (uint)uVar20;
                *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar4;
                lVar19 = *(long *)(lVar19 + 0x60);
                *(short *)(lVar19 + 0x24) = *(short *)(lVar19 + 0x24) - uVar20;
                *(int *)(lVar19 + 0x2c) = *(int *)(lVar19 + 0x2c) - iVar4;
                *(int *)(lVar19 + 0x28) = *(int *)(lVar19 + 0x28) - iVar13;
              }
              *(int *)(lVar29 + 0x28) = *(int *)(lVar29 + 0x28) + 1;
              *(long *)(*(long *)(piVar27 + -0xb) + 0x10) = lVar29;
              lVar19 = *(long *)(piVar27 + -0xb);
              if (*(long *)(lVar19 + 0x60) != 0) {
                if (iVar22 <= *(int *)(lVar29 + 0xc)) {
                  iVar22 = *(int *)(lVar29 + 0xc);
                }
                if (iVar22 < iVar13) {
                  iVar22 = iVar13;
                }
                *(int *)(lVar29 + 0xc) = iVar22;
                *(int *)(lVar29 + 0x10) = *(int *)(lVar29 + 0x10) + iVar13;
                *(int *)(lVar29 + 0x14) = *(int *)(lVar29 + 0x14) + (uint)uVar20;
                *(int *)(lVar29 + 0x18) = *(int *)(lVar29 + 0x18) + iVar4;
                lVar5 = *(long *)(lVar19 + 0x60);
                *(short *)(lVar5 + 0x24) = *(short *)(lVar5 + 0x24) + uVar20;
                *(int *)(lVar5 + 0x2c) = iVar4 + *(int *)(lVar5 + 0x2c);
                *(int *)(lVar5 + 0x28) = iVar13 + *(int *)(lVar5 + 0x28);
                iVar13 = *(int *)(*(long *)(lVar19 + 0x60) + 0x28);
                if (iVar13 <= *(int *)(lVar29 + 0xc)) {
                  iVar13 = *(int *)(lVar29 + 0xc);
                }
                *(int *)(lVar29 + 0xc) = iVar13;
              }
              iVar28 = iVar28 + 1;
              piVar27 = piVar27 + 0x14;
            } while (iVar28 < (int)(uint)*(ushort *)(lVar25 + 0x100));
          }
          lVar17 = lVar17 + 1;
        } while ((int)lVar17 != iVar2);
      }
      lVar15 = *(long *)(param_2 + 0x30);
      lVar17 = *(long *)(param_1 + 0x48);
      iVar2 = *(int *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x50) = 0;
      if (0 < iVar2) {
        lVar29 = 0;
        do {
          plVar1 = *(long **)(lVar17 + lVar29 * 8);
          if (plVar1 != (long *)0x0) {
            local_1b0 = local_1a0;
            local_1a8 = 0;
            uStack_1a4 = 0x80000010;
            (**(code **)(*plVar1 + 0x30))(plVar1,&local_1b0);
            lVar25 = 0;
            if (0 < local_1a8) {
              lVar19 = 0;
              do {
                lVar25 = *(long *)(*(long *)(local_1b0 + lVar19 * 2) + 0x128);
                if (*(long *)(*(long *)(local_1b0 + lVar19 * 2) + 0x128) != lVar15)
                goto LAB_1007adcca;
                lVar19 = lVar19 + 1;
              } while ((int)lVar19 < local_1a8);
              lVar25 = lVar15;
            }
LAB_1007adcca:
            local_1a8 = 0;
            if (-1 < (int)uStack_1a4) {
              (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_1b0,(ulong)uStack_1a4 << 3);
            }
            plVar1[3] = lVar25;
            uVar18 = *(uint *)(lVar25 + 0x50);
            if (uVar18 == (*(uint *)(lVar25 + 0x54) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,lVar25 + 0x48,8);
              uVar18 = *(uint *)(lVar25 + 0x50);
            }
            *(long **)(*(long *)(lVar25 + 0x48) + (long)(int)uVar18 * 8) = plVar1;
            *(int *)(lVar25 + 0x50) = *(int *)(lVar25 + 0x50) + 1;
          }
          lVar29 = lVar29 + 1;
        } while ((int)lVar29 != iVar2);
      }
      FUN_1007c1d80(param_2);
      if ((iVar32 - iVar12) * 8 < iVar32) {
        puVar24 = (ushort *)(param_1 + 0x98);
        local_48 = puVar24;
        local_40[0] = param_1 + 0x78;
        lVar15 = 0;
        do {
          iVar12 = *(int *)(puVar24 + 8);
          if (0 < iVar12) {
            lVar17 = 0;
            do {
              uVar23 = *(ulong *)(*(long *)(puVar24 + 4) + lVar17 * 8);
              uVar30 = uVar23;
              while( true ) {
                iVar32 = (int)(lVar17 + 1);
                if (iVar32 == iVar12) {
                  while( true ) {
                    if (*puVar24 + uVar30 <= uVar23) goto LAB_1007adec0;
                    lVar29 = *(long *)((long)*(char *)(*(long *)(uVar23 + 0x18) + 0x20) + 0x128 +
                                      *(long *)(uVar23 + 0x18));
                    if (*(short *)(lVar29 + 0x2c) == -1) {
                      lVar29 = *(long *)((long)*(char *)(*(long *)(uVar23 + 0x20) + 0x20) + 0x128 +
                                        *(long *)(uVar23 + 0x20));
                    }
                    if (lVar29 != param_1) break;
                    uVar23 = uVar23 + *(byte *)(uVar23 + 3);
                  }
                }
                else {
                  while( true ) {
                    if (uVar30 + 0x3c0 <= uVar23) goto LAB_1007adec0;
                    lVar29 = *(long *)((long)*(char *)(*(long *)(uVar23 + 0x18) + 0x20) + 0x128 +
                                      *(long *)(uVar23 + 0x18));
                    if (*(short *)(lVar29 + 0x2c) == -1) {
                      lVar29 = *(long *)((long)*(char *)(*(long *)(uVar23 + 0x20) + 0x20) + 0x128 +
                                        *(long *)(uVar23 + 0x20));
                    }
                    if (lVar29 != param_1) break;
                    uVar23 = uVar23 + *(byte *)(uVar23 + 3);
                  }
                }
                lVar25 = lVar29 + 0x98;
                if ((int)lVar15 != 0) {
                  lVar25 = lVar29 + 0x78;
                }
                FUN_1008bcf90(lVar25,uVar23);
                FUN_1008bc530(puVar24,uVar23);
                iVar12 = *(int *)(puVar24 + 8);
                if (iVar12 <= (int)lVar17) break;
                lVar29 = uVar23 - uVar30;
                uVar30 = *(ulong *)(*(long *)(puVar24 + 4) + lVar17 * 8);
                uVar23 = lVar29 + uVar30;
              }
LAB_1007adec0:
              lVar17 = lVar17 + 1;
            } while (iVar32 < iVar12);
          }
          if (lVar15 + 1 == 2) goto LAB_1007ae12e;
          puVar24 = (ushort *)local_40[lVar15];
          lVar15 = lVar15 + 1;
        } while( true );
      }
      puVar24 = (ushort *)(param_1 + 0x98);
      local_58 = puVar24;
      local_50 = param_1 + 0x78;
      lVar15 = 0;
      while( true ) {
        local_1c8 = &local_1b8;
        local_1c0 = 0;
        uStack_1bc = 0x80000001;
        if (*(int *)(puVar24 + 8) == 1) {
          local_1b8 = **(undefined8 **)(puVar24 + 4);
          local_1c0 = 1;
          puVar24[8] = 0;
          puVar24[9] = 0;
        }
        else if (1 < *(int *)(puVar24 + 8)) {
          FUN_1007fb270(&DAT_103b87f60,&local_1c8,2,8);
          puVar6 = *(undefined8 **)(puVar24 + 4);
          *(undefined8 **)(puVar24 + 4) = local_1c8;
          iVar12 = *(int *)(puVar24 + 8);
          *(int *)(puVar24 + 8) = local_1c0;
          uVar3 = *(undefined4 *)(puVar24 + 10);
          *(undefined4 *)(puVar24 + 10) = uStack_1bc;
          local_1c8 = puVar6;
          local_1c0 = iVar12;
          uStack_1bc = uVar3;
        }
        uVar20 = *puVar24;
        *puVar24 = 0x3c0;
        uVar23 = CONCAT44(uStack_1bc,local_1c0);
        if (0 < local_1c0) {
          lVar17 = 0;
          do {
            uVar30 = local_1c8[lVar17];
            lVar17 = lVar17 + 1;
            uVar31 = 0x3c0;
            if ((int)lVar17 == (int)uVar23) {
              uVar31 = (ulong)uVar20;
            }
            uVar31 = uVar31 + uVar30;
            if (uVar30 < uVar31) {
              uVar23 = uVar30;
              if ((int)lVar15 == 0) {
                do {
                  lVar29 = *(long *)((long)*(char *)(*(long *)(uVar23 + 0x18) + 0x20) + 0x128 +
                                    *(long *)(uVar23 + 0x18));
                  if (*(short *)(lVar29 + 0x2c) == -1) {
                    lVar29 = *(long *)((long)*(char *)(*(long *)(uVar23 + 0x20) + 0x20) + 0x128 +
                                      *(long *)(uVar23 + 0x20));
                  }
                  FUN_1008bcf90(lVar29 + 0x98,uVar23);
                  uVar23 = uVar23 + *(byte *)(uVar23 + 3);
                } while (uVar23 < uVar31);
              }
              else {
                do {
                  lVar29 = *(long *)((long)*(char *)(*(long *)(uVar23 + 0x18) + 0x20) + 0x128 +
                                    *(long *)(uVar23 + 0x18));
                  if (*(short *)(lVar29 + 0x2c) == -1) {
                    lVar29 = *(long *)((long)*(char *)(*(long *)(uVar23 + 0x20) + 0x20) + 0x128 +
                                      *(long *)(uVar23 + 0x20));
                  }
                  FUN_1008bcf90(lVar29 + 0x78,uVar23);
                  uVar23 = uVar23 + *(byte *)(uVar23 + 3);
                } while (uVar23 < uVar31);
              }
            }
            pvVar14 = _pthread_getspecific(DAT_103b88b88);
            (**(code **)(**(long **)((long)pvVar14 + 0x58) + 0x18))
                      (*(long **)((long)pvVar14 + 0x58),uVar30,0x3c0);
            uVar23 = CONCAT44(uStack_1bc,local_1c0);
          } while ((int)lVar17 < local_1c0);
        }
        local_1c0 = 0;
        if (-1 < (long)uVar23) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_1c8,(uVar23 >> 0x20) << 3);
        }
        local_1c8 = (undefined8 *)0x0;
        uStack_1bc = 0x80000000;
        if (lVar15 + 1 == 2) break;
        puVar24 = (ushort *)local_40[lVar15 + -2];
        lVar15 = lVar15 + 1;
      }
LAB_1007ae12e:
      FUN_1007c1dc0(param_2,param_1);
      if (-1 < (int)*(uint *)(param_1 + 0xac)) {
        uVar18 = *(int *)(param_1 + 0xa8) + 3;
        uVar18 = uVar18 >> 0x10 | uVar18;
        uVar18 = uVar18 >> 8 | uVar18;
        uVar18 = uVar18 >> 4 | uVar18;
        uVar18 = uVar18 >> 2 | uVar18;
        iVar12 = (uVar18 >> 1 | uVar18) + 1;
        if (iVar12 < 1) {
          lVar15 = param_1 + 0xb0;
          iVar12 = 1;
        }
        else {
          if ((int)(*(uint *)(param_1 + 0xac) & 0x3fffffff) <= iVar12) goto LAB_1007ae1bc;
          lVar15 = 0;
        }
        FUN_1007fb390(&DAT_103b87f60,param_1 + 0xa0,8,lVar15,iVar12);
      }
LAB_1007ae1bc:
      if (-1 < (int)*(uint *)(param_1 + 0x8c)) {
        uVar18 = *(int *)(param_1 + 0x88) + 3;
        uVar18 = uVar18 >> 0x10 | uVar18;
        uVar18 = uVar18 >> 8 | uVar18;
        uVar18 = uVar18 >> 4 | uVar18;
        uVar18 = uVar18 >> 2 | uVar18;
        iVar12 = (uVar18 >> 1 | uVar18) + 1;
        if (iVar12 < 1) {
          lVar15 = param_1 + 0x90;
          iVar12 = 1;
        }
        else {
          if ((int)(*(uint *)(param_1 + 0x8c) & 0x3fffffff) <= iVar12) goto LAB_1007ae23d;
          lVar15 = 0;
        }
        FUN_1007fb390(&DAT_103b87f60,param_1 + 0x80,8,lVar15,iVar12);
      }
LAB_1007ae23d:
      if (1 < iVar21) {
        lVar15 = 1;
        do {
          *(char *)(plVar16[lVar15] + 0x30) = *(char *)(param_1 + 0x30) + (char)lVar15;
          lVar15 = lVar15 + 1;
        } while (iVar21 != (int)lVar15);
      }
      pvVar14 = _pthread_getspecific(DAT_103b88b88);
      if (((*(int *)((long)pvVar14 + 0x10) < (int)uVar26) ||
          ((long)(int)uVar26 + (long)plVar16 != *(long *)((long)pvVar14 + 0x18))) ||
         (*(long **)((long)pvVar14 + 0x28) == plVar16)) {
        FUN_100813ba0(pvVar14);
      }
      else {
        *(long **)((long)pvVar14 + 0x18) = plVar16;
      }
    }
  }
  else {
    if (*(char *)(param_2 + 0x145) == '\0') {
LAB_1007ad663:
      FUN_1007ae3a0(param_2,local_80,plVar1,&local_110,&local_120);
      goto LAB_1007ad869;
    }
    pvVar14 = _pthread_getspecific(DAT_103b88b88);
    uVar26 = iVar12 * 4 + 0x7fU & 0xffffff80;
    if (*(int *)((long)pvVar14 + 0x10) < (int)uVar26) {
LAB_1007ad64a:
      local_1b0 = (undefined4 *)FUN_1008137f0(pvVar14);
    }
    else {
      local_1b0 = *(undefined4 **)((long)pvVar14 + 0x18);
      uVar23 = (long)(int)uVar26 + (long)local_1b0;
      if (*(ulong *)((long)pvVar14 + 0x20) < uVar23) goto LAB_1007ad64a;
      *(ulong *)((long)pvVar14 + 0x18) = uVar23;
    }
    local_1a8 = iVar12;
    if ((0 < iVar12) && (*local_1b0 = 0, iVar12 != 1)) {
      lVar15 = 1;
      do {
        local_1b0[lVar15] = 0;
        lVar15 = lVar15 + 1;
      } while (iVar12 != (int)lVar15);
    }
    iVar21 = *(int *)(param_1 + 0x68);
    if (0 < iVar21) {
      lVar15 = 0;
      do {
        lVar17 = *(long *)(*plVar1 + lVar15 * 8);
        uVar20 = *(ushort *)(lVar17 + 0x15e);
        uVar7 = uVar20 >> 7;
        if (uVar20 >> 0xe != (ushort)*(byte *)(param_2 + 0x3ed)) {
          uVar7 = uVar20;
        }
        uVar20 = *(ushort *)(lVar17 + 0x160);
        uVar8 = uVar20 >> 7;
        if (uVar20 >> 0xe != (ushort)*(byte *)(param_2 + 0x3ee)) {
          uVar8 = uVar20;
        }
        uVar20 = uVar8 & 0x7f;
        if ((uVar8 & 0x7f) < (uVar7 & 0x7f)) {
          uVar20 = uVar7 & 0x7f;
        }
        if (uVar20 < 6) {
          local_1b0[*(int *)(*local_80[0] + lVar15 * 4)] = 1;
          iVar21 = *(int *)(param_1 + 0x68);
        }
        lVar15 = lVar15 + 1;
      } while ((int)lVar15 < iVar21);
    }
    *local_1f0 = '\x01';
    iVar21 = 1;
    if (0 < iVar12) {
      iVar21 = 1;
      lVar15 = 0;
      do {
        if (local_1b0[lVar15] == 0) {
          local_1b0[lVar15] = iVar21;
          local_1f0[iVar21] = '\0';
          iVar21 = iVar21 + 1;
        }
        else {
          local_1b0[lVar15] = 0;
        }
        lVar15 = lVar15 + 1;
      } while (iVar12 != (int)lVar15);
    }
    if (iVar12 < iVar21) {
      *local_1f0 = '\0';
    }
    else {
      FUN_1007fbf90(local_80,&local_1b0,iVar21,&local_110);
    }
    iVar21 = local_1a8;
    puVar9 = local_1b0;
    pvVar14 = _pthread_getspecific(DAT_103b88b88);
    uVar26 = iVar21 * 4 + 0x7fU & 0xffffff80;
    if (((*(int *)((long)pvVar14 + 0x10) < (int)uVar26) ||
        ((long)(int)uVar26 + (long)puVar9 != *(long *)((long)pvVar14 + 0x18))) ||
       (*(undefined4 **)((long)pvVar14 + 0x28) == puVar9)) {
      FUN_100813ba0(pvVar14,puVar9);
    }
    else {
      *(undefined4 **)((long)pvVar14 + 0x18) = puVar9;
    }
    if (local_108 != 1) goto LAB_1007ad869;
  }
  iVar21 = local_118;
  pvVar14 = _pthread_getspecific(DAT_103b88b88);
  uVar26 = iVar21 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar14 + 0x10) < (int)uVar26) ||
      (local_1f0 + (int)uVar26 != *(char **)((long)pvVar14 + 0x18))) ||
     (*(char **)((long)pvVar14 + 0x28) == local_1f0)) {
    FUN_100813ba0(pvVar14,local_1f0,uVar26);
  }
  else {
    *(char **)((long)pvVar14 + 0x18) = local_1f0;
  }
  local_108 = 0;
  if (-1 < local_104) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_110,local_104 << 2);
  }
LAB_1007ae31b:
  iVar21 = local_60;
  lVar15 = local_68;
  pvVar14 = _pthread_getspecific(DAT_103b88b88);
  uVar26 = iVar21 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar14 + 0x10) < (int)uVar26) ||
      ((int)uVar26 + lVar15 != *(long *)((long)pvVar14 + 0x18))) ||
     (*(long *)((long)pvVar14 + 0x28) == lVar15)) {
    FUN_100813ba0(pvVar14,lVar15);
  }
  else {
    *(long *)((long)pvVar14 + 0x18) = lVar15;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_40[1]) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

