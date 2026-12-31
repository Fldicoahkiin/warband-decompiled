// hkLs_localizedSolveToi(hkpToiResources const&, hkpConstraintSolverResources&, hkpToiEvent&, hkpToiResourceMgr&, hkpWorld*, hkArray<hkpEntity*, hkContainerHeapAllocator>&, hkFixedArray<unsigned char>&, float)  macOS 0x1007dd000

/* WARNING: Removing unreachable block (ram,0x0001007dde39) */

undefined8
FUN_1007dd000(undefined4 param_1,undefined4 *param_2,long *param_3,undefined4 *param_4,long *param_5
             ,long param_6,long *param_7,long *param_8)

{
  long lVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  bool bVar13;
  undefined1 *puVar14;
  char cVar15;
  int iVar16;
  long lVar17;
  void *pvVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  int iVar29;
  uint uVar30;
  ulong uVar31;
  long lVar32;
  int iVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 *local_13c8;
  undefined4 local_13c0;
  uint local_13bc;
  undefined1 local_13b8 [772];
  int local_10b4;
  undefined1 *local_10b0;
  int local_10a8;
  int local_10a4;
  undefined1 local_10a0 [512];
  undefined1 *local_ea0;
  int local_e98;
  int local_e94;
  undefined1 local_e90 [512];
  undefined8 *local_c90;
  int local_c88;
  int local_c84;
  undefined8 local_c80 [64];
  long local_a80;
  int local_a78;
  uint uStack_a74;
  long local_a70;
  uint local_a68;
  undefined1 *local_a60;
  int local_a58;
  uint local_a54;
  undefined1 local_a50 [1536];
  undefined8 local_450;
  undefined8 local_448;
  undefined8 local_440;
  float local_438 [256];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_a60 = local_a50;
  local_a58 = 0;
  local_a54 = 0x80000040;
  lVar28 = *(long *)(param_4 + 4);
  lVar17 = lVar28;
  if (*(char *)(lVar28 + 0x15c) == '\x05') {
    lVar17 = *(long *)(param_4 + 6);
  }
  lVar17 = *(long *)(lVar17 + 0x128);
  uVar22 = *(uint *)(lVar17 + 0x68);
  local_a80 = 0;
  local_a78 = 0;
  uStack_a74 = 0x80000000;
  local_a70 = 0;
  local_a68 = uVar22;
  if (uVar22 != 0) {
    pvVar18 = _pthread_getspecific(DAT_103b88b88);
    uVar30 = uVar22 * 8 + 0x7f & 0xffffff80;
    if (*(int *)((long)pvVar18 + 0x10) < (int)uVar30) {
LAB_1007dd0f5:
      local_a70 = FUN_1008137f0(pvVar18);
    }
    else {
      local_a70 = *(long *)((long)pvVar18 + 0x18);
      uVar23 = (int)uVar30 + local_a70;
      if (*(ulong *)((long)pvVar18 + 0x20) < uVar23) goto LAB_1007dd0f5;
      *(ulong *)((long)pvVar18 + 0x18) = uVar23;
    }
    lVar28 = *(long *)(param_4 + 4);
  }
  uStack_a74 = uVar22 | 0x80000000;
  local_a80 = local_a70;
  if (*(char *)(lVar28 + 0x15c) != '\x05') {
    *(long *)(local_a70 + (long)local_a78 * 8) = lVar28;
    local_a78 = local_a78 + 1;
    FUN_100802660(*param_4,*(long *)(param_4 + 4) + 0x1b0,*(long *)(param_4 + 4) + 0x170);
    *(undefined1 *)(*param_8 + (ulong)*(ushort *)(*(long *)(param_4 + 4) + 0xf4)) = 2;
  }
  if (*(char *)(*(long *)(param_4 + 6) + 0x15c) != '\x05') {
    *(long *)(local_a80 + (long)local_a78 * 8) = *(long *)(param_4 + 6);
    local_a78 = local_a78 + 1;
    FUN_100802660(*param_4,*(long *)(param_4 + 6) + 0x1b0,*(long *)(param_4 + 6) + 0x170);
    *(undefined1 *)(*param_8 + (ulong)*(ushort *)(*(long *)(param_4 + 6) + 0xf4)) = 2;
  }
  local_c90 = local_c80;
  local_c88 = 0;
  local_c84 = -0x7fffffc0;
  (**(code **)(**(long **)(param_4 + 8) + 0xa0))(param_1,*(long **)(param_4 + 8),param_4,&local_c90)
  ;
  if (local_c88 == 0) {
    lVar28 = *(long *)(param_4 + 4);
    if (*(char *)(lVar28 + 0x15c) != '\x05') {
      FUN_1008061a0(lVar28 + 0x170,lVar28 + 0x1e0);
      fVar35 = *(float *)(lVar28 + 0x1f0);
      fVar36 = *(float *)(lVar28 + 500);
      fVar3 = *(float *)(lVar28 + 0x1f8);
      *(float *)(lVar28 + 0x1a0) =
           *(float *)(lVar28 + 0x1c0) -
           (fVar3 * *(float *)(lVar28 + 400) +
           fVar36 * *(float *)(lVar28 + 0x180) + *(float *)(lVar28 + 0x170) * fVar35);
      *(float *)(lVar28 + 0x1a4) =
           *(float *)(lVar28 + 0x1c4) -
           (fVar3 * *(float *)(lVar28 + 0x194) +
           fVar36 * *(float *)(lVar28 + 0x184) + *(float *)(lVar28 + 0x174) * fVar35);
      *(float *)(lVar28 + 0x1a8) =
           *(float *)(lVar28 + 0x1c8) -
           (fVar3 * *(float *)(lVar28 + 0x198) +
           fVar36 * *(float *)(lVar28 + 0x188) + *(float *)(lVar28 + 0x178) * fVar35);
      *(float *)(lVar28 + 0x1ac) =
           *(float *)(lVar28 + 0x1cc) -
           (fVar3 * *(float *)(lVar28 + 0x19c) +
           fVar36 * *(float *)(lVar28 + 0x18c) + *(float *)(lVar28 + 0x17c) * fVar35);
    }
    lVar28 = *(long *)(param_4 + 6);
    uVar34 = 1;
    if (*(char *)(lVar28 + 0x15c) != '\x05') {
      FUN_1008061a0(lVar28 + 0x170,lVar28 + 0x1e0);
      fVar35 = *(float *)(lVar28 + 0x1f0);
      fVar36 = *(float *)(lVar28 + 500);
      fVar3 = *(float *)(lVar28 + 0x1f8);
      *(float *)(lVar28 + 0x1a0) =
           *(float *)(lVar28 + 0x1c0) -
           (fVar3 * *(float *)(lVar28 + 400) +
           fVar36 * *(float *)(lVar28 + 0x180) + *(float *)(lVar28 + 0x170) * fVar35);
      *(float *)(lVar28 + 0x1a4) =
           *(float *)(lVar28 + 0x1c4) -
           (fVar3 * *(float *)(lVar28 + 0x194) +
           fVar36 * *(float *)(lVar28 + 0x184) + *(float *)(lVar28 + 0x174) * fVar35);
      *(float *)(lVar28 + 0x1a8) =
           *(float *)(lVar28 + 0x1c8) -
           (fVar3 * *(float *)(lVar28 + 0x198) +
           fVar36 * *(float *)(lVar28 + 0x188) + *(float *)(lVar28 + 0x178) * fVar35);
      *(float *)(lVar28 + 0x1ac) =
           *(float *)(lVar28 + 0x1cc) -
           (fVar3 * *(float *)(lVar28 + 0x19c) +
           fVar36 * *(float *)(lVar28 + 0x18c) + *(float *)(lVar28 + 0x17c) * fVar35);
    }
    goto LAB_1007de18d;
  }
  uVar34 = *local_c90;
  lVar28 = 0;
  if (1 < local_c88) {
    lVar28 = local_c90[1];
  }
  FUN_1007d75d0(param_3,local_a80,local_a78);
  local_ea0 = local_e90;
  local_e98 = 0;
  local_e94 = -0x7fffffc0;
  local_10b0 = local_10a0;
  local_10a8 = 0;
  local_10a4 = -0x7fffffc0;
  iVar16 = param_2[4];
  if (0 < iVar16) {
    iVar26 = 0;
    bVar13 = true;
    do {
      while( true ) {
        local_10a8 = 0;
        local_e98 = 0;
        local_10b4 = iVar26;
        if (!bVar13) break;
LAB_1007dd36c:
        FUN_1007dec70(*param_4,*(undefined8 *)(param_6 + 0xb8),*param_2,&local_c90,param_8,
                      &local_ea0,&local_10b0);
        cVar15 = FUN_1007d8090(param_3,local_ea0,local_e98);
        if ((((cVar15 == '\0') ||
             (cVar15 = FUN_1007d80c0(param_3,local_10b0,local_10a8), cVar15 == '\0')) ||
            ((int)param_2[3] < local_10a8 + local_a58)) ||
           (((int)param_2[1] < local_a78 + (int)param_7[1] + local_e98 ||
            ((int)param_2[2] < (int)param_7[1] + local_c88)))) {
          lVar27 = 0;
          if (0 < local_c88) {
            do {
              *(undefined1 *)(*param_8 + (ulong)*(ushort *)(local_c90[lVar27] + 0xf4)) = 8;
              lVar27 = lVar27 + 1;
            } while ((int)lVar27 < local_c88);
          }
          lVar27 = 0;
          if (0 < local_e98) {
            do {
              *(undefined1 *)
               (*param_8 + (ulong)*(ushort *)(*(long *)(local_ea0 + lVar27 * 8) + 0xf4)) = 1;
              lVar27 = lVar27 + 1;
            } while ((int)lVar27 < local_e98);
          }
          iVar29 = (**(code **)(*param_5 + 0x38))();
          if (iVar29 != 2) goto LAB_1007dd92b;
          FUN_1007df520(*param_4,lVar17,param_8,param_7);
          lVar28 = 0;
          if (0 < (int)param_7[1]) {
            do {
              FUN_1007a9960(*(undefined8 *)(*param_7 + lVar28 * 8),*(undefined8 *)(param_6 + 0xb8));
              lVar28 = lVar28 + 1;
            } while ((int)lVar28 < (int)param_7[1]);
          }
          *(undefined4 *)(param_7 + 1) = 0;
          goto LAB_1007de12e;
        }
        FUN_1007d75d0(param_3,local_ea0);
        FUN_1007d7a80(param_3,local_10b0,local_10a8);
        iVar26 = local_c88;
        puVar20 = local_c90;
        iVar29 = local_10b4;
        iVar21 = 0;
        iVar33 = local_a78;
        if (0 < local_a78) {
          do {
            if (*(char *)(*param_8 +
                         (ulong)*(ushort *)(*(long *)(local_a80 + (long)iVar21 * 8) + 0xf4)) ==
                '\x10') {
              local_a78 = iVar33 + -1;
              if (local_a78 == iVar21) {
                iVar33 = iVar21;
                iVar21 = iVar21 + -1;
              }
              else {
                *(undefined8 *)(local_a80 + (long)iVar21 * 8) =
                     *(undefined8 *)(local_a80 + (long)local_a78 * 8);
                iVar33 = local_a78;
                iVar21 = iVar21 + -1;
              }
            }
            iVar21 = iVar21 + 1;
          } while (iVar21 < iVar33);
        }
        lVar32 = (long)(int)param_7[1];
        lVar27 = (long)local_c88;
        iVar33 = local_c88 + (int)param_7[1];
        uVar22 = *(uint *)((long)param_7 + 0xc) & 0x3fffffff;
        if ((int)uVar22 < iVar33) {
          iVar21 = uVar22 * 2;
          if (iVar21 < iVar33) {
            iVar21 = iVar33;
          }
          FUN_1007fb270(&DAT_103b87f60,param_7,iVar21,8);
        }
        FUN_10080f170(*param_7 + (lVar27 + lVar32) * 8,*param_7 + lVar32 * 8,0);
        if (0 < iVar26) {
          lVar27 = *param_7;
          uVar31 = (ulong)(iVar26 - 1);
          uVar24 = uVar31 + 1 & 0x1fffffffc;
          uVar23 = 0;
          if ((uVar24 != 0) &&
             ((puVar20 + uVar31 < (undefined8 *)(lVar27 + lVar32 * 8) ||
              (uVar23 = 0, (undefined8 *)(lVar27 + (uVar31 + lVar32) * 8) < puVar20)))) {
            lVar1 = lVar27 + 0x10 + lVar32 * 8;
            uVar23 = 0;
            do {
              puVar19 = puVar20 + uVar23;
              uVar9 = *(undefined4 *)((long)puVar19 + 4);
              uVar10 = *(undefined4 *)(puVar19 + 1);
              uVar11 = *(undefined4 *)((long)puVar19 + 0xc);
              uVar7 = puVar20[uVar23 + 2];
              uVar12 = (puVar20 + uVar23 + 2)[1];
              puVar2 = (undefined4 *)(lVar1 + -0x10 + uVar23 * 8);
              *puVar2 = *(undefined4 *)puVar19;
              puVar2[1] = uVar9;
              puVar2[2] = uVar10;
              puVar2[3] = uVar11;
              puVar19 = (undefined8 *)(lVar1 + uVar23 * 8);
              *puVar19 = uVar7;
              puVar19[1] = uVar12;
              uVar23 = uVar23 + 4;
            } while (uVar24 != uVar23);
            uVar23 = uVar24;
          }
          if (uVar31 + 1 != uVar23) {
            iVar26 = iVar26 - (int)uVar23;
            puVar19 = (undefined8 *)(lVar27 + (lVar32 + uVar23) * 8);
            puVar20 = puVar20 + uVar23;
            do {
              *puVar19 = *puVar20;
              puVar19 = puVar19 + 1;
              puVar20 = puVar20 + 1;
              iVar26 = iVar26 + -1;
            } while (iVar26 != 0);
          }
        }
        *(int *)(param_7 + 1) = iVar33;
        iVar26 = local_e98 + local_a78;
        if ((int)(uStack_a74 & 0x3fffffff) < iVar26) {
          iVar33 = (uStack_a74 & 0x3fffffff) * 2;
          if (iVar33 < iVar26) {
            iVar33 = iVar26;
          }
          FUN_1007fb270(&DAT_103b87f60,&local_a80,iVar33,8);
        }
        lVar27 = 0;
        if (0 < local_e98) {
          do {
            if (*(char *)(*(long *)(local_ea0 + lVar27 * 8) + 0x15c) != '\x04') {
              *(long *)(local_a80 + (long)local_a78 * 8) = *(long *)(local_ea0 + lVar27 * 8);
              local_a78 = local_a78 + 1;
            }
            lVar27 = lVar27 + 1;
          } while ((int)lVar27 < local_e98);
        }
        if (0 < local_10a8) {
          iVar26 = local_a58 - local_10a8;
          lVar27 = (long)iVar26 * 0x18;
          do {
            if (((*(byte *)(*(long *)(*(long *)(*(long *)(local_a60 + lVar27) + 0x60) + 8) + 0x15c)
                 & 0xfe) == 4) ||
               ((*(byte *)(*(long *)(*(long *)(*(long *)(local_a60 + lVar27) + 0x60) + 0x10) + 0x15c
                          ) & 0xfe) == 4)) {
              lVar32 = (long)iVar29;
              iVar29 = iVar29 + 1;
              local_440 = *(undefined8 *)(local_a60 + lVar32 * 0x18 + 0x10);
              local_448 = *(undefined8 *)(local_a60 + lVar32 * 0x18 + 8);
              local_450 = *(undefined8 *)(local_a60 + lVar32 * 0x18);
              *(undefined8 *)(local_a60 + lVar32 * 0x18 + 0x10) =
                   *(undefined8 *)(local_a60 + lVar27 + 0x10);
              uVar7 = *(undefined8 *)(local_a60 + lVar27);
              *(undefined8 *)(local_a60 + lVar32 * 0x18 + 8) =
                   *(undefined8 *)(local_a60 + lVar27 + 8);
              *(undefined8 *)(local_a60 + lVar32 * 0x18) = uVar7;
              *(undefined8 *)(local_a60 + lVar27 + 0x10) = local_440;
              *(undefined8 *)(local_a60 + lVar27 + 8) = local_448;
              *(undefined8 *)(local_a60 + lVar27) = local_450;
            }
            lVar27 = lVar27 + 0x18;
            iVar26 = iVar26 + 1;
          } while (iVar26 < local_a58);
        }
        iVar26 = iVar29;
        if (iVar29 < local_a58) {
          lVar27 = (long)iVar29 * 0x18;
          do {
            if ((*(char *)(*param_8 +
                          (ulong)*(ushort *)
                                  (*(long *)(*(long *)(*(long *)(local_a60 + lVar27) + 0x60) + 8) +
                                  0xf4)) == '\x10') &&
               (*(char *)(*param_8 +
                         (ulong)*(ushort *)
                                 (*(long *)(*(long *)(*(long *)(local_a60 + lVar27) + 0x60) + 0x10)
                                 + 0xf4)) == '\x10')) {
              lVar32 = (long)iVar26;
              iVar26 = iVar26 + 1;
              local_440 = *(undefined8 *)(local_a60 + lVar32 * 0x18 + 0x10);
              local_448 = *(undefined8 *)(local_a60 + lVar32 * 0x18 + 8);
              local_450 = *(undefined8 *)(local_a60 + lVar32 * 0x18);
              *(undefined8 *)(local_a60 + lVar32 * 0x18 + 0x10) =
                   *(undefined8 *)(local_a60 + lVar27 + 0x10);
              uVar7 = *(undefined8 *)(local_a60 + lVar27);
              *(undefined8 *)(local_a60 + lVar32 * 0x18 + 8) =
                   *(undefined8 *)(local_a60 + lVar27 + 8);
              *(undefined8 *)(local_a60 + lVar32 * 0x18) = uVar7;
              *(undefined8 *)(local_a60 + lVar27 + 0x10) = local_440;
              *(undefined8 *)(local_a60 + lVar27 + 8) = local_448;
              *(undefined8 *)(local_a60 + lVar27) = local_450;
            }
            lVar27 = lVar27 + 0x18;
            iVar29 = iVar29 + 1;
          } while (iVar29 < local_a58);
        }
        FUN_1007d81a0(param_3,1);
        bVar13 = false;
        if (local_e98 == 0 && local_10a8 == 0) goto LAB_1007dd92b;
      }
      if (iVar26 < local_a58) {
        local_c88 = 0;
        FUN_1007de7d0(param_3,*(undefined8 *)(param_6 + 0xb8),&local_a60,&local_10b4,*param_2,
                      param_8,&local_a80,&local_c90);
        if (local_c88 != 0) goto LAB_1007dd36c;
      }
LAB_1007dd92b:
      bVar13 = false;
      FUN_1007d81a0(param_3,0);
      iVar16 = iVar16 + -1;
    } while (0 < iVar16);
  }
  if ((param_3[0x10] != param_3[0x12]) && (FUN_1007df3d0(param_3,&local_a80), 0 < local_a58)) {
    plVar8 = *(long **)(param_6 + 0xb8);
    lVar27 = 0;
    do {
      puVar14 = local_a60;
      if ((*(char *)(*(long *)(local_a60 + lVar27 * 0x18) + 0x38) == '\x05') &&
         (iVar16 = FUN_100757370(param_3[1],*(undefined8 *)(local_a60 + lVar27 * 0x18 + 8),
                                 param_3[3],0x100,local_438), 0 < iVar16)) {
        fVar35 = *(float *)(*plVar8 + 0x2754 +
                           (long)*(char *)(*(long *)(puVar14 + lVar27 * 0x18) + 0x38) * 0x40) *
                 *(float *)(puVar14 + lVar27 * 0x18 + 0x10);
        uVar23 = 0xffffffff;
        uVar24 = 0;
        do {
          fVar36 = ABS(local_438[uVar24]) * *(float *)(*param_3 + 8);
          uVar31 = uVar24 & 0xffffffff;
          if (fVar36 <= fVar35) {
            fVar36 = fVar35;
            uVar31 = uVar23;
          }
          uVar23 = uVar31;
          fVar35 = fVar36;
          uVar24 = uVar24 + 1;
        } while (iVar16 != (int)uVar24);
        if (-1 < (int)uVar23) {
          iVar16 = param_2[5];
          if (0 < iVar16) goto LAB_1007ddbd4;
          goto LAB_1007ddd05;
        }
      }
      lVar27 = lVar27 + 1;
    } while ((int)lVar27 < local_a58);
  }
LAB_1007dde05:
  iVar16 = (int)param_7[1];
  if (iVar16 == 0) {
    if ((*(uint *)((long)param_7 + 0xc) & 0x3fffffff) == 0) {
      FUN_1007fb270(&DAT_103b87f60,param_7,1,8);
    }
    FUN_10080f170(*param_7 + 8,*param_7,0);
    *(undefined8 *)*param_7 = uVar34;
    *(undefined4 *)(param_7 + 1) = 1;
    *(undefined1 *)(*param_8 + (ulong)*(ushort *)(*(long *)*param_7 + 0xf4)) = 0x10;
    if (lVar28 != 0) {
      lVar27 = param_7[1];
      iVar16 = (int)lVar27 + 1;
      uVar22 = *(uint *)((long)param_7 + 0xc) & 0x3fffffff;
      if ((int)uVar22 < iVar16) {
        iVar26 = uVar22 * 2;
        if (iVar26 < iVar16) {
          iVar26 = iVar16;
        }
        FUN_1007fb270(&DAT_103b87f60,param_7,iVar26,8);
      }
      FUN_10080f170(*param_7 + 0x10,*param_7 + 8,(int)lVar27 * 8 + -8);
      *(long *)(*param_7 + 8) = lVar28;
      *(int *)(param_7 + 1) = iVar16;
      *(undefined1 *)(*param_8 + (ulong)*(ushort *)(*(long *)(*param_7 + 8) + 0xf4)) = 0x10;
    }
    iVar16 = (int)param_7[1];
  }
  if (0 < iVar16) {
    lVar28 = 0;
    do {
      FUN_100802ac0(*param_4,*(long *)(*param_7 + lVar28 * 8) + 0x170);
      lVar28 = lVar28 + 1;
    } while ((int)lVar28 < (int)param_7[1]);
  }
  FUN_1007d6d30(param_3[1],*param_3,param_3[3],*param_7);
  if (0 < *(int *)(lVar17 + 0x68)) {
    lVar28 = 0;
    do {
      cVar15 = *(char *)(*param_8 + lVar28);
      if ((byte)(cVar15 - 1U) < 2) {
        lVar27 = *(long *)(*(long *)(lVar17 + 0x60) + lVar28 * 8);
        FUN_1008061a0(lVar27 + 0x170,lVar27 + 0x1e0);
        fVar35 = *(float *)(lVar27 + 0x1f0);
        fVar36 = *(float *)(lVar27 + 500);
        fVar3 = *(float *)(lVar27 + 0x1f8);
        *(float *)(lVar27 + 0x1a0) =
             *(float *)(lVar27 + 0x1c0) -
             (fVar3 * *(float *)(lVar27 + 400) +
             fVar36 * *(float *)(lVar27 + 0x180) + *(float *)(lVar27 + 0x170) * fVar35);
        *(float *)(lVar27 + 0x1a4) =
             *(float *)(lVar27 + 0x1c4) -
             (fVar3 * *(float *)(lVar27 + 0x194) +
             fVar36 * *(float *)(lVar27 + 0x184) + *(float *)(lVar27 + 0x174) * fVar35);
        *(float *)(lVar27 + 0x1a8) =
             *(float *)(lVar27 + 0x1c8) -
             (fVar3 * *(float *)(lVar27 + 0x198) +
             fVar36 * *(float *)(lVar27 + 0x188) + *(float *)(lVar27 + 0x178) * fVar35);
        *(float *)(lVar27 + 0x1ac) =
             *(float *)(lVar27 + 0x1cc) -
             (fVar3 * *(float *)(lVar27 + 0x19c) +
             fVar36 * *(float *)(lVar27 + 0x18c) + *(float *)(lVar27 + 0x17c) * fVar35);
      }
      if ((cVar15 == '\x02') || (cVar15 == '\b')) {
        lVar27 = *(long *)(*(long *)(lVar17 + 0x60) + lVar28 * 8);
        uVar23 = (ulong)*(uint *)(lVar27 + 0xf0);
        lVar32 = param_3[3];
        lVar1 = param_3[6];
        puVar20 = (undefined8 *)(lVar32 + 0x10 + uVar23);
        uVar34 = puVar20[1];
        *(undefined8 *)(lVar27 + 0x230) = *puVar20;
        *(undefined8 *)(lVar27 + 0x238) = uVar34;
        lVar25 = (ulong)(*(uint *)(lVar27 + 0xf0) >> 7) * 0x30;
        fVar35 = *(float *)(lVar32 + 0x20 + uVar23);
        fVar36 = *(float *)(lVar32 + 0x24 + uVar23);
        fVar3 = *(float *)(lVar32 + 0x28 + uVar23);
        fVar4 = *(float *)(lVar1 + 0x10 + lVar25);
        fVar5 = *(float *)(lVar1 + 0x14 + lVar25);
        fVar6 = *(float *)(lVar1 + 0x18 + lVar25);
        fVar37 = fVar3 * *(float *)(lVar1 + 0x28 + lVar25) +
                 fVar36 * *(float *)(lVar1 + 0x24 + lVar25) +
                 fVar35 * *(float *)(lVar1 + 0x20 + lVar25);
        *(float *)(lVar27 + 0x240) =
             *(float *)(lVar1 + 8 + lVar25) * fVar3 +
             *(float *)(lVar1 + 4 + lVar25) * fVar36 + *(float *)(lVar1 + lVar25) * fVar35;
        *(float *)(lVar27 + 0x244) = fVar6 * fVar3 + fVar5 * fVar36 + fVar4 * fVar35;
        *(float *)(lVar27 + 0x248) = fVar37;
        *(float *)(lVar27 + 0x24c) = fVar37;
      }
      lVar28 = lVar28 + 1;
    } while ((int)lVar28 < *(int *)(lVar17 + 0x68));
  }
  if (0 < (int)param_7[1]) {
    lVar28 = 0;
    do {
      FUN_1007a9960(*(undefined8 *)(*param_7 + lVar28 * 8),*(undefined8 *)(param_6 + 0xb8));
      lVar28 = lVar28 + 1;
    } while ((int)lVar28 < (int)param_7[1]);
  }
LAB_1007de12e:
  local_10a8 = 0;
  if (-1 < local_10a4) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_10b0,local_10a4 << 3);
  }
  local_e98 = 0;
  uVar34 = 0;
  if (-1 < local_e94) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_ea0,local_e94 << 3);
  }
