// FUN_100ab5618  macOS 0x100ab5618

void FUN_100ab5618(long param_1,long param_2,undefined8 *param_3)

{
  long *plVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  char cVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  void **ppvVar16;
  uint uVar17;
  undefined4 *puVar18;
  ulong uVar19;
  int iVar20;
  byte bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  two_doubles tVar29;
  void *local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  undefined8 local_88;
  short local_80;
  undefined2 uStack_7e;
  uint uStack_7c;
  long local_70;
  ulong local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  long local_50;
  undefined8 *local_48;
  long local_40;
  long local_38;
  
  bVar21 = 0;
  if ((*(uint *)(param_2 + 0x244) & *(uint *)(param_1 + 0x2b8)) == 0) {
    return;
  }
  lVar4 = *(long *)(param_1 + 0x150);
  if (lVar4 == 0) {
    lVar4 = FUN_1009d22ba();
    *(long *)(param_1 + 0x150) = lVar4;
  }
  uVar3 = *(uint *)(*(long *)(lVar4 + 0x168) + 0xac);
  uVar11 = 0;
  if ((uVar3 & 0x20000000) != 0) {
    if ((int)uVar3 < 0) {
      uVar11 = uVar3 >> 0x1e | 2;
    }
    else {
      uVar11 = uVar3 >> 0x1e & 1;
    }
  }
  *(uint *)(param_1 + 700) = uVar11;
  if (*(char *)(param_1 + 0x231) == '\0') {
    uVar12 = *(uint *)(*(long *)(*(long *)(*(long *)(param_1 + 0xb0) + 0x150) + 0x168) + 0xac);
    uVar17 = 0;
    uVar14 = 0;
    if ((uVar12 & 0x20000000) != 0) {
      if ((int)uVar12 < 0) {
        uVar14 = uVar12 >> 0x1e | 2;
      }
      else {
        uVar14 = uVar12 >> 0x1e & 1;
      }
    }
    if ((uVar3 & 0x20000000) != 0) {
      if ((int)uVar3 < 0) {
        uVar17 = uVar3 >> 0x1e | 2;
      }
      else {
        uVar17 = uVar3 >> 0x1e & 1;
      }
    }
    if (uVar14 == uVar17) {
      *(uint *)(*(long *)(param_1 + 0xb0) + 700) = uVar11;
    }
    else {
      FUN_1008d8058(param_1);
      lVar4 = *(long *)(param_1 + 0x150);
      uVar3 = *(uint *)(*(long *)(lVar4 + 0x168) + 0xac);
    }
  }
  if ((int)uVar3 < 0) {
    lVar6 = param_1;
    if (*(char *)(param_1 + 0x231) == '\0') {
      lVar8 = param_1;
      do {
        lVar8 = *(long *)(lVar8 + 0xb0);
      } while (*(char *)(lVar8 + 0x231) == '\0');
      do {
        lVar6 = *(long *)(lVar6 + 0xb0);
      } while (*(char *)(lVar6 + 0x231) == '\0');
      lVar8 = *(long *)(lVar8 + 0x1d8) - *(long *)(lVar8 + 0x1d0);
    }
    else {
      lVar8 = *(long *)(param_1 + 0x1d8) - *(long *)(param_1 + 0x1d0);
    }
    if ((ulong)((lVar8 >> 2) * -0x3333333333333333) <
        (ulong)((*(long *)(lVar6 + 0x1c0) - *(long *)(lVar6 + 0x1b8) >> 3) * -0x71c71c71c71c71c7)) {
      FUN_1008e3bc8(param_1);
      lVar4 = *(long *)(param_1 + 0x150);
    }
  }
  if ((-1 < *(int *)(lVar4 + 0x198)) && (*(int *)(*(long *)(lVar4 + 0x170) + 0x10c) == 0)) {
    FUN_100906f54(lVar4);
  }
  if ((*(long *)(param_1 + 0xb0) != 0) && (*(char *)(param_1 + 0x231) == '\0')) {
    FUN_100ab6034();
  }
  FUN_100ab6034(param_1);
  if (*(char *)(param_2 + 0x1ea) != '\0') {
    lVar4 = *(long *)(param_1 + 0x150);
    uVar3 = *(uint *)(*(long *)(lVar4 + 0x168) + 0xac);
    if ((uVar3 & 0x2000) == 0) {
      if ((*(uint *)(lVar4 + 0xb0) & 0x40000) == 0) {
        if ((*(uint *)(lVar4 + 0xb0) & 0x80000) != 0) {
          cVar7 = *(char *)(param_1 + 0x231);
          lVar6 = param_1;
          if (cVar7 == '\0') {
            do {
              lVar6 = *(long *)(lVar6 + 0xb0);
            } while (*(char *)(lVar6 + 0x231) == '\0');
          }
          if (*(long *)(lVar6 + 0x1f0) != *(long *)(lVar6 + 0x1e8)) {
            lVar6 = param_1;
            if (cVar7 == '\0') {
              do {
                lVar6 = *(long *)(lVar6 + 0xb0);
              } while (*(char *)(lVar6 + 0x231) == '\0');
            }
            if ((int)((ulong)(*(long *)(lVar6 + 0x1f0) - *(long *)(lVar6 + 0x1e8)) >> 3) *
                -0x55555555 < (int)(((int)uVar3 >> 0x1f & 0x46U) + 0x1e)) goto LAB_100ab58cd;
          }
        }
      }
      else {
        cVar7 = *(char *)(param_1 + 0x231);
LAB_100ab58cd:
        lVar6 = param_1;
        if (cVar7 == '\0') {
          do {
            lVar6 = *(long *)(lVar6 + 0xb0);
          } while (*(char *)(lVar6 + 0x231) == '\0');
        }
        if (*(long *)(lVar6 + 0x1f0) != *(long *)(lVar6 + 0x1e8)) {
          lVar6 = *(long *)(param_2 + 0x278);
          uVar19 = *(long *)(param_2 + 0x280) - lVar6 >> 3;
          uVar10 = 0;
          do {
            uVar9 = uVar10;
            local_48 = param_3;
            if (uVar19 <= uVar9) {
              local_38 = param_2 + 0x278;
              pvVar5 = operator_new(0x3d0);
              FUN_1008d6e5c(pvVar5);
              *(long *)((long)pvVar5 + 0x150) = lVar4;
              if (*(int *)((long)pvVar5 + 0x2e4) != 1) {
                *(undefined4 *)((long)pvVar5 + 0x2e4) = 1;
                *(undefined1 *)((long)pvVar5 + 0x3c9) = 0;
              }
              if (*(int *)((long)pvVar5 + 0x2c4) != 1) {
                *(undefined4 *)((long)pvVar5 + 0x2c4) = 1;
                *(undefined1 *)((long)pvVar5 + 0x3c9) = 0;
              }
              *(undefined1 *)((long)pvVar5 + 0x160) = 1;
              local_b8 = pvVar5;
              if (*(undefined8 **)(param_2 + 0x280) == *(undefined8 **)(param_2 + 0x288)) {
                FUN_1008d7c88(local_38,&local_b8);
              }
              else {
                **(undefined8 **)(param_2 + 0x280) = pvVar5;
                *(long *)(param_2 + 0x280) = *(long *)(param_2 + 0x280) + 8;
              }
              lVar6 = *(long *)(param_2 + 0x278);
              goto LAB_100ab59e7;
            }
            uVar10 = uVar9 + 1;
          } while (((int)uVar9 == -1) || (*(long *)(*(long *)(lVar6 + uVar9 * 8) + 0x150) != lVar4))
          ;
          uVar19 = uVar9;
LAB_100ab59e7:
          lVar4 = *(long *)(lVar6 + (long)(int)uVar19 * 8);
          lVar6 = lVar4;
          if (*(char *)(lVar4 + 0x231) == '\0') {
            do {
              lVar6 = *(long *)(lVar6 + 0xb0);
            } while (*(char *)(lVar6 + 0x231) == '\0');
          }
          param_3 = local_48;
          if ((ulong)((*(long *)(lVar6 + 0x1f0) - *(long *)(lVar6 + 0x1e8) >> 3) *
                     -0x5555555555555555) < 0x3e9) {
            local_40 = lVar4;
            FUN_1008d8012();
            FUN_1008d8058(local_40);
            puVar13 = local_48;
            local_50 = *(long *)(local_40 + 0x1f0) - *(long *)(local_40 + 0x1e8);
            local_68 = *(long *)(local_40 + 0x1c0) - *(long *)(local_40 + 0x1b8);
            local_38 = param_1;
            lVar4 = param_1;
            if (*(char *)(param_1 + 0x231) == '\0') {
              do {
                lVar4 = *(long *)(lVar4 + 0xb0);
              } while (*(char *)(lVar4 + 0x231) == '\0');
              do {
                plVar1 = (long *)(local_38 + 0xb0);
                local_38 = *plVar1;
              } while (*(char *)(*plVar1 + 0x231) == '\0');
            }
            local_70 = param_2;
            lVar6 = *(long *)(lVar4 + 0x1e8);
            if (*(long *)(lVar4 + 0x1f0) != lVar6) {
              uVar10 = 0;
              uVar19 = 1;
              do {
                tVar29 = FUN_1008dcf8a(puVar13,(float *)(lVar6 + 0xc + uVar10 * 0x18));
                local_b8 = (void *)tVar29.low;
                local_b0 = tVar29.high._0_4_;
                FUN_1008d9404(local_40,&local_b8);
                lVar6 = *(long *)(lVar4 + 0x1e8);
                bVar2 = uVar19 < (ulong)((*(long *)(lVar4 + 0x1f0) - lVar6 >> 3) *
                                        -0x5555555555555555);
                uVar10 = uVar19;
                uVar19 = (ulong)((int)uVar19 + 1);
              } while (bVar2);
            }
            lVar4 = *(long *)(local_38 + 0x1b8);
            lVar6 = local_40;
            if (*(long *)(local_38 + 0x1c0) != lVar4) {
              lVar8 = local_50 >> 3;
              local_50 = local_40 + 0x1b8;
              uVar3 = *(uint *)(param_1 + 0x164);
              fVar25 = (float)(uVar3 >> 0x18) / 255.0;
              fVar26 = (float)(uVar3 >> 0x10 & 0xff) / 255.0;
              fVar27 = (float)(uVar3 >> 8 & 0xff) / 255.0;
              fVar28 = (float)(uVar3 & 0xff) / 255.0;
              local_60 = fVar25;
              local_5c = fVar26;
              local_58 = fVar27;
              local_54 = fVar28;
              uVar10 = 0;
              uVar19 = 1;
              do {
                puVar18 = (undefined4 *)(lVar4 + uVar10 * 0x48);
                puVar15 = puVar18;
                ppvVar16 = &local_b8;
                for (lVar4 = 0x12; lVar4 != 0; lVar4 = lVar4 + -1) {
                  *(undefined4 *)ppvVar16 = *puVar15;
                  puVar15 = puVar15 + (ulong)bVar21 * -2 + 1;
                  ppvVar16 = (void **)((long)ppvVar16 + (ulong)bVar21 * -8 + 4);
                }
                local_80 = local_80 + (short)lVar8 * -0x5555;
                fVar22 = (float)puVar18[9];
                fVar23 = (float)puVar18[10];
                fVar24 = (float)puVar18[0xb];
                fStack_94 = fVar24 * (float)local_48[4] +
                            fVar23 * (float)local_48[2] + fVar22 * (float)*local_48;
                local_90 = fVar24 * (float)((ulong)local_48[4] >> 0x20) +
                           fVar23 * (float)((ulong)local_48[2] >> 0x20) +
                           fVar22 * (float)((ulong)*local_48 >> 0x20);
                fStack_8c = fVar24 * *(float *)(local_48 + 5) +
                            fVar23 * *(float *)(local_48 + 3) + fVar22 * *(float *)(local_48 + 1);
                uVar3 = (uint)(long)(((float)(uStack_7c >> 0x18) / 255.0) * fVar25 * 256.0);
                if (0xfe < uVar3) {
                  uVar3 = 0xff;
                }
                uVar11 = (uint)(long)(((float)(uStack_7c >> 0x10 & 0xff) / 255.0) * fVar26 * 256.0);
                if (0xfe < uVar11) {
                  uVar11 = 0xff;
                }
                uVar12 = (uint)(long)(((float)(uStack_7c >> 8 & 0xff) / 255.0) * fVar27 * 256.0);
                if (0xfe < uVar12) {
                  uVar12 = 0xff;
                }
                uVar14 = (uint)(long)(((float)(uStack_7c & 0xff) / 255.0) * fVar28 * 256.0);
                if (0xfe < uVar14) {
                  uVar14 = 0xff;
                }
                uStack_7c = uVar14 | uVar3 << 0x18 | uVar11 << 0x10 | uVar12 << 8;
                if (*(undefined4 **)(lVar6 + 0x1c0) == *(undefined4 **)(lVar6 + 0x1c8)) {
                  FUN_10092ced2(local_50,&local_b8);
                  lVar6 = local_40;
                  fVar25 = local_60;
                  fVar26 = local_5c;
                  fVar27 = local_58;
                  fVar28 = local_54;
                }
                else {
                  ppvVar16 = &local_b8;
                  puVar18 = *(undefined4 **)(lVar6 + 0x1c0);
                  for (lVar4 = 0x12; lVar4 != 0; lVar4 = lVar4 + -1) {
                    *puVar18 = *(undefined4 *)ppvVar16;
                    ppvVar16 = (void **)((long)ppvVar16 + (ulong)bVar21 * -8 + 4);
                    puVar18 = puVar18 + (ulong)bVar21 * -2 + 1;
                  }
                  *(long *)(lVar6 + 0x1c0) = *(long *)(lVar6 + 0x1c0) + 0x48;
                }
                lVar4 = *(long *)(local_38 + 0x1b8);
                bVar2 = uVar19 < (ulong)((*(long *)(local_38 + 0x1c0) - lVar4 >> 3) *
                                        -0x71c71c71c71c71c7);
                uVar10 = uVar19;
                uVar19 = (ulong)((int)uVar19 + 1);
              } while (bVar2);
            }
            lVar4 = param_1;
            if (*(char *)(param_1 + 0x230) == '\0') {
              do {
                lVar4 = *(long *)(lVar4 + 0xb0);
              } while (*(char *)(lVar4 + 0x230) == '\0');
            }
            lVar8 = *(long *)(lVar4 + 0x218);
            if (*(long *)(lVar4 + 0x220) != lVar8) {
              iVar20 = (int)(local_68 >> 3) * 0x38e38e39;
              uVar10 = 0;
              uVar19 = 1;
              do {
                FUN_1008d9584(lVar6,(uint)*(ushort *)(lVar8 + uVar10 * 6) + iVar20,
                              (uint)*(ushort *)(lVar8 + 2 + uVar10 * 6) + iVar20,
                              (uint)*(ushort *)(lVar8 + 4 + uVar10 * 6) + iVar20);
                lVar8 = *(long *)(lVar4 + 0x218);
                bVar2 = uVar19 < (ulong)((*(long *)(lVar4 + 0x220) - lVar8 >> 1) *
                                        -0x5555555555555555);
                uVar10 = uVar19;
                uVar19 = (ulong)((int)uVar19 + 1);
                lVar6 = local_40;
              } while (bVar2);
            }
            *(undefined1 *)(lVar6 + 0x2cc) = 1;
            *(undefined1 *)(lVar6 + 0x2ec) = 1;
            param_2 = local_70;
            param_3 = local_48;
            goto LAB_100ab5af0;
          }
        }
      }
    }
  }
  lVar4 = param_1;
  if (*(char *)(param_1 + 0x230) == '\0') {
    do {
      lVar4 = *(long *)(lVar4 + 0xb0);
    } while (*(char *)(lVar4 + 0x230) == '\0');
  }
  if (*(long *)(lVar4 + 0x220) != *(long *)(lVar4 + 0x218)) {
    FUN_1008e1484(&local_b8,param_3,param_1 + 0x278);
    *(ulong *)(param_1 + 0x334) = CONCAT44(uStack_7c,CONCAT22(uStack_7e,local_80));
    *(undefined8 *)(param_1 + 0x32c) = local_88;
    *(ulong *)(param_1 + 0x324) = CONCAT44(fStack_8c,local_90);
    *(ulong *)(param_1 + 0x31c) = CONCAT44(fStack_94,local_98);
    *(undefined8 *)(param_1 + 0x314) = local_a0;
    *(undefined8 *)(param_1 + 0x30c) = local_a8;
    *(ulong *)(param_1 + 0x304) = CONCAT44(uStack_ac,local_b0);
    *(void **)(param_1 + 0x2fc) = local_b8;
    FUN_1008ff25a(&DAT_1014a4f50,param_2,param_1);
  }
LAB_100ab5af0:
  for (puVar13 = *(undefined8 **)(param_1 + 0x238); puVar13 != *(undefined8 **)(param_1 + 0x240);
      puVar13 = puVar13 + 1) {
    FUN_100a6478c(*puVar13,*(undefined8 *)(param_2 + 0x270));
  }
  if (*(long *)(param_1 + 0x250) != 0) {
    tVar29 = FUN_1008e15d6((undefined8 *)(param_1 + 0x278),
                           (float *)(*(long *)(param_1 + 0x250) + 0x34));
    fVar23 = tVar29.low._4_4_;
    fVar22 = tVar29.low._0_4_;
    fVar24 = tVar29.high._0_4_;
    fVar25 = *(float *)(param_3 + 1);
    fVar26 = *(float *)(param_3 + 3);
    fVar27 = *(float *)(param_3 + 5);
    fVar28 = *(float *)(param_3 + 7);
    lVar4 = *(long *)(param_1 + 0x250);
    *(ulong *)(lVar4 + 0x24) =
         CONCAT44((float)((ulong)param_3[6] >> 0x20) +
                  fVar24 * (float)((ulong)param_3[4] >> 0x20) +
                  (float)((ulong)param_3[2] >> 0x20) * fVar23 +
                  fVar22 * (float)((ulong)*param_3 >> 0x20),
                  (float)param_3[6] +
                  fVar24 * (float)param_3[4] + (float)param_3[2] * fVar23 + fVar22 * (float)*param_3
                 );
    *(ulong *)(lVar4 + 0x2c) =
         (ulong)(uint)(fVar27 * fVar24 + fVar26 * fVar23 + fVar25 * fVar22 + fVar28);
    if (*(undefined8 **)(param_2 + 0x230) == *(undefined8 **)(param_2 + 0x238)) {
      FUN_100935e9e(param_2 + 0x228,(undefined8 *)(param_1 + 0x250));
    }
    else {
      **(undefined8 **)(param_2 + 0x230) = *(undefined8 *)(param_1 + 0x250);
      *(long *)(param_2 + 0x230) = *(long *)(param_2 + 0x230) + 8;
    }
  }
  return;
}

