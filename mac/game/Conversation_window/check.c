// Conversation_window::check(float)  macOS 0x100993132

void FUN_100993132(undefined4 param_1,long param_2)

{
  undefined8 uVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  bool bVar19;
  uint uVar20;
  undefined8 *puVar21;
  long lVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float local_b8;
  float fStack_b4;
  float local_48;
  float fStack_44;
  undefined1 local_35;
  uint local_34;
  
  FUN_1009942ca();
  DAT_10384a09d = 0;
  if (DAT_10383f008 != 0) {
    FUN_100930c5a((float)DAT_10383f008,*(undefined8 *)(*(long *)(param_2 + 0x2d0) + 0x820));
    plVar3 = *(long **)(*(long *)(param_2 + 0x2d0) + 0x820);
    (**(code **)(*plVar3 + 0xc0))(plVar3,0x10000);
  }
  local_34 = 0xffffffff;
  fVar24 = DAT_10383a184;
  fVar28 = DAT_10383a180;
  if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
    fVar28 = (DAT_10383a180 + -0.5) *
             ((float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60)) + 0.5;
    fVar24 = DAT_10383a184 + -0.375 + 0.375;
  }
  if (((fVar24 <= 0.39) || (0.289 <= fVar28)) || (bVar19 = true, *(long *)(param_2 + 0x158) == 0)) {
    lVar16 = *(long *)(param_2 + 0x2380);
    if ((lVar16 == 0) || (*(float *)(lVar16 + 0x1b4) <= fVar28)) {
      bVar19 = false;
    }
    else {
      bVar19 = *(float *)(lVar16 + 0x1a8) + 0.1 < fVar24;
    }
  }
  if (((*(int *)(param_2 + 0x238c) == *(int *)(DAT_1018450c0 + 0x74c)) ||
      (*(int *)(DAT_1018450c0 + 0x198ac) == 0)) || (!bVar19)) {
    (**(code **)(**(long **)(param_2 + 0x2338) + 0x1b8))();
    iVar7 = -1;
  }
  else {
    (**(code **)(**(long **)(param_2 + 0x2338) + 0x1c0))();
    if (*(int *)(DAT_1018450c0 + 0x198a8) + 0x65U < 0xcb) {
      plVar3 = *(long **)(param_2 + 0x2340);
      fVar24 = (float)(*(int *)(DAT_1018450c0 + 0x198a8) + 100) * 0.005 * 0.21000001 + 0.02;
      *(float *)((long)plVar3 + 0x1ac) = fVar24;
      *(undefined4 *)(plVar3 + 0x36) = 0x3d23d70a;
      plVar4 = (long *)plVar3[0x5d];
      if (plVar4 == (long *)0x0) {
        *(float *)((long)plVar3 + 0x1a4) = fVar24;
        *(undefined4 *)(plVar3 + 0x35) = 0x3d23d70a;
      }
      else {
        (**(code **)(*plVar4 + 0xe0))(plVar4,plVar3);
      }
      (**(code **)(*plVar3 + 0xe8))(plVar3);
      (**(code **)(**(long **)(param_2 + 0x2348) + 0x1c0))();
      (**(code **)(**(long **)(param_2 + 0x2340) + 0x1c0))();
      (**(code **)(**(long **)(param_2 + 0x2378) + 0x1b8))();
      (**(code **)(**(long **)(param_2 + 0x2378) + 0x1c0))();
      lVar16 = DAT_1018450c0;
      if (((DAT_1014a4658 == 0) && (DAT_1014a4a58 != 0)) ||
         ((iVar7 = -1, DAT_1014a46cc == 0 && (DAT_1014a4acc != 0)))) {
        local_34 = 0x10;
        *(undefined4 *)(DAT_1018450c0 + 0x1447c) = 1;
        *(undefined4 *)(lVar16 + 0x14480) = *(undefined4 *)(param_2 + 0x238c);
        iVar7 = 0x10;
      }
    }
    else {
      (**(code **)(**(long **)(param_2 + 0x2348) + 0x1b8))();
      (**(code **)(**(long **)(param_2 + 0x2340) + 0x1b8))();
      iVar7 = -1;
    }
    if (*(char *)(DAT_1018450c0 + 0x19ba8) != '\0') {
      puVar21 = (undefined8 *)(param_2 + 0x2350);
      lVar16 = 0x198b0;
      do {
        (**(code **)(*(long *)*puVar21 + 0x198))((long *)*puVar21,DAT_1018450c0 + lVar16);
        (**(code **)(*(long *)*puVar21 + 0x178))();
        lVar16 = lVar16 + 0x98;
        puVar21 = puVar21 + 1;
      } while (lVar16 != 0x19ba8);
      *(undefined1 *)(DAT_1018450c0 + 0x19ba8) = 0;
    }
  }
  lVar16 = DAT_1018450c8;
  *(undefined1 *)(DAT_1018450c8 + 0xd7a8) = 1;
  if (-1 < (int)DAT_1037e04ec) {
    lVar10 = *(long *)(*(long *)(lVar16 + 0x28) + (ulong)(DAT_1037e04ec >> 4) * 8);
    lVar8 = (ulong)(DAT_1037e04ec & 0xf) * 0x94a0;
    *(undefined4 *)(lVar10 + 0xb4c + lVar8) = *(undefined4 *)(lVar16 + 0xd0);
    *(undefined8 *)(lVar10 + 0x8b6c + lVar8) = 0x200000000;
    FUN_100a71a7c(lVar10 + lVar8,0);
    lVar16 = DAT_1018450c8;
  }
  FUN_10093e782(param_1,lVar16,0);
  lVar16 = DAT_1018450c8;
  if (-1 < *(int *)(DAT_1018450c8 + 0xd0)) {
    FUN_100aa8834();
    uVar18 = *(uint *)(lVar16 + 0xd0);
    *(undefined8 *)
     (*(long *)(*(long *)(lVar16 + 0x28) + (ulong)(uVar18 >> 4) * 8) + 38000 +
     (ulong)(uVar18 & 0xf) * 0x94a0) = 0;
  }
  if (iVar7 == -1) {
    if (*(int *)(param_2 + 0x22e0) < 2) {
      if (((DAT_1014a4658 == 0) && (DAT_1014a4a58 != 0)) ||
         ((DAT_1014a46cc == 0 && (DAT_1014a4acc != 0)))) {
        FUN_1009943e4(param_2,0xfffffffe,&local_34);
      }
    }
    else {
      uVar15 = 0;
      do {
        plVar3 = *(long **)(param_2 + 0x2e0 + uVar15 * 8);
        cVar6 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
        if ((cVar6 != '\0') && ((long)uVar15 < (long)*(int *)(param_2 + 0x22e0))) {
          FUN_1009943e4(param_2,uVar15 & 0xffffffff,&local_34);
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != 0x400);
    }
  }
  if (*(long *)(param_2 + 0x158) != 0) {
    if ((((int)DAT_1037e04f0 < 0) || (*(int *)(DAT_1018450c8 + 0xc) <= (int)DAT_1037e04f0)) ||
       (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(DAT_1037e04f0 >> 4) * 8) + 8 +
                (ulong)(DAT_1037e04f0 & 0xf) * 0x94a0) == 0)) {
      iVar7 = FUN_100909754();
      lVar16 = *(long *)(DAT_1018450c0 + 0x141a8);
      if ((((*(byte *)(lVar16 + 0x268 + (long)iVar7 * 0x1070) & 0x10) != 0) ||
          (DAT_1037e04ec == 0xffffffff)) || (0 < DAT_101464ddc)) {
        iVar2 = *(int *)(DAT_1018450c8 + 8);
        if (iVar2 < 1) {
          uVar18 = 0;
        }
        else {
          uVar18 = 0;
          do {
            if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar18 >> 4) * 8) + 8 +
                        (ulong)(uVar18 & 0xf) * 0x94a0) != 0) break;
            uVar18 = uVar18 + 1;
          } while ((int)uVar18 < iVar2);
        }
        if ((int)uVar18 < iVar2) {
          uVar20 = 0xffffffff;
          bVar19 = false;
          do {
            bVar23 = *(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar18 >> 4) * 8)
                              + 0x2d0 + (ulong)(uVar18 & 0xf) * 0x94a0) == iVar7;
            if (bVar23) {
              uVar20 = uVar18;
            }
            bVar5 = true;
            if (!bVar23) {
              bVar5 = bVar19;
            }
            do {
              bVar19 = bVar5;
              uVar18 = uVar18 + 1;
              if (iVar2 <= (int)uVar18) break;
              bVar5 = bVar19;
            } while (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar18 >> 4) * 8)
                              + 8 + (ulong)(uVar18 & 0xf) * 0x94a0) == 0);
          } while ((int)uVar18 < iVar2);
          if (!bVar19) {
            uVar20 = DAT_1037e04ec;
          }
          goto LAB_100993601;
        }
      }
      uVar20 = DAT_1037e04ec;
    }
    else {
      lVar16 = *(long *)(DAT_1018450c0 + 0x141a8);
      uVar20 = DAT_1037e04f0;
    }
