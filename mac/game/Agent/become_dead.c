// Agent::become_dead(int const&, unsigned int const&, int const&, int const&, int const&, int, rglVec3 const&, int)  macOS 0x100aa13d2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100aa13d2(long param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
                  uint *param_6,uint param_7,undefined8 *param_8,int param_9)

{
  int *piVar1;
  ulong *puVar2;
  byte *pbVar3;
  uint *puVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 ****ppppuVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  undefined4 *puVar18;
  char *pcVar19;
  long lVar20;
  uint *puVar21;
  ulong uVar22;
  uint uVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint local_9cc;
  uint *local_9c8;
  undefined4 local_9bc;
  uint *local_9b8;
  uint local_9ac;
  uint *local_9a8;
  uint local_9a0 [2];
  undefined1 *local_998;
  undefined1 local_988 [128];
  int local_908 [2];
  undefined8 ****local_900 [2];
  undefined8 ***local_8f0 [16];
  ulong local_870;
  undefined1 *local_868;
  undefined8 local_860;
  undefined1 local_858 [500];
  undefined8 local_664;
  undefined8 local_65c;
  undefined4 local_654;
  undefined8 local_650;
  undefined8 local_648;
  uint local_640;
  undefined4 uStack_63c;
  undefined1 local_630 [1488];
  void *local_60;
  uint *local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar23 = *param_2;
  if (-1 < (int)uVar23) {
    lVar11 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar23 >> 4) * 8);
    lVar17 = (ulong)(uVar23 & 0xf) * 0x94a0;
    if (*(int *)(lVar11 + 0x2c + lVar17) == 1) {
      uVar15 = *(uint *)(lVar11 + 0x124 + lVar17);
      if (((-1 < (int)uVar15) && ((int)uVar15 < *(int *)(DAT_1018450c8 + 0xc))) &&
         (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar15 >> 4) * 8) + 8 +
                  (ulong)(uVar15 & 0xf) * 0x94a0) != 0)) {
        uVar23 = uVar15;
      }
    }
  }
  if (*(char *)(param_1 + 0x9290) != '\0') {
    if (*(int *)(param_1 + 0x2c) == 0) {
      if (*(char *)(param_1 + 0x138) != '\0') {
        *(undefined1 *)(param_1 + 0x138) = 0;
      }
      if (*(int *)(param_1 + 0x120) == -1) {
        local_648 = (ulong)local_648._4_4_ << 0x20;
        local_870._0_4_ = 0x1b8;
        FUN_100a764e6(param_1,&local_648,&local_870);
        local_648 = CONCAT44(local_648._4_4_,1);
        local_870 = CONCAT44(local_870._4_4_,0x1b9);
        FUN_100a764e6(param_1,&local_648,&local_870);
        *(byte *)(param_1 + 0x134) = *(byte *)(param_1 + 0x134) & 0xfe;
        *(long *)(param_1 + 0x148) = (&DAT_101843d90)[*(int *)(param_1 + 0x140)] + 60000;
        *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
        *(float *)(param_1 + 0x91e0) =
             *(float *)(param_1 + 0x91e0) - *(float *)(param_1 + 0x14) * 0.6;
        *(float *)(param_1 + 0x91e4) =
             *(float *)(param_1 + 0x91e4) - *(float *)(param_1 + 0x18) * 0.6;
        *(float *)(param_1 + 0x91e8) =
             *(float *)(param_1 + 0x91e8) - *(float *)(param_1 + 0x1c) * 0.6;
      }
      else {
        local_648 = CONCAT44(local_648._4_4_,1);
        uVar6 = FUN_100aa36b8(param_1,0);
        local_870 = CONCAT44(local_870._4_4_,uVar6);
        FUN_100a764e6(param_1,&local_648);
      }
      _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
      _DAT_10145d640 = (long)(int)uVar23;
      _DAT_10145d648 = 0;
      lVar11 = (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208;
      if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar11)) {
        piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar11);
        lVar17 = 0;
        lVar11 = 0;
        do {
          FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar17,0xffffffe5);
          lVar11 = lVar11 + 1;
          lVar17 = lVar17 + 400;
        } while (lVar11 < *piVar1);
      }
    }
    *(undefined4 *)(param_1 + 0x9288) = *(undefined4 *)(param_1 + 0x9284);
    fVar25 = (float)_ceilf();
    *(int *)(param_1 + 0x928c) = (int)fVar25;
    goto LAB_100aa177c;
  }
  local_9c8 = param_3;
  local_9b8 = param_4;
  local_9ac = uVar23;
  if ((*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) &&
     (*(int *)(param_1 + 0x28) != -1)) {
    *(undefined8 *)(param_1 + 0x1c8) = (&DAT_101843d90)[*(int *)(param_1 + 0x1c0)];
    local_648 = CONCAT44(local_648._4_4_,0xffffffff);
    FUN_100a9dfd0(param_1);
    DAT_1028220a8 = 0xbf800000;
  }
  else {
    *(undefined8 *)(param_1 + 0x1c8) = (&DAT_101843d90)[*(int *)(param_1 + 0x1c0)];
    local_648 = CONCAT44(local_648._4_4_,0xffffffff);
    FUN_100a9dfd0(param_1);
  }
  if (0.0 <= DAT_1028220a4) {
    DAT_1028220a4 = -1.0;
  }
  if (*(int *)(param_1 + 0x937c) != 0) {
    *(undefined4 *)(param_1 + 0x937c) = 0;
  }
  local_9a8 = (uint *)(param_1 + 0xc);
  if (DAT_101464ca8 != 1) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      if (*(int *)(param_1 + 0x120) == -1) {
        uVar23 = *param_2;
        fVar25 = 0.0;
        fVar26 = 0.0;
        fVar28 = 0.0;
        if (-1 < (int)uVar23) {
          fVar25 = 0.0;
          fVar26 = 0.0;
          fVar28 = 0.0;
          if ((int)uVar23 < *(int *)(DAT_1018450c8 + 0xc)) {
            lVar11 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar23 >> 4) * 8);
            lVar17 = (ulong)(uVar23 & 0xf) * 0x94a0;
            fVar25 = 0.0;
            fVar26 = 0.0;
            fVar28 = 0.0;
            if (*(int *)(lVar11 + 8 + lVar17) != 0) {
              fVar25 = *(float *)(lVar11 + 0x44 + lVar17);
              fVar26 = *(float *)(lVar11 + 0x48 + lVar17);
              fVar28 = *(float *)(lVar11 + 0x4c + lVar17);
            }
          }
        }
        param_9 = 0x1b1;
        if (0.0 < (fVar28 - *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x1c) +
                  (fVar26 - *(float *)(param_1 + 0x48)) * *(float *)(param_1 + 0x18) +
                  (fVar25 - *(float *)(param_1 + 0x44)) * *(float *)(param_1 + 0x14)) {
          iVar7 = *(int *)(param_1 + 0x9160);
          param_9 = 0x1ae;
          if ((iVar7 != 0) && (iVar7 != 7)) {
            if (iVar7 == 9) {
              param_9 = 0x1ac;
              if ((*(char *)(param_1 + 0x9188) == '\0') &&
                 (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
                 0.7 <= (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)) {
                param_9 = 0x1af;
              }
            }
            else if ((*(char *)(param_1 + 0x9188) != '\0') ||
                    (param_9 = 0x1b0,
                    (float)((ulong)*(undefined8 *)(param_1 + 0x8c) >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_1 + 0x9154) >> 0x20) +
                    *(float *)(param_1 + 0x9150) * *(float *)(param_1 + 0x88) +
                    (float)*(undefined8 *)(param_1 + 0x8c) *
                    (float)*(undefined8 *)(param_1 + 0x9154) <= 0.3)) {
              param_9 = 0x1ad;
            }
          }
        }
      }
      else {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        param_9 = (&DAT_100b4d320)[(DAT_1012c4b10 >> 0x10 & 0x7fff) % 3 ^ 2];
      }
      param_7 = 2;
    }
    else {
      param_7 = (uint)(3.5 < *(float *)(param_1 + 0x2f8));
    }
    if ((DAT_101464ca8 | 1) == 3) {
      fVar25 = *(float *)(param_1 + 0x91f0);
      fVar26 = 50.0;
      if (fVar25 <= 50.0) {
        fVar26 = fVar25;
      }
      *(uint *)(param_1 + 0x91f0) =
           -(uint)(fVar25 < -50.0) & 0xc2480000 | ~-(uint)(fVar25 < -50.0) & (uint)fVar26;
      fVar25 = *(float *)(param_1 + 0x91f4);
      fVar26 = 50.0;
      if (fVar25 <= 50.0) {
        fVar26 = fVar25;
      }
      *(uint *)(param_1 + 0x91f4) =
           -(uint)(fVar25 < -50.0) & 0xc2480000 | ~-(uint)(fVar25 < -50.0) & (uint)fVar26;
      fVar25 = *(float *)(param_1 + 0x91f8);
      fVar26 = 50.0;
      if (fVar25 <= 50.0) {
        fVar26 = fVar25;
      }
      *(uint *)(param_1 + 0x91f8) =
           -(uint)(fVar25 < -50.0) & 0xc2480000 | ~-(uint)(fVar25 < -50.0) & (uint)fVar26;
      local_908[0] = *(int *)(param_1 + 0x91b4);
      uVar23 = 3;
      if (local_908[0] < 0) {
        uVar23 = param_7;
      }
      uVar15 = 0;
      if (DAT_1014b3700 == 0) {
        uVar23 = param_7;
      }
      param_7 = uVar23;
      uVar14 = (ulong)local_868 >> 0x10;
      local_650 = 0xbff0000000000000;
      local_654 = 0;
      local_65c = 0;
      local_664 = 0;
      local_870 = (ulong)DAT_10145c420;
      DAT_10145c420 = DAT_10145c420 + 1;
      uVar23 = *local_9c8;
      if (*(int *)(param_1 + 0x2c) == 1) {
        uVar16 = *(uint *)(param_1 + 0x124);
        if ((-1 < (int)uVar16) && ((int)uVar16 < *(int *)(DAT_1018450c8 + 0xc))) {
          uVar15 = (uint)(*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                            (ulong)(uVar16 >> 4) * 8) + 8 +
                                  (ulong)(uVar16 & 0xf) * 0x94a0) != 0);
        }
        uVar15 = (uint)(uVar15 != 0);
      }
      local_868 = (undefined1 *)CONCAT62((uint6)uVar14 & 0xffff,0xd);
      local_58 = &local_640;
      local_648 = 0x2ee000000000;
      local_60 = (void *)0x0;
      local_48 = 0;
      local_50 = 0;
      local_9cc = param_7;
      FUN_1008e7a92(&local_648,local_9a8,&DAT_100b4d964,&DAT_100b4d968);
      FUN_1008e7a92(&local_648,param_2,&DAT_100b4d964,&DAT_100b4d968);
      local_9bc = 5;
      local_9a0[0] = uVar23;
      FUN_1008dac90(&local_648);
      FUN_1008dac90(&local_648,&local_9cc,&DAT_100b4d96c,&DAT_100b4d970);
      local_9bc = 1;
      local_9a0[0] = uVar15;
      FUN_1008dac90(&local_648);
      if (uVar15 != 0) {
        FUN_1008e7a92(&local_648,local_9b8,&DAT_100b4d974,&DAT_100b4d978);
        FUN_1008e7a92(&local_648,param_5,&DAT_100b4d974,&DAT_100b4d978);
        FUN_1008e7a92(&local_648,param_6,&DAT_100b4d974,&DAT_100b4d978);
      }
      if (local_9cc == 3) {
        FUN_1008e7a92(&local_648,local_908,&DAT_100b4d98c,&DAT_100b4d990);
        local_9a0[0] = 0xb;
        FUN_1008ec11c(&local_648,param_1 + 0x91b8,local_9a0,&DAT_100b4d97c,&DAT_100b4d980);
        FUN_1008e7a92(&local_648,&param_9,&DAT_100b4d984,&DAT_100b4d988);
      }
      else if (local_9cc == 2) {
        FUN_1008e7a92(&local_648,&param_9,&DAT_100b4d984,&DAT_100b4d988);
      }
      else if (local_9cc == 1) {
        local_9a0[0] = 0xb;
        FUN_1008ec11c(&local_648,param_1 + 0x91f0,local_9a0,&DAT_100b4d97c,&DAT_100b4d980);
      }
      FUN_10091a282(&local_870,&local_648);
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
        local_60 = (void *)0x0;
      }
      lVar11 = 0x10520;
      do {
        FUN_10090a00e((long)&DAT_101846dd0 + lVar11);
        lVar11 = lVar11 + 0x103c8;
      } while (lVar11 != 0xfdb2a8);
    }
  }
  lVar11 = DAT_1018450c8;
  uVar23 = *local_9a8;
  uVar15 = *(uint *)(DAT_1018450c8 + 0xd0);
  if (uVar23 == uVar15) {
    *(undefined8 *)(DAT_1018450c8 + 0x53bd0) = 0;
    *(undefined8 *)(lVar11 + 0x59bd8) = 0;
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    *(undefined8 *)(param_1 + 0x9288) = 0;
    *(undefined4 *)(param_1 + 0x34) = 5;
    *(undefined4 *)(param_1 + 0x9364) = 3;
    *(undefined8 *)(param_1 + 0x92d8) = (&DAT_101843d90)[*(int *)(param_1 + 0x92d0)];
    *(undefined1 *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 0xa8) = 1;
    FUN_100a861cc(param_1);
    if (((((*(int *)(param_1 + 0x124) == *(int *)(lVar11 + 0xd0)) && (DAT_101464ca8 == 0)) &&
         (*local_9a8 == *(uint *)(lVar11 + 0xd4))) &&
        (((*(byte *)(DAT_103839480 + 0x130 + (long)*(int *)(lVar11 + 0xc858) * 0x208) & 2) != 0 &&
         (-1 < (long)*(int *)(param_1 + 0x2d4))))) &&
       ((*(byte *)(DAT_1028261e8 + 0xcb1 + (long)*(int *)(param_1 + 0x2d4) * 0xd28) & 0x10) == 0)) {
      lVar11 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
      puVar2 = (ulong *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x1048 + lVar11);
      if (((int)*puVar2 < 0) ||
         ((*(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x104c + lVar11) & 0xff000000 | 0x1000000)
          != 0x1f000000)) {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.2) {
          FUN_100ab16ee(&local_648,"ui_horse_crippled");
          uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_648);
          local_870 = CONCAT44(local_870._4_4_,0xffeebbbb);
          FUN_100a1fcde(uVar8,&local_870,0);
          if ((undefined1 *)CONCAT44(uStack_63c,local_640) != local_630) {
            _free((undefined1 *)CONCAT44(uStack_63c,local_640));
          }
          local_648 = *puVar2;
          FUN_1008db468(&local_648,0x1e);
          FUN_100a8cd12(DAT_1018450c8,puVar2,&local_648);
          FUN_1008db468(*(long *)(DAT_1018450c0 + 0x141a8) + 0x1048 +
                        (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070,0x1e);
        }
      }
      else {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.2) {
          FUN_100ab16ee(&local_648,"ui_horse_fell_dead");
          uVar8 = FUN_100919c3a(&DAT_1014652a0,&local_648);
          local_870 = CONCAT44(local_870._4_4_,0xffdd6655);
          FUN_100a1fcde(uVar8,&local_870,0);
          if ((undefined1 *)CONCAT44(uStack_63c,local_640) != local_630) {
            _free((undefined1 *)CONCAT44(uStack_63c,local_640));
          }
          local_648._4_4_ = (uint)(*puVar2 >> 0x20);
          local_648 = CONCAT44(local_648._4_4_,0xffffffff);
          FUN_100a8cd12(DAT_1018450c8,puVar2);
          *(undefined4 *)
           (*(long *)(DAT_1018450c0 + 0x141a8) + 0x1048 +
           (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070) = 0xffffffff;
        }
      }
    }
    if (param_7 == 1) {
      local_648 = (ulong)local_648._4_4_ << 0x20;
      local_870 = CONCAT44(local_870._4_4_,0x239);
      FUN_100a764e6(param_1,&local_648);
      local_648 = local_648 & 0xffffffffffffff00;
      FUN_100a83642(param_1,4,&local_648);
      *(long *)(param_1 + 0x148) = (&DAT_101843d90)[*(int *)(param_1 + 0x140)] + 240000;
      lVar11 = DAT_1018450c8;
      uVar23 = *(uint *)(param_1 + 0x124);
      fVar25 = 1.0;
      if ((int)uVar23 < 0) goto LAB_100aa25f8;
      if ((int)uVar23 < *(int *)(DAT_1018450c8 + 0xc)) {
        lVar17 = *(long *)(DAT_1018450c8 + 0x28);
        lVar12 = *(long *)(lVar17 + (ulong)(uVar23 >> 4) * 8);
        lVar20 = (ulong)(uVar23 & 0xf) * 0x94a0;
        if (*(int *)(lVar12 + 8 + lVar20) != 0) {
          if (DAT_101464ca8 == 1) {
            uVar8 = *param_8;
            *(undefined8 *)(lVar12 + 0x91f8 + lVar20) = param_8[1];
            *(undefined8 *)(lVar12 + 0x91f0 + lVar20) = uVar8;
            uVar23 = *(uint *)(param_1 + 0x124);
            lVar17 = *(long *)(lVar11 + 0x28);
          }
          local_648 = local_648 & 0xffffffff00000000;
          local_870 = CONCAT44(local_870._4_4_,0x1b6);
          FUN_100a764e6((ulong)(uVar23 & 0xf) * 0x94a0 +
                        *(long *)(lVar17 + (ulong)(uVar23 >> 4) * 8));
          lVar11 = DAT_1018450c8;
          lVar17 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                            (ulong)(*(uint *)(param_1 + 0x124) >> 4) * 8);
          lVar12 = (ulong)(*(uint *)(param_1 + 0x124) & 0xf) * 0x94a0;
          *(undefined8 *)(lVar17 + 0x91e0 + lVar12) = 0;
          *(undefined4 *)(lVar17 + 0x91e8 + lVar12) = 0;
          uVar23 = *(uint *)(param_1 + 0x124);
          lVar17 = *(long *)(*(long *)(lVar11 + 0x28) + (ulong)(uVar23 >> 4) * 8);
          lVar12 = (ulong)(uVar23 & 0xf) * 0x94a0;
          *(long *)(lVar17 + 0x148 + lVar12) =
               (&DAT_101843d90)[*(int *)(lVar17 + 0x140 + lVar12)] + 240000;
          *(undefined4 *)(lVar17 + 0x150 + lVar12) = 0xffffffff;
          pbVar3 = (byte *)(lVar17 + 0x134 + lVar12);
          *pbVar3 = *pbVar3 & 0xfe;
          fVar25 = 1.0;
        }
      }
    }
    else {
      local_648 = (ulong)local_648._4_4_ << 0x20;
      local_870 = CONCAT44(local_870._4_4_,0x238);
      FUN_100a764e6(param_1,&local_648);
      local_648 = local_648 & 0xffffffffffffff00;
      FUN_100a83642(param_1,4,&local_648);
      lVar11 = DAT_1018450c8;
      fVar25 = *(float *)(*(long *)(DAT_102826208 + 0x2d858) + 0x140);
      uVar23 = *(uint *)(param_1 + 0x124);
      if ((int)uVar23 < 0) {
LAB_100aa25f8:
        lVar11 = DAT_1018450c8;
      }
      else if ((int)uVar23 < *(int *)(DAT_1018450c8 + 0xc)) {
        lVar17 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar23 >> 4) * 8);
        lVar12 = (ulong)(uVar23 & 0xf) * 0x94a0;
        if (*(int *)(lVar17 + 8 + lVar12) != 0) {
          *(undefined8 *)(lVar17 + 0x91f0 + lVar12) = 0;
          *(undefined8 *)(lVar17 + 0x91f8 + lVar12) = 0;
          local_648 = local_648 & 0xffffffff00000000;
          local_870 = CONCAT44(local_870._4_4_,0x1b5);
          local_9c8 = (uint *)CONCAT44(local_9c8._4_4_,fVar25);
          FUN_100a764e6((ulong)(*(uint *)(param_1 + 0x124) & 0xf) * 0x94a0 +
                        *(long *)(*(long *)(lVar11 + 0x28) +
                                 (ulong)(*(uint *)(param_1 + 0x124) >> 4) * 8));
          lVar11 = DAT_1018450c8;
          lVar17 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                            (ulong)(*(uint *)(param_1 + 0x124) >> 4) * 8);
          lVar12 = (ulong)(*(uint *)(param_1 + 0x124) & 0xf) * 0x94a0;
          *(undefined8 *)(lVar17 + 0x91e0 + lVar12) = 0;
          *(undefined4 *)(lVar17 + 0x91e8 + lVar12) = 0;
          uVar23 = *(uint *)(param_1 + 0x124);
          lVar17 = *(long *)(*(long *)(lVar11 + 0x28) + (ulong)(uVar23 >> 4) * 8);
          lVar12 = (ulong)(uVar23 & 0xf) * 0x94a0;
          *(long *)(lVar17 + 0x148 + lVar12) =
               (&DAT_101843d90)[*(int *)(lVar17 + 0x140 + lVar12)] + 240000;
          *(undefined4 *)(lVar17 + 0x150 + lVar12) = 0xffffffff;
          pbVar3 = (byte *)(lVar17 + 0x134 + lVar12);
          *pbVar3 = *pbVar3 & 0xfe;
          fVar25 = local_9c8._0_4_;
        }
      }
    }
    lVar17 = -100000;
    if (0.01 <= fVar25) {
      lVar17 = (long)(int)(fVar25 * -100000.0);
    }
    *(long *)(param_1 + 0x9408) = (&DAT_101843d90)[*(int *)(param_1 + 0x9400)] - lVar17;
    if ((-1 < (int)uVar23) && ((int)uVar23 < *(int *)(lVar11 + 0xc))) {
      puVar21 = *(uint **)(*(long *)(lVar11 + 0x28) + (ulong)(uVar23 >> 4) * 8);
      uVar14 = (ulong)(uVar23 & 0xf);
      if (puVar21[uVar14 * 0x2528 + 2] != 0) {
        if ((char)puVar21[uVar14 * 0x2528 + 0x24b2] == '\0') {
          puVar4 = puVar21 + uVar14 * 0x2528 + 0x24b2;
          *(long *)(puVar4 + -2) = (&DAT_101843d90)[(int)puVar4[-4]] + 200000;
          *(undefined1 *)puVar4 = 1;
        }
        if (DAT_101464ca8 == 1) {
          puVar21[uVar14 * 0x2528 + 0x1a] = *local_9b8;
          puVar21[uVar14 * 0x2528 + 0x1b] = *param_5;
          puVar21[uVar14 * 0x2528 + 0x1c] = *param_6;
LAB_100aa275c:
          puVar21[uVar14 * 0x2528 + 0x48] = 0xffffffff;
LAB_100aa2768:
          uVar23 = puVar21[uVar14 * 0x2528 + 0xaa] == 1 | 2;
        }
        else {
          _DAT_10145d638 = (long)(int)puVar21[uVar14 * 0x2528 + 3];
          _DAT_10145d640 = (long)(int)*local_9a8;
          lVar11 = (long)*(int *)(lVar11 + 0xc858) * 0x208;
          if (*(int *)(DAT_103839480 + 0x1f0 + lVar11) < 1) goto LAB_100aa275c;
          piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar11);
          lVar11 = 0;
          lVar17 = 0;
          local_9a8 = puVar21;
          do {
            FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar11,0xffffffc8);
            lVar17 = lVar17 + 1;
            lVar11 = lVar11 + 400;
          } while (lVar17 < *piVar1);
          bVar24 = DAT_1018450c8 != 0;
          local_9a8[uVar14 * 0x2528 + 0x48] = 0xffffffff;
          puVar21 = local_9a8;
          if (bVar24) goto LAB_100aa2768;
          uVar23 = 2;
        }
        lVar11 = *(long *)(puVar21 + uVar14 * 0x2528 + 0x1fc);
        if (lVar11 == 0) {
          FUN_100a97a28(puVar21 + uVar14 * 0x2528);
          lVar11 = *(long *)(puVar21 + uVar14 * 0x2528 + 0x1fc);
        }
        FUN_1008213c0(lVar11,&DAT_100b47010);
        local_648 = *(ulong *)(puVar21 + uVar14 * 0x2528 + 0x11);
        local_640 = puVar21[uVar14 * 0x2528 + 0x13];
        uStack_63c = 0x3f800000;
        FUN_10081f290(lVar11);
        lVar17 = FUN_1008213d0(lVar11);
        *(uint *)(lVar17 + 0x4c) = uVar23;
        uVar8 = DAT_1014b3828;
        uVar9 = FUN_1008213d0(lVar11);
        FUN_1007bd7c0(uVar8,uVar9,0);
        lVar11 = DAT_1018450c8;
      }
    }
    *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
    _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
    _DAT_10145d640 = (long)(int)local_9ac;
    _DAT_10145d648 = 0;
    DAT_10145d678 = 0;
    lVar11 = (long)*(int *)(lVar11 + 0xc858) * 0x208;
    if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar11)) {
      piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar11);
      lVar17 = 0;
      lVar11 = 0;
      do {
        FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar17,0xffffffe6);
        lVar11 = lVar11 + 1;
        lVar17 = lVar17 + 400;
      } while (lVar11 < *piVar1);
    }
  }
  else {
    iVar7 = *(int *)(lVar11 + 8);
    if (iVar7 < 1) {
      uVar16 = 0;
    }
    else {
      uVar16 = 0;
      do {
        if (*(int *)(*(long *)(*(long *)(lVar11 + 0x28) + (ulong)(uVar16 >> 4) * 8) + 8 +
                    (ulong)(uVar16 & 0xf) * 0x94a0) != 0) break;
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 < iVar7);
    }
    if ((int)uVar16 < iVar7) {
      lVar17 = *(long *)(lVar11 + 0x28);
      do {
        lVar12 = *(long *)(lVar17 + (ulong)(uVar16 >> 4) * 8);
        lVar20 = (ulong)(uVar16 & 0xf) * 0x94a0;
        if (*(uint *)(lVar12 + 0x128 + lVar20) == uVar23) {
          *(undefined4 *)(lVar12 + 0x128 + lVar20) = 0xffffffff;
        }
        do {
          uVar16 = uVar16 + 1;
          if (iVar7 <= (int)uVar16) break;
        } while (*(int *)(*(long *)(lVar17 + (ulong)(uVar16 >> 4) * 8) + 8 +
                         (ulong)(uVar16 & 0xf) * 0x94a0) == 0);
        iVar7 = *(int *)(lVar11 + 8);
      } while ((int)uVar16 < iVar7);
    }
    if ((DAT_101464ca8 != 0) && (DAT_1014651a8 != 0)) {
      local_860 = 0x80;
      local_858[0] = 0;
      local_870 = local_870 & 0xffffffff00000000;
      local_868 = local_858;
      FUN_100ab16ee(local_908,"");
      if ((-1 < (int)local_9ac) && (local_9ac != *local_9a8)) {
        lVar11 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(local_9ac >> 4) * 8);
        lVar17 = (ulong)(local_9ac & 0xf) * 0x94a0;
        lVar12 = (long)*(int *)(lVar11 + 0x3c + lVar17);
        if (lVar12 < 0) {
          if (*(int *)(lVar11 + 0x2c + lVar17) == 1) {
            FUN_1009b8738(lVar11 + 0x2d4 + lVar17,&local_648);
            FUN_100ab186c(local_908,&local_648);
          }
          else {
            lVar11 = (long)*(int *)(lVar11 + 0x2d0 + lVar17);
            if (-1 < lVar11) {
              lVar17 = *(long *)(DAT_1018450c0 + 0x141a8);
              lVar11 = lVar11 * 0x1070;
              if (*(char *)(lVar17 + lVar11) == '\0') {
                puVar10 = (undefined4 *)FUN_1009094bc(&DAT_1014652a0,lVar17 + 0x1d0 + lVar11);
                puVar18 = (undefined4 *)(lVar17 + 8 + lVar11);
                if (puVar10 != (undefined4 *)0x0) {
                  puVar18 = puVar10;
                }
              }
              else {
                puVar18 = (undefined4 *)(lVar17 + 8 + lVar11);
              }
              goto LAB_100aa210d;
            }
          }
        }
        else {
          puVar18 = &DAT_1018560e0 + lVar12 * 0x40f2;
LAB_100aa210d:
          FUN_100ab1816(local_908,puVar18);
        }
        FUN_100ab192e(&local_870,local_908);
      }
      switch(*local_9c8) {
      case 0:
        pcVar19 = " <img=ico_headshot> ";
        break;
      case 1:
        pcVar19 = " <img=ico_couchedlance> ";
        break;
      case 2:
        pcVar19 = " <img=ico_punch> ";
        break;
      case 3:
        pcVar19 = " <img=ico_horseimpact> ";
        break;
      case 4:
        pcVar19 = " <img=ico_bow> ";
        break;
      case 5:
        pcVar19 = " <img=ico_crossbow> ";
        break;
      case 6:
        pcVar19 = " <img=ico_axethrow> ";
        break;
      case 7:
        pcVar19 = " <img=ico_knifethrow> ";
        break;
      case 8:
        pcVar19 = " <img=ico_javelin> ";
        break;
      case 9:
        pcVar19 = " <img=ico_stonethrow> ";
        break;
      case 10:
        pcVar19 = " <img=ico_pistol> ";
        break;
      case 0xb:
        pcVar19 = " <img=ico_musket> ";
        break;
      case 0xc:
        pcVar19 = " <img=ico_swordone> ";
        break;
      case 0xd:
        pcVar19 = " <img=ico_swordtwo> ";
        break;
      case 0xe:
        pcVar19 = " <img=ico_axeone> ";
        break;
      case 0xf:
        pcVar19 = " <img=ico_axetwo> ";
        break;
      case 0x10:
        pcVar19 = " <img=ico_blunt> ";
        break;
      case 0x11:
        pcVar19 = " <img=ico_spear> ";
        break;
      case 0x12:
        pcVar19 = " <img=ico_morningstar> ";
        break;
      case 0x13:
        pcVar19 = " <img=ico_maul> ";
        break;
      case 0x14:
        pcVar19 = " <img=ico_custom_1> ";
        break;
      case 0x15:
        pcVar19 = " <img=ico_custom_2> ";
        break;
      case 0x16:
        pcVar19 = " <img=ico_custom_3> ";
        break;
      case 0x17:
        pcVar19 = " <img=ico_custom_4> ";
        break;
      case 0x18:
        pcVar19 = " <img=ico_custom_5> ";
        break;
      case 0x19:
        pcVar19 = " <img=ico_custom_6> ";
        break;
      case 0x1a:
        pcVar19 = " <img=ico_custom_7> ";
        break;
      default:
        goto switchD_100aa21b3_default;
      }
      FUN_100ab16ee(&local_648,pcVar19);
      FUN_100ab192e(&local_870,&local_648);
      if ((undefined1 *)CONCAT44(uStack_63c,local_640) != local_630) {
        _free((undefined1 *)CONCAT44(uStack_63c,local_640));
      }
switchD_100aa21b3_default:
      if ((long)*(int *)(param_1 + 0x3c) < 0) {
        if (-1 < (long)*(int *)(param_1 + 0x2d0)) {
          lVar11 = *(long *)(DAT_1018450c0 + 0x141a8);
          lVar17 = (long)*(int *)(param_1 + 0x2d0) * 0x1070;
          if (*(char *)(lVar11 + lVar17) == '\0') {
            puVar10 = (undefined4 *)FUN_1009094bc(&DAT_1014652a0,lVar11 + 0x1d0 + lVar17);
            puVar18 = (undefined4 *)(lVar11 + 8 + lVar17);
            if (puVar10 != (undefined4 *)0x0) {
              puVar18 = puVar10;
            }
          }
          else {
            puVar18 = (undefined4 *)(lVar11 + 8 + lVar17);
          }
          goto LAB_100aa2a08;
        }
        FUN_100ab16ee(&local_648,"unknown");
        FUN_100ab192e(&local_870,&local_648);
        if ((undefined1 *)CONCAT44(uStack_63c,local_640) != local_630) {
          _free((undefined1 *)CONCAT44(uStack_63c,local_640));
        }
      }
      else {
        puVar18 = &DAT_1018560e0 + (long)*(int *)(param_1 + 0x3c) * 0x40f2;
LAB_100aa2a08:
        FUN_100ab192e(&local_870,puVar18);
      }
      if ((int)local_9ac < 0) {
        uVar23 = 0xffffffff;
LAB_100aa2c36:
        uVar6 = 0xff33dd11;
        if ((local_9ac != *local_9a8) && (uVar6 = 0xffff4422, -1 < (int)uVar23)) {
          uVar14 = 7;
          if (*(uint *)(param_1 + 0x980) < 7) {
            uVar14 = (ulong)*(uint *)(param_1 + 0x980);
          }
          if ((*(int *)(uVar14 * 0x40 + DAT_1018450c8 + 0xc64c + (long)(int)uVar23 * 4) == 1) &&
             (*(char *)(DAT_1018450c8 + 0xdbcc) == '\0')) {
            FUN_100ab16ee(local_9a0,"ui_value_killed_teammate");
            lVar17 = FUN_100919c3a(&DAT_1014652a0,local_9a0);
            lVar11 = lVar17 + 8;
            if (*(long *)(lVar17 + 8) != 0) {
              lVar11 = *(long *)(lVar17 + 8);
            }
            ppppuVar13 = local_900[0];
            if (local_900[0] == (undefined8 ****)0x0) {
              ppppuVar13 = local_900;
            }
            FUN_1008ee48e(&local_648,0x200,lVar11,ppppuVar13);
            if (local_998 != local_988) {
              _free(local_998);
            }
            FUN_100ab16ee(local_9a0,&local_648);
            local_9bc = 0xff33dd11;
            FUN_100a1fcde(local_9a0,&local_9bc,0);
            if (local_998 != local_988) {
              _free(local_998);
            }
            uVar6 = 0xff33dd11;
          }
        }
      }
      else {
        uVar23 = *(uint *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(local_9ac >> 4) * 8)
                           + 0x980 + (ulong)(local_9ac & 0xf) * 0x94a0);
        uVar14 = 7;
        if (uVar23 < 7) {
          uVar14 = (ulong)uVar23;
        }
        uVar15 = (uint)uVar14;
        if ((&DAT_1018562ac)[(long)DAT_101846ec0 * 0x40f2] != local_9ac) {
          if (-1 < (int)uVar15) {
            lVar11 = 0;
            if ((uint)(&DAT_1018562b4)[(long)DAT_101846ec0 * 0x40f2] < 2) {
              lVar11 = (long)(int)(&DAT_1018562b4)[(long)DAT_101846ec0 * 0x40f2];
            }
            if (*(int *)(lVar11 * 0x40 + DAT_1018450c8 + 0xc64c + uVar14 * 4) == 1)
            goto LAB_100aa2aa4;
            uVar23 = uVar15;
          }
          goto LAB_100aa2c36;
        }
LAB_100aa2aa4:
        uVar6 = 0xffff4422;
        if ((local_9ac != *local_9a8) && (uVar6 = 0xff33dd11, -1 < (int)uVar15)) {
          uVar22 = 7;
          if (*(uint *)(param_1 + 0x980) < 7) {
            uVar22 = (ulong)*(uint *)(param_1 + 0x980);
          }
          if ((*(int *)(uVar22 * 0x40 + DAT_1018450c8 + 0xc64c + uVar14 * 4) == 1) &&
             (*(char *)(DAT_1018450c8 + 0xdbcc) == '\0')) {
            FUN_100ab16ee(local_9a0,"ui_value_killed_teammate");
            lVar17 = FUN_100919c3a(&DAT_1014652a0,local_9a0);
            lVar11 = lVar17 + 8;
            if (*(long *)(lVar17 + 8) != 0) {
              lVar11 = *(long *)(lVar17 + 8);
            }
            ppppuVar13 = local_900[0];
            if (local_900[0] == (undefined8 ****)0x0) {
              ppppuVar13 = local_900;
            }
            FUN_1008ee48e(&local_648,0x200,lVar11,ppppuVar13);
            if (local_998 != local_988) {
              _free(local_998);
            }
            FUN_100ab16ee(local_9a0,&local_648);
            local_9bc = 0xff881100;
            FUN_100a1fcde(local_9a0,&local_9bc,0);
            if (local_998 != local_988) {
              _free(local_998);
            }
            uVar6 = 0xff881100;
          }
        }
      }
      local_648 = CONCAT44(local_648._4_4_,uVar6);
      FUN_100a2020e(&local_870,&local_648,0);
      if (local_900[0] != local_8f0) {
        _free(local_900[0]);
      }
      if (local_868 != local_858) {
        _free(local_868);
      }
      uVar15 = *(uint *)(DAT_1018450c8 + 0xd0);
      lVar11 = DAT_1018450c8;
    }
    fVar25 = 0.0;
    if (-1 < (int)uVar15) {
      cVar5 = FUN_100a738a4((ulong)(uVar15 & 0xf) * 0x94a0 +
                            *(long *)(*(long *)(lVar11 + 0x28) + (ulong)(uVar15 >> 4) * 8),param_1);
      fVar25 = 0.0;
      if (cVar5 != '\0') {
        uVar8 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
        iVar7 = FUN_10090fe2c(uVar8,10);
        fVar25 = (float)iVar7 * 0.04 + 0.25;
        lVar11 = DAT_1018450c8;
      }
    }
    if ((*(byte *)(lVar11 + 0xd77c) & 1) == 0) {
      uVar14 = *(ulong *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                         (long)*(int *)(param_1 + 0x2d0) * 0x1070);
      uVar6 = 5;
      if ((-1 < (char)uVar14) &&
         ((((*(int *)(param_1 + 0x2d0) < 0 || (*(int *)(param_1 + 0x9174) == 2)) ||
           ((uVar14 & 0x10) != 0)) ||
          (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
          (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <= fVar25))))
      goto LAB_100aa2eac;
      _DAT_10145d648 = 0;
    }
    else {
LAB_100aa2eac:
      uVar6 = 4;
      _DAT_10145d648 = 1;
    }
    *(undefined4 *)(param_1 + 0x34) = uVar6;
    _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
    _DAT_10145d640 = (long)(int)local_9ac;
    DAT_10145d678 = 0;
    lVar11 = (long)*(int *)(lVar11 + 0xc858) * 0x208;
    if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar11)) {
      piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar11);
      lVar17 = 0;
      lVar11 = 0;
      do {
        FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar17,0xffffffe6);
        lVar11 = lVar11 + 1;
        lVar17 = lVar17 + 400;
      } while (lVar11 < *piVar1);
      if (0 < DAT_10145d678) {
        *(uint *)(param_1 + 0x34) = DAT_10145d678 == 1 | 4;
      }
    }
    *(undefined8 *)(param_1 + 0x9288) = 0;
    *(undefined4 *)(param_1 + 0x9364) = 3;
    *(undefined8 *)(param_1 + 0x92d8) = (&DAT_101843d90)[*(int *)(param_1 + 0x92d0)];
    *(undefined4 *)(param_1 + 0x936c) = *(undefined4 *)(param_1 + 0x120);
    *(undefined1 *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 0xa8) = 1;
    if (((long)param_9 < 0) ||
       (fVar25 = *(float *)(*(long *)(DAT_102826208 + 0x98 + (long)param_9 * 0x148) + 0x140),
       fVar25 < 0.01)) {
      fVar25 = 0.5;
    }
    *(long *)(param_1 + 0x9408) =
         (&DAT_101843d90)[*(int *)(param_1 + 0x9400)] - (long)(int)(fVar25 * -100000.0);
    FUN_100a861cc(param_1);
    uVar23 = *(uint *)(param_1 + 0x120);
    if ((-1 < (int)uVar23) && ((int)uVar23 < *(int *)(DAT_1018450c8 + 0xc))) {
      lVar11 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar23 >> 4) * 8);
      lVar17 = (ulong)(uVar23 & 0xf) * 0x94a0;
      if (*(int *)(lVar11 + 8 + lVar17) != 0) {
        *(undefined4 *)(lVar11 + 0x9474 + lVar17) = 0;
        *(undefined4 *)(lVar11 + 0xacc + lVar17) = 0;
        *(undefined4 *)(lVar11 + 0xac0 + lVar17) = 0x41200000;
        *(undefined8 *)(lVar11 + 0xab8 + lVar17) =
             (&DAT_101843d90)[*(int *)(lVar11 + 0xab0 + lVar17)];
        *(undefined4 *)(lVar11 + 0x937c + lVar17) = 1;
        *(undefined8 *)(lVar11 + 0x92d8 + lVar17) =
             (&DAT_101843d90)[*(int *)(lVar11 + 0x92d0 + lVar17)];
      }
    }
    if ((DAT_101464ca8 == 1) || ((*(byte *)(param_1 + 0x9128) & 0x20) == 0)) {
      local_648 = local_648 & 0xffffffffffffff00;
      FUN_100a77872(param_1,&local_648,0);
    }
    if (*(char *)(param_1 + 0x138) != '\0') {
      *(undefined1 *)(param_1 + 0x138) = 0;
    }
    local_648 = local_648 & 0xffffffff00000000;
    FUN_100a764e6(param_1,&local_648,&param_9);
    FUN_100a861cc(param_1);
  }
  *(undefined8 *)(param_1 + 0x9328) = (&DAT_101843d90)[*(int *)(param_1 + 0x9320)];
  if ((((*(int *)(param_1 + 0x91b4) < 0) || (DAT_101465184 <= DAT_1014b3810)) ||
      (*(long *)(param_1 + 0xa38) == 0)) || (*(long *)(*(long *)(param_1 + 0xa38) + 0x338) == 0))
  goto LAB_100aa177c;
  *(int *)(param_1 + 0x93a4) = *(int *)(param_1 + 0x91b4);
  *(undefined4 *)(param_1 + 0x93b8) = 0;
  *(undefined8 *)(param_1 + 0x93a8) = *(undefined8 *)(param_1 + 0x91b8);
  *(undefined8 *)(param_1 + 0x93b0) = *(undefined8 *)(param_1 + 0x91c0);
  fVar25 = *(float *)(param_1 + 0x93a8);
  fVar26 = (float)*(undefined8 *)(param_1 + 0x93ac);
  fVar28 = (float)((ulong)*(undefined8 *)(param_1 + 0x93ac) >> 0x20);
  fVar27 = SQRT(fVar28 * fVar28 + fVar25 * fVar25 + fVar26 * fVar26);
  if (fVar27 <= 1e-10) {
    *(undefined8 *)(param_1 + 0x93a8) = 0x3f80000000000000;
    *(undefined4 *)(param_1 + 0x93b0) = 0x3e4ccccd;
    fVar28 = 0.2;
    fVar25 = 0.0;
    fVar26 = 1.0;
  }
  else {
    fVar27 = 1.0 / fVar27;
    fVar25 = fVar25 * fVar27;
    *(float *)(param_1 + 0x93a8) = fVar25;
    fVar26 = fVar26 * fVar27;
    *(float *)(param_1 + 0x93ac) = fVar26;
    fVar28 = fVar28 * fVar27 + 0.2;
    *(float *)(param_1 + 0x93b0) = fVar28;
    fVar27 = -0.1;
    if (-0.1 <= fVar28) {
      fVar27 = 0.5;
      if (fVar28 <= 0.5) goto LAB_100aa325f;
    }
    *(float *)(param_1 + 0x93b0) = fVar27;
    fVar28 = fVar27;
  }
LAB_100aa325f:
  if ((1.0 < *(float *)(param_1 + 0x2f8)) &&
     ((float)((ulong)*(undefined8 *)(param_1 + 0x91bc) >> 0x20) *
      (float)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20) +
      *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x91b8) +
      (float)*(undefined8 *)(param_1 + 0x91bc) * (float)*(undefined8 *)(param_1 + 0x18) < -0.5)) {
    *(float *)(param_1 + 0x93a8) = fVar25 * 1.5;
    *(float *)(param_1 + 0x93ac) = fVar26 * 1.5;
    *(float *)(param_1 + 0x93b0) = fVar28 * 1.5;
  }
  *(long *)(param_1 + 0x9408) = (&DAT_101843d90)[*(int *)(param_1 + 0x9400)] + 100;
  *(undefined4 *)(param_1 + 0x91b4) = 0xffffffff;
LAB_100aa177c:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