LAB_1007de18d:
  local_c88 = 0;
  if (-1 < local_c84) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_c90,local_c84 << 3);
  }
  uVar22 = local_a68;
  lVar28 = local_a70;
  if (local_a70 == local_a80) {
    local_a78 = 0;
  }
  pvVar18 = _pthread_getspecific(DAT_103b88b88);
  uVar22 = uVar22 * 8 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar18 + 0x10) < (int)uVar22) ||
      ((int)uVar22 + lVar28 != *(long *)((long)pvVar18 + 0x18))) ||
     (*(long *)((long)pvVar18 + 0x28) == lVar28)) {
    FUN_100813ba0(pvVar18,lVar28);
  }
  else {
    *(long *)((long)pvVar18 + 0x18) = lVar28;
  }
  local_a78 = 0;
  if (-1 < (int)uStack_a74) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_a80,uStack_a74 << 3);
  }
  local_a80 = 0;
  uStack_a74 = 0x80000000;
  local_a58 = 0;
  if (-1 < (int)local_a54) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_a60,(local_a54 & 0x3fffffff) * 0x18);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar34;
LAB_1007ddbd4:
  FUN_10076d650(param_3[1],param_3[0x10],param_3[3],param_3[0x15]);
  FUN_1007df3d0(param_3,&local_a80);
  if (0 < local_a58) {
    iVar16 = iVar16 + -1;
    plVar8 = *(long **)(param_6 + 0xb8);
    lVar27 = 0;
    do {
      puVar14 = local_a60;
      if ((*(char *)(*(long *)(local_a60 + lVar27 * 0x18) + 0x38) == '\x05') &&
         (iVar26 = FUN_100757370(param_3[1],*(undefined8 *)(local_a60 + lVar27 * 0x18 + 8),
                                 param_3[3],0x100,local_438), 0 < iVar26)) {
        fVar35 = *(float *)(*plVar8 + 0x2754 +
                           (long)*(char *)(*(long *)(puVar14 + lVar27 * 0x18) + 0x38) * 0x40) *
                 *(float *)(puVar14 + lVar27 * 0x18 + 0x10);
        uVar23 = 0xffffffff;
        uVar24 = 0;
        do {
          fVar36 = ABS(local_438[uVar24]) * *(float *)(*param_3 + 8);
          uVar31 = uVar24 & 0xffffffff;
          if (fVar36 <= fVar35) {
            fVar36 = fVar35;
            uVar31 = uVar23;
          }
          uVar23 = uVar31;
          fVar35 = fVar36;
          uVar24 = uVar24 + 1;
        } while (iVar26 != (int)uVar24);
        if (-1 < (int)uVar23) goto LAB_1007ddcf1;
      }
      lVar27 = lVar27 + 1;
      if (local_a58 <= (int)lVar27) break;
    } while( true );
  }
  goto LAB_1007dde05;