LAB_100993601:
    uVar18 = DAT_1037e04ec;
    lVar10 = DAT_1018450c8;
    piVar9 = &DAT_1037e04e4;
    if ((*(byte *)(DAT_1037e04d8 + 0x132 + (long)DAT_1037e04f4 * 0x328) & 1) == 0) {
      piVar9 = (int *)(DAT_1018450c0 + 0x74c);
    }
    uVar15 = 0xffffffff;
    if (((*(byte *)(lVar16 + 0x268 + (long)*piVar9 * 0x1070) & 0x10) != 0) ||
       (DAT_1037e04ec == 0xffffffff)) {
      iVar7 = *(int *)(DAT_1018450c8 + 8);
      if (iVar7 < 1) {
        uVar14 = 0;
      }
      else {
        uVar14 = 0;
        do {
          if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (uVar14 >> 4) * 8) + 8 +
                      (ulong)((uint)uVar14 & 0xf) * 0x94a0) != 0) break;
          uVar12 = (uint)uVar14 + 1;
          uVar14 = (ulong)uVar12;
        } while ((int)uVar12 < iVar7);
      }
      if ((int)uVar14 < iVar7) {
        uVar15 = 0xffffffff;
        do {
          if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)((uint)uVar14 >> 4) * 8) +
                       0x2d0 + (ulong)((uint)uVar14 & 0xf) * 0x94a0) == *piVar9) {
            uVar15 = uVar14;
          }
          do {
            uVar12 = (int)uVar14 + 1;
            uVar14 = (ulong)uVar12;
            if (iVar7 <= (int)uVar12) break;
          } while (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8) +
                            8 + (ulong)(uVar12 & 0xf) * 0x94a0) == 0);
        } while ((int)uVar12 < iVar7);
      }
    }
    if (uVar20 != 0xffffffff) {
      lVar16 = *(long *)(DAT_1018450c8 + 0x28);
      lVar8 = *(long *)(lVar16 + (ulong)(uVar20 >> 4) * 8);
      lVar22 = (ulong)(uVar20 & 0xf) * 0x94a0;
      puVar21 = (undefined8 *)(lVar8 + 0x44 + lVar22);
      lVar17 = *(long *)((long)puVar21 + 0x9f4);
      puVar11 = (undefined8 *)(lVar17 + 0x98);
      if (lVar17 == 0) {
        puVar11 = puVar21;
      }
      uVar1 = *puVar11;
      fVar24 = *(float *)(puVar11 + 1);
      uVar26 = FUN_100a823d8(lVar8 + lVar22);
      uVar13 = (undefined4)((ulong)uVar26 >> 0x20);
      fVar24 = (float)uVar26 + fVar24;
      local_48 = (float)uVar1;
      fStack_44 = (float)((ulong)uVar1 >> 0x20);
      if (uVar20 == uVar18) {
        lVar16 = *(long *)(lVar16 + (ulong)(*(uint *)(lVar10 + 0xd0) >> 4) * 8);
        lVar10 = (ulong)(*(uint *)(lVar10 + 0xd0) & 0xf) * 0x94a0;
        uVar1 = *(undefined8 *)(lVar16 + 0x44 + lVar10);
        uVar26 = *(undefined8 *)(lVar8 + 0x44 + lVar22);
        fVar28 = (float)uVar1 - (float)uVar26;
        fVar36 = (float)((ulong)uVar1 >> 0x20) - (float)((ulong)uVar26 >> 0x20);
        fVar37 = *(float *)(lVar16 + 0x4c + lVar10) - *(float *)(lVar8 + 0x4c + lVar22);
        fVar25 = SQRT(fVar37 * fVar37 + fVar36 * fVar36 + fVar28 * fVar28);
        if (fVar25 <= 1e-10) {
          fVar37 = 0.0;
          fVar28 = 0.0;
          fVar36 = 1.0;
        }
        else {
          fVar29 = 1.0 / fVar25;
          fVar28 = fVar28 * fVar29;
          fVar36 = fVar36 * fVar29;
          fVar37 = fVar37 * fVar29;
        }
        uVar27 = 0;
        fVar29 = 1.0;
        if (fVar25 <= 1.0) {
          fVar29 = fVar25;
        }
        fVar25 = local_48 + fVar29 * fVar28;
        fStack_44 = fStack_44 + fVar29 * fVar36;
        fVar24 = fVar24 + fVar29 * fVar37;
      }
      else {
        fVar28 = (float)*(undefined8 *)(lVar17 + 0x78);
        fVar36 = (float)((ulong)*(undefined8 *)(lVar17 + 0x78) >> 0x20);
        fVar37 = (float)*(undefined8 *)(lVar17 + 0x80);
        uVar27 = (undefined4)((ulong)*(undefined8 *)(lVar17 + 0x80) >> 0x20);
        fVar25 = local_48 + fVar28;
        fStack_44 = fStack_44 + fVar36;
        fVar24 = fVar24 + fVar37;
        if ((uint)uVar15 != 0xffffffff) {
          lVar16 = *(long *)(lVar16 + (uVar15 >> 4) * 8);
          lVar8 = (ulong)((uint)uVar15 & 0xf) * 0x94a0;
          lVar10 = *(long *)(lVar16 + 0xa38 + lVar8);
          uVar1 = *(undefined8 *)(lVar10 + 0x98);
          fVar29 = *(float *)(lVar10 + 0xa0);
          fVar31 = (float)FUN_100a823d8(lVar16 + lVar8);
          local_b8 = (float)uVar1;
          fStack_b4 = (float)((ulong)uVar1 >> 0x20);
          fVar40 = 0.0;
          fVar30 = (local_b8 + 0.01) - fVar25;
          fVar41 = (fStack_b4 + 0.01) - fStack_44;
          fVar29 = (fVar31 + -0.1 + fVar29 + 0.0) - fVar24;
          fVar31 = SQRT(fVar29 * fVar29 + fVar41 * fVar41 + fVar30 * fVar30);
          if (fVar31 <= 1e-10) {
            fVar30 = 0.0;
            fVar41 = 1.0;
          }
          else {
            fVar40 = 1.0 / fVar31;
            fVar30 = fVar30 * fVar40;
            fVar41 = fVar41 * fVar40;
            fVar40 = fVar40 * fVar29;
          }
          if (fVar31 < 1.4) {
            fVar29 = (-(fVar41 * fVar36) - fVar28 * fVar30) - fVar37 * fVar40;
            fVar30 = fVar29 * fVar28 + fVar30;
            fVar41 = fVar29 * fVar36 + fVar41;
            fVar40 = fVar29 * fVar37 + fVar40;
            fVar31 = SQRT(fVar40 * fVar40 + fVar41 * fVar41 + fVar30 * fVar30);
            fVar29 = 0.0;
            uVar27 = 0;
            if (fVar31 <= 1e-10) {
              fVar30 = 0.0;
              fVar41 = 0.5;
              fVar40 = 0.0;
            }
            else {
              fVar31 = 1.0 / fVar31;
              fVar40 = fVar40 * fVar31 * 0.5;
              fVar30 = fVar30 * fVar31 * 0.5;
              fVar41 = fVar41 * fVar31 * 0.5;
            }
            fVar28 = fVar25 - fVar28;
            fVar36 = fStack_44 - fVar36;
            fVar37 = fVar24 - fVar37;
            fVar25 = fVar25 - fVar30;
            fStack_44 = fStack_44 - fVar41;
            fVar24 = fVar24 - fVar40;
            fVar28 = fVar25 - fVar28;
            fVar36 = fStack_44 - fVar36;
            fVar37 = fVar24 - fVar37;
            fVar30 = SQRT(fVar37 * fVar37 + fVar36 * fVar36 + fVar28 * fVar28);
            if (fVar30 <= 1e-10) {
              fVar28 = 0.0;
              fVar36 = 1.0;
            }
            else {
              fVar30 = 1.0 / fVar30;
              fVar28 = fVar30 * fVar28;
              fVar36 = fVar30 * fVar36;
              fVar29 = fVar37 * fVar30;
              uVar27 = uVar13;
            }
            fVar37 = fVar29;
          }
        }
      }
      fVar40 = 0.0;
      fVar41 = 0.0;
      fVar30 = fVar28 - fVar37 * 0.0;
      fVar29 = fVar37 * 0.0 - fVar36;
      fVar31 = fVar36 * 0.0 - fVar28 * 0.0;
      fVar32 = SQRT(fVar31 * fVar31 + fVar30 * fVar30 + fVar29 * fVar29);
      if (fVar32 <= 1e-10) {
        fVar29 = 0.0;
        fVar30 = 1.0;
      }
      else {
        fVar32 = 1.0 / fVar32;
        fVar29 = fVar29 * fVar32;
        fVar30 = fVar30 * fVar32;
        fVar40 = fVar31 * fVar32;
        fVar41 = fVar36;
      }
      fVar38 = (float)*(undefined8 *)(param_2 + 0x2314);
      fVar39 = (float)((ulong)*(undefined8 *)(param_2 + 0x2314) >> 0x20);
      fVar33 = fVar39 - fStack_44;
      fVar34 = fVar38 - fVar25;
      fVar35 = *(float *)(param_2 + 0x231c) - fVar24;
      fVar31 = *(float *)(param_2 + 0x2304);
      fVar32 = *(float *)(param_2 + 0x2308);
      if (SQRT(fVar35 * fVar35 + fVar33 * fVar33 + fVar34 * fVar34) <= 0.1) {
        local_48 = *(float *)(param_2 + 0x230c);
        fVar33 = (fVar32 - fVar36) * (fVar32 - fVar36);
        if (0.1 < SQRT((fVar31 - fVar28) * (fVar31 - fVar28) + fVar33 +
                       (local_48 - fVar37) * (local_48 - fVar37))) goto LAB_100993d49;
        fVar34 = *(float *)(param_2 + 0x2324);
      }
      else {
        local_48 = *(float *)(param_2 + 0x230c);
        fVar33 = (fVar32 - fVar36) * (fVar32 - fVar36);
LAB_100993d49:
        fVar34 = DAT_1012c2688 * -4.0 + *(float *)(param_2 + 0x2324);
        *(float *)(param_2 + 0x2324) = fVar34;
        if (SQRT((local_48 - fVar37) * (local_48 - fVar37) +
                 fVar33 + (fVar31 - fVar28) * (fVar31 - fVar28)) <= 0.1) {
          if (fVar34 <= 0.98) {
            fVar34 = 0.98;
          }
          *(float *)(param_2 + 0x2324) = fVar34;
        }
      }
      puVar21 = (undefined8 *)(param_2 + 0x22e4);
      fVar34 = 1.0 - fVar34;
      fVar33 = 1.0;
      if (fVar34 <= 1.0) {
        fVar33 = fVar34;
      }
      fVar33 = (float)(~-(uint)(fVar34 < 0.0) & (uint)fVar33);
      if (*(char *)(param_2 + 9000) == '\0') {
        *(undefined1 *)(param_2 + 9000) = 1;
        fVar33 = fVar33 * DAT_1012c2688 * 1.5;
      }
      fVar34 = 1.0;
      if (fVar33 <= 1.0) {
        fVar34 = fVar33;
      }
      fVar34 = (float)(~-(uint)(fVar33 < 0.0) & (uint)fVar34);
      fVar33 = 1.0 - fVar34;
      *(ulong *)(param_2 + 0x2314) =
           CONCAT44(fStack_44 * fVar34 + fVar39 * fVar33,fVar25 * fVar34 + fVar38 * fVar33);
      *(ulong *)(param_2 + 0x231c) =
           CONCAT44(uVar13,fVar24 * fVar34 + *(float *)(param_2 + 0x231c) * fVar33);
      *(ulong *)(param_2 + 0x22e4) =
           CONCAT44(fVar30 * fVar34 +
                    (float)((ulong)*(undefined8 *)(param_2 + 0x22e4) >> 0x20) * fVar33,
                    fVar29 * fVar34 + (float)*(undefined8 *)(param_2 + 0x22e4) * fVar33);
      *(ulong *)(param_2 + 0x22ec) =
           CONCAT44(fVar41,fVar40 * fVar34 + *(float *)(param_2 + 0x22ec) * fVar33);
      *(ulong *)(param_2 + 0x22f4) =
           CONCAT44((fVar29 * fVar37 - fVar40 * fVar28) * fVar34 +
                    (float)((ulong)*(undefined8 *)(param_2 + 0x22f4) >> 0x20) * fVar33,
                    (fVar40 * fVar36 - fVar30 * fVar37) * fVar34 +
                    (float)*(undefined8 *)(param_2 + 0x22f4) * fVar33);
      *(ulong *)(param_2 + 0x22fc) =
           CONCAT44(fVar30,(fVar30 * fVar28 - fVar36 * fVar29) * fVar34 +
                           *(float *)(param_2 + 0x22fc) * fVar33);
      *(ulong *)(param_2 + 0x2304) =
           CONCAT44(fVar36 * fVar34 + fVar32 * fVar33,fVar28 * fVar34 + fVar31 * fVar33);
      *(ulong *)(param_2 + 0x230c) = CONCAT44(uVar27,fVar37 * fVar34 + fVar33 * local_48);
      FUN_100994f1a(puVar21);
      *(undefined8 *)(param_2 + 0x260) = *(undefined8 *)(param_2 + 0x231c);
      *(undefined8 *)(param_2 + 600) = *(undefined8 *)(param_2 + 0x2314);
      *(undefined8 *)(param_2 + 0x250) = *(undefined8 *)(param_2 + 0x230c);
      *(undefined8 *)(param_2 + 0x248) = *(undefined8 *)(param_2 + 0x2304);
      *(undefined8 *)(param_2 + 0x240) = *(undefined8 *)(param_2 + 0x22fc);
      *(undefined8 *)(param_2 + 0x238) = *(undefined8 *)(param_2 + 0x22f4);
      *(undefined8 *)(param_2 + 0x230) = *(undefined8 *)(param_2 + 0x22ec);
      *(undefined8 *)(param_2 + 0x228) = *puVar21;
      FUN_100995098(DAT_1018450c8,puVar21);
      _memcpy((void *)(*(long *)(param_2 + 0x158) + 0x3d8),(void *)(param_2 + 0x160),0x128);
      fVar28 = DAT_1012c2688 + DAT_1012c2688 + *(float *)(param_2 + 0x2324);
      fVar24 = 1.0;
      if (fVar28 <= 1.0) {
        fVar24 = fVar28;
      }
      *(uint *)(param_2 + 0x2324) = ~-(uint)(fVar28 < 0.0) & (uint)fVar24;
      FUN_100931fde(0x3f1c61ab,
                    (*(float *)(*(long *)(param_2 + 0x158) + 0x1b8) /
                    *(float *)(*(long *)(param_2 + 0x158) + 0x1b4)) * DAT_10384a018,0x3dcccccd,
                    0x43fa0000);
    }
  }
  iVar7 = DAT_1037e04e4;
  plVar3 = DAT_101846b70;
  lVar16 = DAT_101846b58;
  if (local_34 == 1) {
LAB_100994081:
    if ((-1 < (int)DAT_1037e04ec) && ((int)DAT_1037e04ec < *(int *)(DAT_1018450c8 + 0xc))) {
      lVar16 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(DAT_1037e04ec >> 4) * 8);
      lVar10 = (ulong)(DAT_1037e04ec & 0xf) * 0x94a0;
      if (*(int *)(lVar16 + 8 + lVar10) != 0) {
        *(undefined4 *)(lVar16 + 0xb4c + lVar10) = 0xffffffff;
      }
    }
    iVar7 = *(int *)(param_2 + 0x1c);
    if (iVar7 == 100) {
      FUN_100939e46(&local_35);
      return;
    }
    goto LAB_100994263;
  }
  if (DAT_101465204 != 0) {
    lVar10 = 0;
    bVar19 = false;
    do {
      lVar8 = (long)(int)(&DAT_10184543c)[lVar10];
      if ((-1 < lVar8) && ((&DAT_1014a42d8)[lVar8] != 0)) {
        bVar23 = true;
        if ((&DAT_1014a46d8)[lVar8] != 0) {
          bVar23 = bVar19;
        }
        bVar19 = bVar23;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 2);
    if ((bVar19) && (DAT_1014b37dc == 0)) goto LAB_100994081;
  }
  if (local_34 == 4) {
    lVar16 = *(long *)(DAT_1018450c0 + 0x141a8);
    lVar10 = (long)DAT_1037e04e4 * 0x1070;
    if ((*(ulong *)(lVar16 + 0x268 + lVar10) & 0x1010) != 0x1010) {
      lVar8 = lVar16 + 0x1008 + lVar10;
      lVar17 = 0;
      do {
        if ((-1 < *(int *)(lVar8 + lVar17 * 8)) &&
           (iVar7 = FUN_100947d74(lVar16 + lVar10), -1 < iVar7)) {
          *(undefined8 *)(lVar16 + lVar10 + 0x2f0 + (long)iVar7 * 8) =
               *(undefined8 *)(lVar8 + lVar17 * 8);
          *(undefined4 *)(lVar8 + lVar17 * 8) = 0xffffffff;
        }
        lVar17 = lVar17 + 1;
      } while (lVar17 != 10);
    }
    iVar7 = DAT_1037e04e4;
    lVar16 = DAT_101846b50;
    *(undefined4 *)(DAT_101846b50 + 0x1c) = 0xc;
    *(int *)(lVar16 + 0x18) = iVar7;
    *(undefined4 *)(lVar16 + 8) = 2;
  }
  else {
    if (local_34 == 0x10) {
      *(undefined4 *)(DAT_101846bc0 + 0x1c) = 0xc;
      iVar7 = 0x15;
      goto LAB_100994263;
    }
    if ((local_34 | 1) != 3) {
      if ((local_34 < 0xb) && ((0x6e0U >> (local_34 & 0x1f) & 1) != 0)) {
        *(undefined4 *)(DAT_101846b58 + 0x1c) = 0xc;
        if (local_34 - 5 < 3) {
          uVar13 = DAT_1037e04e8;
        }
        else {
          *(int *)(lVar16 + 0x18) = DAT_1037e04e4;
          uVar13 = 0xffffffff;
        }
        *(undefined4 *)(lVar16 + 0x14) = uVar13;
        *(undefined4 *)(lVar16 + 8) =
             *(undefined4 *)(&DAT_100b4f0f0 + (long)(int)(local_34 - 5) * 4);
        iVar7 = 8;
      }
      else {
        if (1 < local_34 - 0xb) {
          return;
        }
        *(undefined4 *)((long)DAT_101846b70 + 0x1c) = 0xc;
        *(int *)(plVar3 + 3) = DAT_1037e04e4;
        *(uint *)(plVar3 + 1) = 2 - (uint)(local_34 == 0xb);
        (**(code **)(*plVar3 + 0x38))();
        iVar7 = 0xb;
      }
      goto LAB_100994263;
    }
    if (local_34 == 3) {
      *(int *)(param_2 + 0x2388) = DAT_1037e04e4;
    }
    lVar16 = DAT_101846b50;
    *(undefined4 *)(DAT_101846b50 + 0x1c) = 0xc;
    if (*(int *)(DAT_1018450c0 + 0x14468) != 0) {
      iVar7 = *(int *)(DAT_1018450c0 + 0x14468);
    }
    *(int *)(lVar16 + 0x18) = iVar7;
    *(uint *)(lVar16 + 8) = (uint)(local_34 == 3) * 3 + 1;
  }
  iVar7 = 7;
LAB_100994263:
  FUN_1009249b0(&DAT_101846b18,iVar7);
  return;
}

