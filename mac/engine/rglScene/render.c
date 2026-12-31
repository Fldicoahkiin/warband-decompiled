// rglScene::render(rglRender_context*, bool)  macOS 0x100a4648a

void FUN_100a4648a(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  float *pfVar11;
  uint uVar12;
  undefined4 uVar13;
  long lVar14;
  long *plVar15;
  undefined4 uVar16;
  long lVar17;
  ulong uVar18;
  long *plVar19;
  undefined8 *puVar20;
  long *plVar21;
  int iVar22;
  float fVar23;
  undefined8 extraout_XMM0_Qb;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  void *local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_5c;
  long local_58;
  char local_50 [4];
  float local_4c;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar23 = 0.5;
  uVar12 = 0x18;
  if (0.5 < DAT_1014651d8) {
    uVar12 = 0x30;
  }
  uVar7 = 0x40;
  if (DAT_1014651d8 <= 0.75) {
    uVar7 = uVar12;
  }
  iVar22 = *(int *)(param_1 + 0xd8);
  if ((float)iVar22 < (float)uVar7 * 1.5) {
    if (iVar22 < (int)uVar7) {
      if ((int)(uVar7 >> 1) <= iVar22) {
        fVar23 = *(float *)(param_1 + 0xdc);
        goto LAB_100a46535;
      }
      fVar23 = 1.05;
    }
    else {
      fVar23 = 0.95;
    }
  }
  fVar23 = fVar23 * *(float *)(param_1 + 0xdc);
  *(float *)(param_1 + 0xdc) = fVar23;
LAB_100a46535:
  fVar24 = 40000.0;
  if (fVar23 <= 40000.0) {
    fVar24 = fVar23;
  }
  *(uint *)(param_1 + 0xdc) =
       -(uint)(fVar23 < 64.0) & 0x42800000 | ~-(uint)(fVar23 < 64.0) & (uint)fVar24;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(long *)(param_2 + 0x270) = param_1;
  uVar10 = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_2 + 0x204) = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(param_2 + 0x1fc) = uVar10;
  uVar10 = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(param_2 + 0x20c) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_2 + 0x214) = uVar10;
  local_88 = (void *)(param_2 + 0xb8);
  local_5c = param_3;
  FUN_100907c2e();
  FUN_1008ff53a(&DAT_1014a4f50,param_2);
  lVar17 = *(long *)(param_1 + 0x158);
  if (*(long *)(param_1 + 0x160) != lVar17) {
    uVar18 = 0;
    do {
      FUN_1008d7392(*(undefined8 *)(lVar17 + uVar18 * 8));
      uVar18 = uVar18 + 1;
      lVar17 = *(long *)(param_1 + 0x158);
    } while (uVar18 < (ulong)(*(long *)(param_1 + 0x160) - lVar17 >> 3));
  }
  local_50[0] = '\0';
  plVar19 = *(long **)(param_1 + 0x110);
  plVar21 = *(long **)(param_1 + 0x118);
  if (plVar21 != plVar19) {
    if (*(char *)(param_2 + 0x249) == '\0') {
      lVar17 = *(long *)(param_1 + 0xd0);
      if (lVar17 != 0) {
        for (; plVar19 < plVar21; plVar19 = plVar19 + 1) {
          *(undefined1 *)(*plVar19 + 0x170) = 1;
        }
        *(undefined1 *)(lVar17 + 0x170) = 0;
      }
    }
    else {
      if (plVar19 < plVar21) {
        fVar24 = DAT_101465270 * 0.75;
        fVar25 = DAT_101465270 * DAT_101465270;
        fVar23 = DAT_101465270 - fVar24;
        do {
          lVar17 = *plVar19;
          fVar28 = *(float *)(lVar17 + 0x9c) - *(float *)(param_2 + 0x1b4);
          fVar26 = *(float *)(lVar17 + 0x98) - *(float *)(param_2 + 0x1b0);
          fVar27 = *(float *)(lVar17 + 0xa0) - *(float *)(param_2 + 0x1b8);
          fVar26 = fVar27 * fVar27 + fVar28 * fVar28 + fVar26 * fVar26;
          *(bool *)(lVar17 + 0x170) = fVar26 < fVar25;
          if (fVar26 < fVar25) {
            iVar22 = 0xff;
            if ((fVar24 * fVar24 < fVar26) &&
               (iVar22 = (int)(((fVar23 - (SQRT(fVar26) - fVar24)) / fVar23) * 255.0), 0xff < iVar22
               )) {
              iVar22 = 0xff;
            }
            lVar9 = *(long *)(lVar17 + 0x120);
            lVar14 = *(long *)(lVar17 + 0x128) - lVar9;
            if (lVar14 != 0) {
              uVar18 = 0;
              do {
                lVar1 = *(long *)(lVar9 + uVar18 * 8);
                *(uint *)(lVar1 + 0x164) = *(uint *)(lVar1 + 0x164) & 0xffffff | iVar22 << 0x18;
                uVar18 = uVar18 + 1;
              } while (uVar18 < (ulong)(lVar14 >> 3));
            }
            if (*(long **)(lVar17 + 0x110) != *(long **)(lVar17 + 0x108)) {
              lVar17 = **(long **)(lVar17 + 0x108);
              lVar9 = *(long *)(lVar17 + 0x48 + (long)*(int *)(lVar17 + 0xc4) * 0x18);
              lVar17 = *(long *)(lVar17 + 0x50 + (long)*(int *)(lVar17 + 0xc4) * 0x18) - lVar9;
              if (lVar17 != 0) {
                uVar18 = 0;
                do {
                  lVar14 = *(long *)(lVar9 + uVar18 * 8);
                  *(uint *)(lVar14 + 0x164) = *(uint *)(lVar14 + 0x164) & 0xffffff | iVar22 << 0x18;
                  uVar18 = uVar18 + 1;
                } while (uVar18 < (ulong)(lVar17 >> 3));
              }
            }
          }
          plVar19 = plVar19 + 1;
        } while (plVar19 < plVar21);
      }
      if (*(long *)(param_1 + 0xd0) != 0) {
        *(undefined1 *)(*(long *)(param_1 + 0xd0) + 0x170) = 1;
      }
    }
  }
  plVar19 = *(long **)(param_1 + 0xe0);
  plVar21 = *(long **)(param_1 + 0xe8);
  local_58 = param_2;
  if (plVar19 < plVar21) {
    plVar15 = plVar19;
    do {
      fVar23 = DAT_101465270;
      lVar17 = *plVar15;
      if ((*(long *)(lVar17 + 400) != 0) && ((*(byte *)(lVar17 + 0x178) & 0xf0) != 0)) {
        fVar26 = *(float *)(lVar17 + 0x9c) - *(float *)(param_1 + 0x3c4);
        fVar24 = *(float *)(lVar17 + 0x98) - *(float *)(param_1 + 0x3c0);
        fVar25 = *(float *)(lVar17 + 0xa0) - *(float *)(param_1 + 0x3c8);
        fVar24 = fVar25 * fVar25 + fVar26 * fVar26 + fVar24 * fVar24;
        bVar2 = fVar24 < DAT_101465270 * 0.75 * DAT_101465270 * 0.75;
        *(bool *)(*(long *)(lVar17 + 400) + 0x170) = !bVar2;
        if (bVar2) {
          *(undefined1 *)(lVar17 + 0x170) = 1;
        }
        else {
          *(bool *)(lVar17 + 0x170) = fVar24 < fVar23 * fVar23;
        }
      }
      plVar15 = plVar15 + 1;
    } while (plVar15 < plVar21);
    local_78 = param_1 + 0x3c0;
    do {
      plVar21 = (long *)*plVar19;
      if ((char)plVar21[0x2e] != '\0') {
        if ((*(byte *)((long)plVar21 + 0x179) & 1) == 0) {
          iVar22 = FUN_100a46fa6(param_2 + 0xbc,(long)plVar21 + 0xd4,plVar21 + 0xd,
                                 (long)plVar21 + 0x17c);
          if (iVar22 == 0) goto LAB_100a46931;
          (**(code **)(*(long *)*plVar19 + 0x60))((long *)*plVar19,local_78);
          plVar21 = (long *)*plVar19;
          lVar17 = *plVar21;
        }
        else {
          lVar17 = *plVar21;
        }
        (**(code **)(lVar17 + 0x58))(plVar21,param_2,local_50);
      }
LAB_100a46931:
      plVar19 = plVar19 + 1;
    } while (plVar19 < *(long **)(param_1 + 0xe8));
  }
  plVar19 = *(long **)(param_1 + 0xf8);
  if (plVar19 < *(long **)(param_1 + 0x100)) {
    do {
      lVar17 = *plVar19;
      if ((*(char *)(lVar17 + 0x170) != '\0') &&
         (iVar22 = FUN_100a46fa6(param_2 + 0xbc,lVar17 + 0xd4,lVar17 + 0x68,lVar17 + 0x17c),
         iVar22 != 0)) {
        (**(code **)(*(long *)*plVar19 + 0x60))((long *)*plVar19,param_1 + 0x3c0);
        (**(code **)(*(long *)*plVar19 + 0x58))((long *)*plVar19,param_2,local_50);
      }
      plVar19 = plVar19 + 1;
    } while (plVar19 < *(long **)(param_1 + 0x100));
  }
  plVar19 = *(long **)(param_1 + 0x3d0);
  plVar21 = *(long **)(param_1 + 0x3d8);
  if (plVar19 != plVar21) {
    lVar17 = local_58 + 0xbc;
    do {
      lVar9 = *plVar19;
      iVar22 = FUN_100a46416(lVar17,lVar9 + 0x138);
      if (iVar22 != 0) {
        FUN_100a6478c(lVar9,*(undefined8 *)(local_58 + 0x270));
        plVar21 = *(long **)(param_1 + 0x3d8);
      }
      plVar19 = plVar19 + 1;
    } while (plVar19 != plVar21);
  }
  lVar9 = local_58;
  lVar17 = *(long *)(param_1 + 0x158);
  if (*(long *)(param_1 + 0x160) != lVar17) {
    uVar18 = 0;
    do {
      lVar17 = *(long *)(lVar17 + uVar18 * 8);
      *(undefined1 *)(lVar17 + 0x2cc) = 1;
      *(undefined1 *)(lVar17 + 0x2ec) = 1;
      local_c8 = 0x3f800000;
      fStack_c4 = 0.0;
      local_c0 = 0.0;
      local_b8 = 0x3f80000000000000;
      local_b0 = 0;
      local_a8 = 0;
      local_a0 = 0x3f800000;
      local_98 = 0;
      local_90 = 0;
      FUN_100ab5618(lVar17,lVar9,&local_c8);
      uVar18 = uVar18 + 1;
      lVar17 = *(long *)(param_1 + 0x158);
    } while (uVar18 < (ulong)(*(long *)(param_1 + 0x160) - lVar17 >> 3));
  }
  lVar17 = local_58;
  if (((char)local_5c != '\0') && (local_50[0] != '\0')) {
    if (*(long *)(local_58 + 0x68) == 0) {
      pvVar8 = operator_new(800);
      FUN_100907a20(pvVar8);
      *(void **)(lVar17 + 0x68) = pvVar8;
      *(undefined4 *)((long)pvVar8 + 0x244) = *(undefined4 *)(lVar17 + 0x244);
      *(undefined8 *)((long)pvVar8 + 0x80) = 0;
      *(undefined8 *)((long)pvVar8 + 0x88) = 0x10000000100;
      *(undefined8 *)((long)pvVar8 + 0x90) = 0x3f80000000000000;
      *(undefined4 *)((long)pvVar8 + 0x98) = 0x100;
      *(undefined1 *)((long)pvVar8 + 0x1e1) = 1;
      *(undefined8 *)((long)pvVar8 + 0x1ec) = 0;
      *(undefined4 *)((long)pvVar8 + 500) = 0x3f800000;
      *(float *)((long)pvVar8 + 0x1f8) = -(local_4c + -0.25);
      *(undefined4 *)((long)pvVar8 + 0x21c) = *(undefined4 *)(lVar17 + 0x21c);
      *(undefined2 *)((long)pvVar8 + 0x1e9) = 1;
      _memcpy((void *)((long)pvVar8 + 0xb8),local_88,0x128);
      uVar16 = 0x71;
      if (DAT_102822d79 == 0) {
        uVar16 = 0x15;
      }
      uVar13 = 0x16;
      if ((DAT_102822d79 & 1) != 0 || DAT_102822d7a != '\0') {
        uVar13 = uVar16;
      }
      lVar9 = FUN_100a5cfd8(&DAT_10384ba20,0x100,0x100,uVar13,1,0,0);
      *(undefined4 *)(lVar9 + 0xb8) = 0x300000;
      *(long *)(lVar17 + 0x40) = lVar9;
      uVar10 = FUN_100a5cfd8(&DAT_10384ba20,0x100,0x100,0x50,2,0,0);
      *(undefined8 *)(lVar17 + 0x58) = uVar10;
      *(undefined8 *)(*(long *)(lVar17 + 0x68) + 0x48) = uVar10;
    }
    if (*(char *)(*(long *)(lVar17 + 0x40) + 0xac) != '\0') {
      FUN_100908626();
      if (((DAT_101465204 != 0) && (DAT_1018450c0 != 0)) && (*(int *)(DAT_1018450c0 + 0x19634) != 0)
         ) {
        FUN_1008e045c(&DAT_1014a4048,"RENDERING REFLECTIONS;");
      }
      lVar9 = *(long *)(lVar17 + 0x68);
      *(uint *)(lVar9 + 0x21c) = *(uint *)(lVar9 + 0x21c) | 0x300;
      if ((*(byte *)(lVar17 + 0x21d) & 0x40) != 0) {
        local_4c = 0.0;
      }
      uVar16 = *(undefined4 *)(lVar17 + 0x18c);
      uVar18 = *(ulong *)(lVar17 + 400);
      uVar3 = *(undefined4 *)(lVar17 + 0x198);
      uVar4 = *(undefined4 *)(lVar17 + 0x19c);
      uVar5 = *(undefined4 *)(lVar17 + 0x1a0);
      uVar6 = *(undefined4 *)(lVar17 + 0x1a4);
      local_40 = *(undefined4 *)(lVar17 + 0x1b4);
      uVar12 = *(uint *)(lVar17 + 0x188);
      uVar7 = *(uint *)(lVar17 + 0x1a8);
      local_48 = *(undefined8 *)(lVar17 + 0x1ac);
      uVar13 = *(undefined4 *)(lVar17 + 0x1bc);
      fVar23 = *(float *)(lVar17 + 0x1b8);
      fVar24 = -(float)uVar18;
      fVar25 = -(float)(uVar18 >> 0x20);
      *(undefined8 *)(lVar9 + 0x180) = *(undefined8 *)(lVar17 + 0x180);
      *(uint *)(lVar9 + 0x188) = uVar12 ^ 0x80000000;
      *(undefined4 *)(lVar9 + 0x18c) = uVar16;
      *(ulong *)(lVar9 + 400) = uVar18 ^ 0x8000000080000000;
      *(undefined4 *)(lVar9 + 0x198) = uVar3;
      *(undefined4 *)(lVar9 + 0x19c) = uVar4;
      *(undefined4 *)(lVar9 + 0x1a0) = uVar5;
      *(undefined4 *)(lVar9 + 0x1a4) = uVar6;
      *(uint *)(lVar9 + 0x1a8) = uVar7 ^ 0x80000000;
      *(undefined8 *)(lVar9 + 0x1ac) = local_48;
      *(undefined4 *)(lVar9 + 0x1b4) = local_40;
      *(float *)(lVar9 + 0x1b8) = (local_4c + local_4c) - fVar23;
      *(undefined4 *)(lVar9 + 0x1bc) = uVar13;
      FUN_100907c2e(lVar9 + 0xb8);
      lVar9 = *(long *)(lVar17 + 0x68);
      uVar10 = *(undefined8 *)(param_1 + 0xa0);
      *(undefined8 *)(lVar9 + 0x204) = *(undefined8 *)(param_1 + 0xa8);
      *(undefined8 *)(lVar9 + 0x1fc) = uVar10;
      lVar9 = *(long *)(lVar17 + 0x68);
      uVar10 = *(undefined8 *)(param_1 + 0xb0);
      *(undefined8 *)(lVar9 + 0x214) = *(undefined8 *)(param_1 + 0xb8);
      *(undefined8 *)(lVar9 + 0x20c) = uVar10;
      lVar9 = *(long *)(lVar17 + 0x68);
      *(long *)(lVar9 + 0x38) = *(long *)(lVar17 + 0x40);
      *(undefined8 *)(lVar9 + 0x48) = *(undefined8 *)(lVar17 + 0x58);
      *(long *)(lVar9 + 0x270) = param_1;
      *(long *)(lVar9 + 0x250) = param_1 + 0x170;
      if (lVar9 + 0x228 != param_1 + 0x140) {
        FUN_100900cf0(lVar9 + 0x228,*(undefined8 *)(param_1 + 0x140),
                      *(undefined8 *)(param_1 + 0x148));
      }
      local_80[0] = 0;
      if (DAT_101465218 == 0) {
        plVar19 = *(long **)(param_1 + 0xe0);
        if (plVar19 < *(long **)(param_1 + 0xe8)) {
          do {
            local_78 = FUN_1008e15d6(*plVar19 + 0x68,*plVar19 + 0xf4);
            local_c8 = (undefined4)local_78;
            fStack_c4 = (float)((ulong)local_78 >> 0x20);
            lVar9 = *(long *)(lVar17 + 0x68);
            local_c0 = fVar24;
            fStack_bc = fVar25;
            uStack_70 = extraout_XMM0_Qb;
            pfVar11 = (float *)(**(code **)(*(long *)*plVar19 + 0x30))();
            lVar14 = (long)*(int *)(lVar9 + 0xbc);
            if (lVar14 < 1) {
LAB_100a46eed:
              plVar21 = (long *)*plVar19;
              lVar9 = *(long *)(lVar17 + 0x68);
              fVar23 = (float)((ulong)*(undefined8 *)(lVar9 + 0x1f0) >> 0x20) *
                       (float)((ulong)plVar21[0x1f] >> 0x20);
              local_78 = CONCAT44(fVar23,(fVar23 + *(float *)((long)plVar21 + 0xf4) *
                                                   *(float *)(lVar9 + 0x1ec) +
                                                   (float)*(undefined8 *)(lVar9 + 0x1f0) *
                                                   (float)plVar21[0x1f]) - *(float *)(lVar9 + 0x1f8)
                                 );
              uStack_70 = 0;
              pfVar11 = (float *)(**(code **)(*plVar21 + 0x30))();
              fVar24 = (float)local_78;
              fVar25 = local_78._4_4_;
              if (-*pfVar11 < (float)local_78) {
                (**(code **)(*(long *)*plVar19 + 0x58))
                          ((long *)*plVar19,*(undefined8 *)(lVar17 + 0x68),local_80);
              }
            }
            else {
              puVar20 = (undefined8 *)(lVar9 + 0xd4);
              lVar9 = 1;
              do {
                fVar23 = (float)((ulong)*puVar20 >> 0x20) *
                         (local_c0 - (float)((ulong)puVar20[-2] >> 0x20)) +
                         ((float)local_78 - *(float *)((long)puVar20 + -0x14)) *
                         *(float *)((long)puVar20 + -4) +
                         (float)*puVar20 * (fStack_c4 - (float)puVar20[-2]);
                if (fVar23 < -*pfVar11) break;
                puVar20 = puVar20 + 4;
                bVar2 = lVar9 < lVar14;
                lVar9 = lVar9 + 1;
              } while (bVar2);
              fVar24 = fStack_c4;
              fVar25 = local_c0;
              if (-*pfVar11 <= fVar23) goto LAB_100a46eed;
            }
            plVar19 = plVar19 + 1;
          } while (plVar19 < *(long **)(param_1 + 0xe8));
        }
      }
      else {
        plVar19 = *(long **)(param_1 + 0xc0);
        if (plVar19 != (long *)0x0) {
          (**(code **)(*plVar19 + 0x58))(plVar19,*(undefined8 *)(lVar17 + 0x68),local_80);
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

