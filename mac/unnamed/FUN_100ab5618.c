// FUN_100ab5618  macOS 0x100ab5618

void FUN_100ab5618(undefined8 param_1,float param_2,long param_3,long param_4,undefined8 *param_5)

{
  long *plVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  char cVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  void **ppvVar17;
  uint uVar18;
  undefined4 *puVar19;
  ulong uVar20;
  int iVar21;
  byte bVar22;
  float fVar23;
  float fVar25;
  undefined8 uVar24;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  void *local_b8;
  float local_b0;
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
  
  bVar22 = 0;
  if ((*(uint *)(param_4 + 0x244) & *(uint *)(param_3 + 0x2b8)) == 0) {
    return;
  }
  lVar5 = *(long *)(param_3 + 0x150);
  if (lVar5 == 0) {
    lVar5 = FUN_1009d22ba();
    *(long *)(param_3 + 0x150) = lVar5;
  }
  uVar4 = *(uint *)(*(long *)(lVar5 + 0x168) + 0xac);
  uVar12 = 0;
  if ((uVar4 & 0x20000000) != 0) {
    if ((int)uVar4 < 0) {
      uVar12 = uVar4 >> 0x1e | 2;
    }
    else {
      uVar12 = uVar4 >> 0x1e & 1;
    }
  }
  *(uint *)(param_3 + 700) = uVar12;
  if (*(char *)(param_3 + 0x231) == '\0') {
    uVar13 = *(uint *)(*(long *)(*(long *)(*(long *)(param_3 + 0xb0) + 0x150) + 0x168) + 0xac);
    uVar18 = 0;
    uVar15 = 0;
    if ((uVar13 & 0x20000000) != 0) {
      if ((int)uVar13 < 0) {
        uVar15 = uVar13 >> 0x1e | 2;
      }
      else {
        uVar15 = uVar13 >> 0x1e & 1;
      }
    }
    if ((uVar4 & 0x20000000) != 0) {
      if ((int)uVar4 < 0) {
        uVar18 = uVar4 >> 0x1e | 2;
      }
      else {
        uVar18 = uVar4 >> 0x1e & 1;
      }
    }
    if (uVar15 == uVar18) {
      *(uint *)(*(long *)(param_3 + 0xb0) + 700) = uVar12;
    }
    else {
      FUN_1008d8058(param_3);
      lVar5 = *(long *)(param_3 + 0x150);
      uVar4 = *(uint *)(*(long *)(lVar5 + 0x168) + 0xac);
    }
  }
  if ((int)uVar4 < 0) {
    lVar7 = param_3;
    if (*(char *)(param_3 + 0x231) == '\0') {
      lVar9 = param_3;
      do {
        lVar9 = *(long *)(lVar9 + 0xb0);
      } while (*(char *)(lVar9 + 0x231) == '\0');
      do {
        lVar7 = *(long *)(lVar7 + 0xb0);
      } while (*(char *)(lVar7 + 0x231) == '\0');
      lVar9 = *(long *)(lVar9 + 0x1d8) - *(long *)(lVar9 + 0x1d0);
    }
    else {
      lVar9 = *(long *)(param_3 + 0x1d8) - *(long *)(param_3 + 0x1d0);
    }
    if ((ulong)((lVar9 >> 2) * -0x3333333333333333) <
        (ulong)((*(long *)(lVar7 + 0x1c0) - *(long *)(lVar7 + 0x1b8) >> 3) * -0x71c71c71c71c71c7)) {
      FUN_1008e3bc8(param_3);
      lVar5 = *(long *)(param_3 + 0x150);
    }
  }
  if ((-1 < *(int *)(lVar5 + 0x198)) && (*(int *)(*(long *)(lVar5 + 0x170) + 0x10c) == 0)) {
    FUN_100906f54(lVar5);
  }
  if ((*(long *)(param_3 + 0xb0) != 0) && (*(char *)(param_3 + 0x231) == '\0')) {
    FUN_100ab6034();
  }
  FUN_100ab6034(param_3);
  if (*(char *)(param_4 + 0x1ea) != '\0') {
    lVar5 = *(long *)(param_3 + 0x150);
    uVar4 = *(uint *)(*(long *)(lVar5 + 0x168) + 0xac);
    if ((uVar4 & 0x2000) == 0) {
      if ((*(uint *)(lVar5 + 0xb0) & 0x40000) == 0) {
        if ((*(uint *)(lVar5 + 0xb0) & 0x80000) != 0) {
          cVar8 = *(char *)(param_3 + 0x231);
          lVar7 = param_3;
          if (cVar8 == '\0') {
            do {
              lVar7 = *(long *)(lVar7 + 0xb0);
            } while (*(char *)(lVar7 + 0x231) == '\0');
          }
          if (*(long *)(lVar7 + 0x1f0) != *(long *)(lVar7 + 0x1e8)) {
            lVar7 = param_3;
            if (cVar8 == '\0') {
              do {
                lVar7 = *(long *)(lVar7 + 0xb0);
              } while (*(char *)(lVar7 + 0x231) == '\0');
            }
            if ((int)((ulong)(*(long *)(lVar7 + 0x1f0) - *(long *)(lVar7 + 0x1e8)) >> 3) *
                -0x55555555 < (int)(((int)uVar4 >> 0x1f & 0x46U) + 0x1e)) goto LAB_100ab58cd;
          }
        }
      }
      else {
        cVar8 = *(char *)(param_3 + 0x231);
LAB_100ab58cd:
        lVar7 = param_3;
        if (cVar8 == '\0') {
          do {
            lVar7 = *(long *)(lVar7 + 0xb0);
          } while (*(char *)(lVar7 + 0x231) == '\0');
        }
        if (*(long *)(lVar7 + 0x1f0) != *(long *)(lVar7 + 0x1e8)) {
          lVar7 = *(long *)(param_4 + 0x278);
          uVar20 = *(long *)(param_4 + 0x280) - lVar7 >> 3;
          uVar11 = 0;
          do {
            uVar10 = uVar11;
            local_48 = param_5;
            if (uVar20 <= uVar10) {
              local_38 = param_4 + 0x278;
              pvVar6 = operator_new(0x3d0);
              FUN_1008d6e5c(pvVar6);
              *(long *)((long)pvVar6 + 0x150) = lVar5;
              if (*(int *)((long)pvVar6 + 0x2e4) != 1) {
                *(undefined4 *)((long)pvVar6 + 0x2e4) = 1;
                *(undefined1 *)((long)pvVar6 + 0x3c9) = 0;
              }
              if (*(int *)((long)pvVar6 + 0x2c4) != 1) {
                *(undefined4 *)((long)pvVar6 + 0x2c4) = 1;
                *(undefined1 *)((long)pvVar6 + 0x3c9) = 0;
              }
              *(undefined1 *)((long)pvVar6 + 0x160) = 1;
              local_b8 = pvVar6;
              if (*(undefined8 **)(param_4 + 0x280) == *(undefined8 **)(param_4 + 0x288)) {
                FUN_1008d7c88(local_38,&local_b8);
              }
              else {
                **(undefined8 **)(param_4 + 0x280) = pvVar6;
                *(long *)(param_4 + 0x280) = *(long *)(param_4 + 0x280) + 8;
              }
              lVar7 = *(long *)(param_4 + 0x278);
              goto LAB_100ab59e7;
            }
            uVar11 = uVar10 + 1;
          } while (((int)uVar10 == -1) ||
                  (*(long *)(*(long *)(lVar7 + uVar10 * 8) + 0x150) != lVar5));
          uVar20 = uVar10;
LAB_100ab59e7:
          lVar5 = *(long *)(lVar7 + (long)(int)uVar20 * 8);
          lVar7 = lVar5;
          if (*(char *)(lVar5 + 0x231) == '\0') {
            do {
              lVar7 = *(long *)(lVar7 + 0xb0);
            } while (*(char *)(lVar7 + 0x231) == '\0');
          }
          param_5 = local_48;
          if ((ulong)((*(long *)(lVar7 + 0x1f0) - *(long *)(lVar7 + 0x1e8) >> 3) *
                     -0x5555555555555555) < 0x3e9) {
            local_40 = lVar5;
            FUN_1008d8012();
            FUN_1008d8058(local_40);
            puVar14 = local_48;
            local_50 = *(long *)(local_40 + 0x1f0) - *(long *)(local_40 + 0x1e8);
            local_68 = *(long *)(local_40 + 0x1c0) - *(long *)(local_40 + 0x1b8);
            local_38 = param_3;
            lVar5 = param_3;
            if (*(char *)(param_3 + 0x231) == '\0') {
              do {
                lVar5 = *(long *)(lVar5 + 0xb0);
              } while (*(char *)(lVar5 + 0x231) == '\0');
              do {
                plVar1 = (long *)(local_38 + 0xb0);
                local_38 = *plVar1;
              } while (*(char *)(*plVar1 + 0x231) == '\0');
            }
            local_70 = param_4;
            lVar7 = *(long *)(lVar5 + 0x1e8);
            if (*(long *)(lVar5 + 0x1f0) != lVar7) {
              uVar11 = 0;
              uVar20 = 1;
              do {
                local_b8 = (void *)FUN_1008dcf8a(puVar14,lVar7 + 0xc + uVar11 * 0x18);
                local_b0 = param_2;
                FUN_1008d9404(local_40,&local_b8);
                lVar7 = *(long *)(lVar5 + 0x1e8);
                bVar3 = uVar20 < (ulong)((*(long *)(lVar5 + 0x1f0) - lVar7 >> 3) *
                                        -0x5555555555555555);
                uVar11 = uVar20;
                uVar20 = (ulong)((int)uVar20 + 1);
              } while (bVar3);
            }
            lVar5 = *(long *)(local_38 + 0x1b8);
            lVar7 = local_40;
            if (*(long *)(local_38 + 0x1c0) != lVar5) {
              lVar9 = local_50 >> 3;
              local_50 = local_40 + 0x1b8;
              uVar4 = *(uint *)(param_3 + 0x164);
              fVar26 = (float)(uVar4 >> 0x18) / 255.0;
              fVar27 = (float)(uVar4 >> 0x10 & 0xff) / 255.0;
              fVar28 = (float)(uVar4 >> 8 & 0xff) / 255.0;
              fVar29 = (float)(uVar4 & 0xff) / 255.0;
              local_60 = fVar26;
              local_5c = fVar27;
              local_58 = fVar28;
              local_54 = fVar29;
              uVar11 = 0;
              uVar20 = 1;
              do {
                puVar19 = (undefined4 *)(lVar5 + uVar11 * 0x48);
                puVar16 = puVar19;
                ppvVar17 = &local_b8;
                for (lVar5 = 0x12; lVar5 != 0; lVar5 = lVar5 + -1) {
                  *(undefined4 *)ppvVar17 = *puVar16;
                  puVar16 = puVar16 + (ulong)bVar22 * -2 + 1;
                  ppvVar17 = (void **)((long)ppvVar17 + (ulong)bVar22 * -8 + 4);
                }
                local_80 = local_80 + (short)lVar9 * -0x5555;
                fVar23 = (float)puVar19[9];
                fVar25 = (float)puVar19[10];
                fVar2 = (float)puVar19[0xb];
                fStack_94 = fVar2 * (float)local_48[4] +
                            fVar25 * (float)local_48[2] + fVar23 * (float)*local_48;
                local_90 = fVar2 * (float)((ulong)local_48[4] >> 0x20) +
                           fVar25 * (float)((ulong)local_48[2] >> 0x20) +
                           fVar23 * (float)((ulong)*local_48 >> 0x20);
                fStack_8c = fVar2 * *(float *)(local_48 + 5) +
                            fVar25 * *(float *)(local_48 + 3) + fVar23 * *(float *)(local_48 + 1);
                uVar4 = (uint)(long)(((float)(uStack_7c >> 0x18) / 255.0) * fVar26 * 256.0);
                if (0xfe < uVar4) {
                  uVar4 = 0xff;
                }
                param_2 = ((float)(uStack_7c >> 0x10 & 0xff) / 255.0) * fVar27 * 256.0;
                uVar12 = (uint)(long)param_2;
                if (0xfe < uVar12) {
                  uVar12 = 0xff;
                }
                uVar13 = (uint)(long)(((float)(uStack_7c >> 8 & 0xff) / 255.0) * fVar28 * 256.0);
                if (0xfe < uVar13) {
                  uVar13 = 0xff;
                }
                uVar15 = (uint)(long)(((float)(uStack_7c & 0xff) / 255.0) * fVar29 * 256.0);
                if (0xfe < uVar15) {
                  uVar15 = 0xff;
                }
                uStack_7c = uVar15 | uVar4 << 0x18 | uVar12 << 0x10 | uVar13 << 8;
                if (*(undefined4 **)(lVar7 + 0x1c0) == *(undefined4 **)(lVar7 + 0x1c8)) {
                  FUN_10092ced2(local_50,&local_b8);
                  lVar7 = local_40;
                  fVar26 = local_60;
                  fVar27 = local_5c;
                  fVar28 = local_58;
                  fVar29 = local_54;
                }
                else {
                  ppvVar17 = &local_b8;
                  puVar19 = *(undefined4 **)(lVar7 + 0x1c0);
                  for (lVar5 = 0x12; lVar5 != 0; lVar5 = lVar5 + -1) {
                    *puVar19 = *(undefined4 *)ppvVar17;
                    ppvVar17 = (void **)((long)ppvVar17 + (ulong)bVar22 * -8 + 4);
                    puVar19 = puVar19 + (ulong)bVar22 * -2 + 1;
                  }
                  *(long *)(lVar7 + 0x1c0) = *(long *)(lVar7 + 0x1c0) + 0x48;
                }
                lVar5 = *(long *)(local_38 + 0x1b8);
                bVar3 = uVar20 < (ulong)((*(long *)(local_38 + 0x1c0) - lVar5 >> 3) *
                                        -0x71c71c71c71c71c7);
                uVar11 = uVar20;
                uVar20 = (ulong)((int)uVar20 + 1);
              } while (bVar3);
            }
            lVar5 = param_3;
            if (*(char *)(param_3 + 0x230) == '\0') {
              do {
                lVar5 = *(long *)(lVar5 + 0xb0);
              } while (*(char *)(lVar5 + 0x230) == '\0');
            }
            lVar9 = *(long *)(lVar5 + 0x218);
            if (*(long *)(lVar5 + 0x220) != lVar9) {
              iVar21 = (int)(local_68 >> 3) * 0x38e38e39;
              uVar11 = 0;
              uVar20 = 1;
              do {
                FUN_1008d9584(lVar7,(uint)*(ushort *)(lVar9 + uVar11 * 6) + iVar21,
                              (uint)*(ushort *)(lVar9 + 2 + uVar11 * 6) + iVar21,
                              (uint)*(ushort *)(lVar9 + 4 + uVar11 * 6) + iVar21);
                lVar9 = *(long *)(lVar5 + 0x218);
                bVar3 = uVar20 < (ulong)((*(long *)(lVar5 + 0x220) - lVar9 >> 1) *
                                        -0x5555555555555555);
                uVar11 = uVar20;
                uVar20 = (ulong)((int)uVar20 + 1);
                lVar7 = local_40;
              } while (bVar3);
            }
            *(undefined1 *)(lVar7 + 0x2cc) = 1;
            *(undefined1 *)(lVar7 + 0x2ec) = 1;
            param_4 = local_70;
            param_5 = local_48;
            goto LAB_100ab5af0;
          }
        }
      }
    }
  }
  lVar5 = param_3;
  if (*(char *)(param_3 + 0x230) == '\0') {
    do {
      lVar5 = *(long *)(lVar5 + 0xb0);
    } while (*(char *)(lVar5 + 0x230) == '\0');
  }
  if (*(long *)(lVar5 + 0x220) != *(long *)(lVar5 + 0x218)) {
    FUN_1008e1484(&local_b8,param_5,param_3 + 0x278);
    *(ulong *)(param_3 + 0x334) = CONCAT44(uStack_7c,CONCAT22(uStack_7e,local_80));
    *(undefined8 *)(param_3 + 0x32c) = local_88;
    *(ulong *)(param_3 + 0x324) = CONCAT44(fStack_8c,local_90);
    *(ulong *)(param_3 + 0x31c) = CONCAT44(fStack_94,local_98);
    *(undefined8 *)(param_3 + 0x314) = local_a0;
    *(undefined8 *)(param_3 + 0x30c) = local_a8;
    *(ulong *)(param_3 + 0x304) = CONCAT44(uStack_ac,local_b0);
    *(void **)(param_3 + 0x2fc) = local_b8;
    FUN_1008ff25a(&DAT_1014a4f50,param_4,param_3);
  }
LAB_100ab5af0:
  for (puVar14 = *(undefined8 **)(param_3 + 0x238); puVar14 != *(undefined8 **)(param_3 + 0x240);
      puVar14 = puVar14 + 1) {
    FUN_100a6478c(*puVar14,*(undefined8 *)(param_4 + 0x270));
  }
  if (*(long *)(param_3 + 0x250) != 0) {
    uVar24 = FUN_1008e15d6(param_3 + 0x278,*(long *)(param_3 + 0x250) + 0x34);
    fVar25 = (float)((ulong)uVar24 >> 0x20);
    fVar23 = (float)uVar24;
    fVar26 = *(float *)(param_5 + 1);
    fVar27 = *(float *)(param_5 + 3);
    fVar28 = *(float *)(param_5 + 5);
    fVar29 = *(float *)(param_5 + 7);
    lVar5 = *(long *)(param_3 + 0x250);
    *(ulong *)(lVar5 + 0x24) =
         CONCAT44((float)((ulong)param_5[6] >> 0x20) +
                  param_2 * (float)((ulong)param_5[4] >> 0x20) +
                  (float)((ulong)param_5[2] >> 0x20) * fVar25 +
                  fVar23 * (float)((ulong)*param_5 >> 0x20),
                  (float)param_5[6] +
                  param_2 * (float)param_5[4] +
                  (float)param_5[2] * fVar25 + fVar23 * (float)*param_5);
    *(ulong *)(lVar5 + 0x2c) =
         (ulong)(uint)(fVar28 * param_2 + fVar27 * fVar25 + fVar26 * fVar23 + fVar29);
    if (*(undefined8 **)(param_4 + 0x230) == *(undefined8 **)(param_4 + 0x238)) {
      FUN_100935e9e(param_4 + 0x228,(undefined8 *)(param_3 + 0x250));
    }
    else {
      **(undefined8 **)(param_4 + 0x230) = *(undefined8 *)(param_3 + 0x250);
      *(long *)(param_4 + 0x230) = *(long *)(param_4 + 0x230) + 8;
    }
  }
  return;
}