LAB_1007ddcf1:
  if (iVar16 < 1) goto LAB_1007ddd05;
  goto LAB_1007ddbd4;
LAB_1007ddd05:
  local_13c8 = local_13b8;
  local_13c0 = 0;
  local_13bc = 0x80000020;
  FUN_1007df630(param_3,&local_a60,*(undefined8 *)(param_6 + 0xb8),&local_13c8);
  iVar16 = (**(code **)(*param_5 + 0x30))(param_5,&local_13c8);
  if (iVar16 != 2) {
    local_13c0 = 0;
    if (-1 < (int)local_13bc) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,local_13c8,(local_13bc & 0x3fffffff) * 0x18);
    }
    goto LAB_1007dde05;
  }
  FUN_1007df520(*param_4,lVar17,param_8,param_7);
  if (0 < (int)param_7[1]) {
    lVar28 = 0;
    do {
      FUN_1007a9960(*(undefined8 *)(*param_7 + lVar28 * 8),*(undefined8 *)(param_6 + 0xb8));
      lVar28 = lVar28 + 1;
    } while ((int)lVar28 < (int)param_7[1]);
  }
  *(undefined4 *)(param_7 + 1) = 0;
  local_13c0 = 0;
  if (-1 < (int)local_13bc) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_13c8,(local_13bc & 0x3fffffff) * 0x18);
  }
  goto LAB_1007de12e;
}

