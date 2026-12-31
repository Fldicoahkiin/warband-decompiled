// Agent::tick(float)  macOS 0x100a981c2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a981c2(float param_1,long param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  char cVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  long *plVar18;
  undefined4 *puVar19;
  ulong uVar20;
  long *plVar21;
  undefined8 *puVar22;
  long *plVar23;
  long *plVar24;
  float *pfVar25;
  int *piVar26;
  byte bVar27;
  int iVar28;
  uint uVar29;
  ulong uVar30;
  long *plVar31;
  int *piVar32;
  int iVar33;
  long lVar34;
  long lVar35;
  uint *puVar36;
  undefined8 *puVar37;
  void *pvVar38;
  void *pvVar39;
  long lVar40;
  uint uVar41;
  undefined1 *puVar42;
  bool bVar43;
  long lVar44;
  ulong uVar45;
  size_t sVar46;
  uint uVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar51;
  undefined1 auVar52 [12];
  undefined1 auVar53 [12];
  undefined4 uVar50;
  undefined1 auVar54 [16];
  undefined8 extraout_XMM0_Qb;
  float fVar55;
  undefined1 auVar56 [12];
  undefined1 auVar57 [12];
  undefined1 auVar58 [12];
  undefined1 auVar59 [12];
  float fVar60;
  undefined1 auVar61 [12];
  float fVar65;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar66;
  undefined1 auVar67 [12];
  undefined1 auVar68 [12];
  undefined1 auVar69 [12];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  undefined1 auVar79 [12];
  long *local_1248;
  long local_1240;
  undefined8 local_1238;
  ulong local_1230;
  undefined1 local_1228 [16];
  undefined8 *local_1210;
  float local_1208;
  float local_1204;
  long local_1200;
  undefined1 local_11f8 [16];
  ulong local_11e8;
  ulong local_11e0;
  undefined8 local_11d8;
  ulong local_11d0;
  undefined1 local_11c8 [16];
  float local_11ac;
  undefined1 local_11a8 [16];
  float local_1190;
  float local_118c;
  long *local_1188;
  undefined1 local_1178 [4];
  undefined1 auStack_1174 [4];
  undefined8 uStack_1170;
  long *local_1168;
  long *plStack_1160;
  undefined8 local_1158;
  uint *local_1148;
  float local_113c;
  undefined1 local_1138 [16];
  undefined1 local_1128 [16];
  long *local_1110;
  undefined8 local_1108;
  undefined4 uStack_1100;
  undefined4 uStack_10fc;
  undefined8 local_10f8;
  float fStack_10f0;
  float fStack_10ec;
  undefined8 local_10e8;
  long *plStack_10e0;
  ulong local_10d8;
  undefined8 local_10d0;
  undefined8 local_10c8;
  ulong local_10c0;
  float local_10b8;
  undefined4 uStack_10b4;
  undefined4 uStack_10b0;
  undefined4 local_10ac;
  ulong local_10a8;
  undefined8 local_10a0;
  undefined1 local_1098;
  undefined2 local_1097;
  undefined4 local_1074;
  undefined4 local_106c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_1190 = param_1;
  if ((*(int *)(param_2 + 0xc) == *(int *)(DAT_1018450c8 + 0x1a)) ||
     ((*(int *)(param_2 + 0x2c) == 1 &&
      (*(int *)(param_2 + 0x124) == *(int *)(DAT_1018450c8 + 0x1a))))) {
    if ((DAT_101464ca8 == 1) &&
       (iVar28 = (int)DAT_101843da0 - (int)_DAT_102822398, DAT_102822408 < iVar28)) {
      local_1190 = ((float)DAT_102822408 / (float)iVar28) * param_1;
    }
    iVar28 = (*(int *)((long)DAT_1018450c8 + 0x53bd4) + *(int *)(DAT_1018450c8 + 0xa77a)) % 0x400;
    iVar33 = iVar28 + 0x3ff;
    *(float *)((long)DAT_1018450c8 +
              (long)(int)(iVar33 - (iVar28 + 0x3ff + ((uint)(iVar33 >> 0x1f) >> 0x16) & 0xfffffc00))
              * 0x118 + 0xdbfc) = local_1190;
  }
  local_11ac = param_1;
  local_113c = param_1;
  if (*(int *)(param_2 + 0x9364) == 4) {
    puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
    if ((1 < DAT_101464ca8) &&
       (puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8),
       30.0 < (float)((&DAT_101843d90)[*(int *)(param_2 + 0x92d0)] - *(long *)(param_2 + 0x92d8)) /
              100000.0)) {
      local_10f8._0_4_ = (float)CONCAT31(local_10f8._1_3_,1);
      FUN_100a11e32();
      puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
    }
    goto LAB_100a9d1f3;
  }
  if ((*(int *)(param_2 + 0x28) != -1) &&
     (((*(byte *)(param_2 + 0x9476) & 4) == 0 || (cVar13 = FUN_100a8719a(param_2), cVar13 == '\0')))
     ) {
    *(undefined8 *)(param_2 + 0x1c8) = (&DAT_101843d90)[*(int *)(param_2 + 0x1c0)];
    local_10f8._0_4_ = -NAN;
    FUN_100a9dfd0(param_2);
  }
  local_1148 = (uint *)(param_2 + 0xc);
  if ((DAT_101464ca8 != 1) &&
     (0.0 <= (float)((&DAT_101843d90)[*(int *)(param_2 + 0x1c0)] - *(long *)(param_2 + 0x1c8)) /
             100000.0)) {
    uVar17 = *(uint *)(param_2 + 0x28);
    lVar34 = (long)(int)uVar17;
    if (lVar34 != -1) {
      *(undefined8 *)(param_2 + 0x1c8) = (&DAT_101843d90)[*(int *)(param_2 + 0x1c0)];
      uVar47 = *(uint *)(param_2 + 0xc);
      _DAT_10145d638 = (long)(int)uVar47;
      lVar35 = (long)*(int *)(*(long *)(DAT_1018450c8[0x1b36] + (ulong)(uVar17 >> 4) * 8) + 0x1b8 +
                             (ulong)(uVar17 & 0xf) * 0x2b8) * 0x118;
      _DAT_10145d640 = lVar34;
      if (0 < *(int *)(DAT_1028261f8 + 0x100 + lVar35)) {
        piVar26 = (int *)(DAT_1028261f8 + 0x100 + lVar35);
        lVar35 = 0;
        lVar34 = 0;
        do {
          FUN_100ae6ea2(*(long *)(piVar26 + 2) + lVar35,0xffffffd4);
          lVar34 = lVar34 + 1;
          lVar35 = lVar35 + 0xc0;
        } while (lVar34 < *piVar26);
        uVar47 = *local_1148;
      }
      puVar22 = DAT_1018450c8;
      *(undefined4 *)(param_2 + 0x28) = 0xffffffff;
      if (uVar47 == *(uint *)(puVar22 + 0x1a)) {
        DAT_1028220a8 = 0xbf800000;
      }
    }
  }
  if (*(char *)(param_2 + 0x9390) != '\0') {
    FUN_100a861cc(param_2);
    *(undefined1 *)(param_2 + 0x9390) = 0;
  }
  fVar49 = *(float *)(param_2 + 0x54);
  fVar65 = (float)*(undefined8 *)(param_2 + 0x58);
  fVar48 = (float)((ulong)*(undefined8 *)(param_2 + 0x58) >> 0x20);
  fVar60 = SQRT(fVar48 * fVar48 + fVar49 * fVar49 + fVar65 * fVar65);
  if ((5.0 < fVar60) || ((fVar60 == 0.0 && (!NAN(fVar60))))) {
    *(undefined8 *)(param_2 + 0x54) = 0;
    *(undefined4 *)(param_2 + 0x5c) = 0;
    *(undefined4 *)(param_2 + 100) = 0;
    auVar74 = ZEXT816(0);
  }
  else {
    if (*(int *)(param_2 + 0x2c) == 1) {
      fVar66 = (local_113c * 5.0 + *(float *)(param_2 + 100)) / fVar60;
      if (local_113c <= fVar66) {
        fVar66 = local_113c;
      }
    }
    else {
      fVar55 = local_113c * 3.0;
      fVar66 = (*(float *)(param_2 + 100) + fVar55) / fVar60;
      if (fVar55 <= fVar66) {
        fVar66 = fVar55;
      }
    }
    *(float *)(param_2 + 100) = fVar60 * fVar66;
    fVar66 = 1.0 - fVar66;
    *(float *)(param_2 + 0x54) = fVar49 * fVar66;
    auVar74._0_4_ = fVar48 * fVar66;
    auVar74._4_4_ = fVar48;
    auVar74._8_8_ = 0;
    *(float *)(param_2 + 0x58) = fVar66 * fVar65;
    *(float *)(param_2 + 0x5c) = auVar74._0_4_;
    if ((*(byte *)(param_2 + 0x134) & 1) != 0) {
      if ((((-1 < *(int *)(*(long *)(param_2 + 0x370) + 0x10)) && (*(int *)(param_2 + 0x378) < 1))
          && (plVar18 = (long *)FUN_10090cc2a(*DAT_1018450c8), plVar18 != (long *)0x0)) &&
         ((cVar13 = (**(code **)(*plVar18 + 0x90))(plVar18), 0.0 < local_113c && (cVar13 != '\0'))))
      {
        *(undefined4 *)(param_2 + 0x5c) = 0;
      }
      fVar49 = *(float *)(param_2 + 0x5c);
      auVar74 = ZEXT416((uint)fVar49);
      fVar48 = (float)*(undefined8 *)(param_2 + 0x54);
      fVar65 = (float)((ulong)*(undefined8 *)(param_2 + 0x54) >> 0x20);
      fVar65 = fVar65 * fVar65;
      fVar48 = fVar65 + fVar48 * fVar48;
      if (fVar48 < fVar49 * fVar49) {
        fVar49 = SQRT(fVar48) * *(float *)(&DAT_100b48018 + (ulong)(0.0 < fVar49) * 4);
        *(float *)(param_2 + 0x5c) = fVar49;
        auVar74._4_4_ = fVar65;
        auVar74._0_4_ = fVar49;
        auVar74._8_8_ = 0;
      }
    }
  }
  fVar65 = local_113c * -10.0 + 1.0;
  fVar49 = 0.0;
  if (0.0 <= fVar65) {
    fVar49 = fVar65;
  }
  *(float *)(param_2 + 0x74) = *(float *)(param_2 + 0x74) * fVar49;
  *(float *)(param_2 + 0x78) = *(float *)(param_2 + 0x78) * fVar49;
  *(float *)(param_2 + 0x7c) = fVar49 * *(float *)(param_2 + 0x7c);
  *(float *)(param_2 + 0x360) = *(float *)(param_2 + 0x360) - local_113c;
  if ((DAT_101464ca8 == 1) && (0.0001 < *(float *)(param_2 + 0x9410))) {
    auVar73._4_12_ = auVar74._4_12_;
    fVar49 = ((float)*(undefined8 *)(param_2 + 0x54) + (float)*(undefined8 *)(param_2 + 0x44)) -
             (float)*(undefined8 *)(param_2 + 0x9100);
    fVar65 = ((float)((ulong)*(undefined8 *)(param_2 + 0x54) >> 0x20) +
             (float)((ulong)*(undefined8 *)(param_2 + 0x44) >> 0x20)) -
             (float)((ulong)*(undefined8 *)(param_2 + 0x9100) >> 0x20);
    auVar73._0_4_ = (auVar74._0_4_ + *(float *)(param_2 + 0x4c)) - *(float *)(param_2 + 0x9108);
    if (-1 < *(int *)(*(long *)(param_2 + 0x370) + 0x10)) {
      local_1108 = (int *)CONCAT44(fVar65,fVar49);
      uStack_1100 = 0;
      uStack_10fc = 0;
      local_11f8 = auVar73;
      plVar18 = (long *)FUN_10090cc2a(*DAT_1018450c8);
      if ((plVar18 == (long *)0x0) ||
         (cVar13 = (**(code **)(*plVar18 + 0x90))(plVar18), cVar13 == '\0')) {
        auVar73 = local_11f8;
        fVar49 = (float)local_1108;
        fVar65 = local_1108._4_4_;
      }
      else {
        auVar73 = local_11f8;
        fVar49 = (float)local_1108;
        fVar65 = local_1108._4_4_;
        if (0.0 < *(float *)(param_2 + 0x9410)) {
          fVar49 = *(float *)((long)plVar18 + 0x17c);
          fVar65 = *(float *)(plVar18 + 0x30);
          fVar48 = *(float *)((long)plVar18 + 0x184);
          if ((((fVar49 != 1.0) || (NAN(fVar49))) || (fVar65 != 1.0)) || (NAN(fVar65))) {
LAB_100a9875e:
            auVar54._4_4_ = fVar65;
            auVar54._0_4_ = fVar49;
            auVar54._8_8_ = 0;
            auVar74 = divps(_DAT_100b4c9a0,auVar54);
            fVar48 = 1.0 / fVar48;
            fVar66 = auVar74._0_4_;
            fVar55 = auVar74._4_4_;
            fVar60 = *(float *)(param_2 + 0x44) - *(float *)(plVar18 + 0xb);
            fVar49 = (float)*(undefined8 *)(param_2 + 0x48) -
                     (float)*(undefined8 *)((long)plVar18 + 0x5c);
            fVar65 = (float)((ulong)*(undefined8 *)(param_2 + 0x48) >> 0x20) -
                     (float)((ulong)*(undefined8 *)((long)plVar18 + 0x5c) >> 0x20);
            fVar75 = fVar65 * *(float *)(plVar18 + 6) * fVar66 +
                     fVar49 * *(float *)((long)plVar18 + 0x2c) * fVar66 +
                     fVar60 * *(float *)(plVar18 + 5) * fVar66;
            fVar77 = fVar65 * *(float *)(plVar18 + 8) * fVar55 +
                     fVar49 * *(float *)((long)plVar18 + 0x3c) * fVar55 +
                     fVar60 * *(float *)(plVar18 + 7) * fVar55;
            fVar49 = fVar65 * (float)((ulong)*(undefined8 *)((long)plVar18 + 0x4c) >> 0x20) * fVar48
                     + fVar60 * *(float *)(plVar18 + 9) * fVar48 +
                       fVar49 * (float)*(undefined8 *)((long)plVar18 + 0x4c) * fVar48;
            fVar65 = fVar49 * (float)plVar18[0x11] * fVar48 +
                     (float)plVar18[0xf] * fVar55 * fVar77 + fVar75 * fVar66 * (float)plVar18[0xd] +
                     (float)plVar18[0x13];
            fVar60 = fVar49 * (float)((ulong)plVar18[0x11] >> 0x20) * fVar48 +
                     (float)((ulong)plVar18[0xf] >> 0x20) * fVar55 * fVar77 +
                     fVar75 * fVar66 * (float)((ulong)plVar18[0xd] >> 0x20) +
                     (float)((ulong)plVar18[0x13] >> 0x20);
            fVar49 = fVar49 * fVar48 * *(float *)(plVar18 + 0x12) +
                     *(float *)(plVar18 + 0x10) * fVar55 * fVar77 +
                     fVar75 * *(float *)(plVar18 + 0xe) * fVar66;
          }
          else {
            fVar65 = 1.0;
            if ((fVar48 != 1.0) || (NAN(fVar48))) goto LAB_100a9875e;
            auVar79 = FUN_1008fe6c8(plVar18 + 5,param_2 + 0x44);
            fVar66 = auVar79._8_4_;
            fVar48 = auVar79._4_4_;
            fVar49 = auVar79._0_4_;
            fVar65 = (float)plVar18[0x13] +
                     fVar66 * (float)plVar18[0x11] +
                     (float)plVar18[0xf] * fVar48 + fVar49 * (float)plVar18[0xd];
            fVar60 = (float)((ulong)plVar18[0x13] >> 0x20) +
                     fVar66 * (float)((ulong)plVar18[0x11] >> 0x20) +
                     (float)((ulong)plVar18[0xf] >> 0x20) * fVar48 +
                     fVar49 * (float)((ulong)plVar18[0xd] >> 0x20);
            fVar49 = *(float *)(plVar18 + 0x12) * fVar66 +
                     *(float *)(plVar18 + 0x10) * fVar48 + *(float *)(plVar18 + 0xe) * fVar49;
          }
          auVar73._4_12_ = local_11f8._4_12_;
          auVar73._0_4_ =
               local_11f8._0_4_ -
               ((fVar49 + *(float *)(plVar18 + 0x14)) - *(float *)(param_2 + 0x4c));
          fVar49 = (float)local_1108 - (fVar65 - (float)*(undefined8 *)(param_2 + 0x44));
          fVar65 = local_1108._4_4_ -
                   (fVar60 - (float)((ulong)*(undefined8 *)(param_2 + 0x44) >> 0x20));
        }
      }
    }
    fVar48 = SUB124(ZEXT812(0x3f800000),0) / *(float *)(param_2 + 0x9410);
    fVar60 = fVar48 * auVar73._0_4_;
    if (ABS(fVar48 * fVar65 + fVar48 * fVar49 + fVar60) < 500.0) {
      fVar66 = *(float *)(param_2 + 0x9410) * 10.0;
      if (1.0 <= fVar66) {
        fVar66 = 1.0;
      }
      fVar55 = 1.0 - fVar66;
      auVar79._4_8_ = SUB128(ZEXT812(0x3f800000),4);
      auVar79._0_4_ = fVar60 * fVar66 + fVar55 * *(float *)(param_2 + 0x9118);
      *(ulong *)(param_2 + 0x9110) =
           CONCAT44(fVar48 * fVar65 * fVar66 +
                    fVar55 * (float)((ulong)*(undefined8 *)(param_2 + 0x9110) >> 0x20),
                    fVar48 * fVar49 * fVar66 + fVar55 * (float)*(undefined8 *)(param_2 + 0x9110));
      *(long *)(param_2 + 0x9118) = auVar79._0_8_;
    }
    *(ulong *)(param_2 + 0x9100) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x54) >> 0x20) +
                  (float)((ulong)*(undefined8 *)(param_2 + 0x44) >> 0x20),
                  (float)*(undefined8 *)(param_2 + 0x54) + (float)*(undefined8 *)(param_2 + 0x44));
    *(ulong *)(param_2 + 0x9108) =
         (ulong)(uint)(*(float *)(param_2 + 0x4c) + *(float *)(param_2 + 0x5c));
  }
  local_11f8._0_8_ = param_2 + 0x9454;
  local_1210 = (undefined8 *)(param_2 + 0x9458);
  fVar49 = *(float *)(param_2 + 0x844);
  puVar19 = (undefined4 *)(*(long *)(*(long *)(*(long *)(param_2 + 0xa38) + 0x338) + 0x70) + 0xb8);
  lVar34 = 0x814;
  do {
    fVar65 = (float)puVar19[-0x26];
    if (((1.0 <= fVar65) && (puVar19[-1] != 0x14)) && (fVar65 = 1.0, puVar19[-1] == 0x16)) {
      *puVar19 = 0;
      fVar65 = 1.0;
    }
    *(float *)(param_2 + lVar34) = fVar65;
    puVar19 = puVar19 + 0x38;
    lVar34 = lVar34 + 0x30;
  } while (lVar34 != 0x874);
  uVar20 = (ulong)*(int *)(param_2 + 0x828);
  puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
  if (-1 < (long)uVar20) {
    uVar30 = (ulong)*(int *)(param_2 + 0x830);
    puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
    if ((-1 < (long)uVar30) &&
       (puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8),
       (*(byte *)(*(long *)(**(long **)(param_2 + 0x858) + 0x98 + uVar20 * 0x148) + 5 +
                 uVar30 * 0x148) & 2) != 0)) {
      fVar65 = *(float *)(param_2 + 0x844);
      puVar1 = (undefined4 *)(param_2 + 0x9388);
      lVar34 = 0;
      local_1108 = (int *)CONCAT44(local_1108._4_4_,fVar49);
      local_1138._0_4_ = fVar65;
      do {
        iVar28 = (int)uVar20;
        fVar48 = *(float *)((long)(int)uVar30 * 0x148 +
                            *(long *)(DAT_102826208 + 0x98 + (long)iVar28 * 0x148) + 8 + lVar34 * 4)
        ;
        if (fVar49 <= fVar48) {
          if (fVar48 < fVar65) {
            local_10f8 = puVar1;
            if ((int)lVar34 == 1) {
              if (iVar28 - 0xb8U < 2) {
                *(undefined4 *)(param_2 + 0x9388) = 0xffffffff;
                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                local_10e8 = *(long **)(*(long *)(param_2 + 0xa38) + 0x98);
                plStack_10e0 = *(long **)(*(long *)(param_2 + 0xa38) + 0xa0);
                local_10d8 = (ulong)(uint)(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                           15817.0) * 0.4 + 0.8);
                auVar4._12_4_ = 0;
                auVar4._0_12_ = _auStack_1174;
                _local_1178 = auVar4 << 0x20;
                if (DAT_101465228 == 0) {
                  uVar50 = DAT_1028262d8;
LAB_100a98e03:
                  fStack_10ec = 0.0;
                  fStack_10f0 = -NAN;
                  FUN_100a451c0(uVar50,&local_10f8,local_1178);
                  fVar49 = (float)local_1108;
                  puVar19 = local_10f8;
                  fVar65 = (float)local_1138._0_4_;
                }
                else {
LAB_100a98df5:
                  fStack_10ec = 0.0;
                  fStack_10f0 = -NAN;
                  *puVar1 = 0xffffffff;
                  puVar19 = puVar1;
                }
              }
              else if (iVar28 == 0xb2) {
                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                puVar19 = (undefined4 *)0x0;
                local_10f8 = (undefined4 *)0x0;
                fStack_10f0 = -NAN;
                fStack_10ec = 0.0;
                local_10e8 = *(long **)(*(long *)(param_2 + 0xa38) + 0x98);
                plStack_10e0 = *(long **)(*(long *)(param_2 + 0xa38) + 0xa0);
                local_10d8 = (ulong)(uint)(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                           15817.0) * 0.2 + 0.9);
                auVar5._12_4_ = 0;
                auVar5._0_12_ = _auStack_1174;
                _local_1178 = auVar5 << 0x20;
                if (DAT_101465228 == 0) {
                  uVar50 = DAT_1028262dc;
                  goto LAB_100a98e03;
                }
              }
            }
            else if ((int)lVar34 == 0) {
              puVar19 = (undefined4 *)0x0;
              fStack_10f0 = -NAN;
              fStack_10ec = 0.0;
              local_10e8 = (long *)0x0;
              plStack_10e0 = (long *)0x0;
              local_10d8 = 0x3f800000;
              if (iVar28 < 199) {
                if (iVar28 - 0xb8U < 2) {
                  *(undefined4 *)(param_2 + 0x9388) = 0xffffffff;
                  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                  local_10e8 = *(long **)(*(long *)(param_2 + 0xa38) + 0x98);
                  plStack_10e0 = *(long **)(*(long *)(param_2 + 0xa38) + 0xa0);
                  uVar17 = DAT_1012c4b10;
                  goto LAB_100a98dde;
                }
                puVar19 = (undefined4 *)0x0;
                if (iVar28 == 0xb2) {
                  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                  local_10e8 = *(long **)(*(long *)(param_2 + 0xa38) + 0x98);
                  plStack_10e0 = *(long **)(*(long *)(param_2 + 0xa38) + 0xa0);
                  puVar19 = (undefined4 *)0x0;
                  fStack_10f0 = -NAN;
                  fStack_10ec = 0.0;
                  local_10d8 = (ulong)(uint)(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                             15817.0) * 0.2 + 0.9);
                  auVar7._12_4_ = 0;
                  auVar7._0_12_ = _auStack_1174;
                  _local_1178 = auVar7 << 0x20;
                  if (DAT_101465228 == 0) {
                    uVar50 = DAT_1028262e0;
                    local_10f8 = puVar19;
                    goto LAB_100a98e03;
                  }
                }
              }
              else if ((iVar28 == 199) || (iVar28 == 0x1d9)) {
                uVar17 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                local_10e8 = *(long **)(*(long *)(param_2 + 0xa38) + 0x98);
                plStack_10e0 = *(long **)(*(long *)(param_2 + 0xa38) + 0xa0);
                DAT_1012c4b10 = uVar17;
                *(undefined4 *)(param_2 + 0x9388) = 0xffffffff;
LAB_100a98dde:
                local_10d8 = (ulong)(uint)(((float)((uVar17 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                                           0.2 + 0.9);
                auVar6._12_4_ = 0;
                auVar6._0_12_ = _auStack_1174;
                _local_1178 = auVar6 << 0x20;
                if (DAT_101465228 != 0) goto LAB_100a98df5;
                uVar50 = DAT_1028262d4;
                goto LAB_100a98e03;
              }
            }
          }
        }
        if (lVar34 == 3) break;
        lVar34 = lVar34 + 1;
        uVar20 = (ulong)*(uint *)(param_2 + 0x828);
        uVar30 = (ulong)*(uint *)(param_2 + 0x830);
      } while( true );
    }
  }
  fVar49 = *(float *)(param_2 + 0x9230);
  *(float *)(param_2 + 0x9234) = fVar49;
  *(undefined4 *)(param_2 + 0x9230) = *(undefined4 *)(param_2 + 0x814);
  uVar20 = (ulong)*(int *)(param_2 + 0x7f8);
  if ((-1 < (long)uVar20) && (*(int *)(param_2 + 0x93a0) == 0)) {
    uVar30 = (ulong)*(int *)(param_2 + 0x800);
    uVar17 = *(uint *)(*(long *)(**(long **)(param_2 + 0x858) + 0x98 + uVar20 * 0x148) + 4 +
                      uVar30 * 0x148);
    if ((uVar17 & 0x300) != 0) {
      fVar65 = SQRT(*(float *)(param_2 + 0x2f8) * *(float *)(param_2 + 0x2f8) +
                    *(float *)(param_2 + 0x2f4) * *(float *)(param_2 + 0x2f4));
      local_1108 = (int *)CONCAT44(local_1108._4_4_,fVar65);
      local_1128._0_4_ = fVar65 + 10.0;
      lVar34 = 2;
      do {
        iVar28 = (int)uVar20;
        fVar65 = *(float *)((long)(int)uVar30 * 0x148 +
                            *(long *)(DAT_102826208 + 0x98 + (long)iVar28 * 0x148) + lVar34 * 4);
        if ((fVar49 <= fVar65) && (fVar65 < *(float *)(param_2 + 0x9230))) {
          if ((((uVar17 & 0x200) != 0) && (lVar34 == 2)) &&
             (((iVar28 - 0x1acU < 0xd && (iVar28 - 0x1acU != 0xb)) || (iVar28 - 0x238U < 2)))) {
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            local_10f8._0_4_ = 0.0;
            local_10f8._4_4_ = 0.0;
            puVar19 = (undefined4 *)0x0;
            fStack_10f0 = -NAN;
            fStack_10ec = 0.0;
            local_10e8 = *(long **)(*(long *)(param_2 + 0xa38) + 0x98);
            plStack_10e0 = *(long **)(*(long *)(param_2 + 0xa38) + 0xa0);
            local_10d8 = (ulong)(uint)(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0
                                       ) * 0.4 + 0.8);
            auVar8._12_4_ = 0;
            auVar8._0_12_ = _auStack_1174;
            _local_1178 = auVar8 << 0x20;
            if (DAT_101465228 == 0) {
              FUN_100a451c0(DAT_102826390,&local_10f8,local_1178);
              puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
            }
          }
          local_10f8._4_4_ = (float)((ulong)puVar19 >> 0x20);
          local_10f8._0_4_ = SUB84(puVar19,0);
          if ((uVar17 & 0x100) != 0) {
            if (*(float *)(DAT_1018450c8 + 0x1af4) <= *(float *)(param_2 + 0x4c)) {
              local_10f8._0_4_ = (float)((uint)(float)local_10f8 & 0xffffff00);
              FUN_100a83642(param_2,lVar34 + -2,&local_10f8);
LAB_100a99275:
              puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
            }
            else if (((int)lVar34 - 5U < 2) || (*(int *)(param_2 + 0x2c) == 0)) {
              fVar49 = (1.2 - (*(float *)(DAT_1018450c8 + 0x1af4) - *(float *)(param_2 + 0x4c))) *
                       0.3;
              auVar56 = ZEXT812(0x3f000000);
              if (fVar49 <= auVar56._0_4_) {
                auVar56._4_8_ = auVar56._4_8_;
                auVar56._0_4_ = fVar49;
              }
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              local_10f8._0_4_ = 0.0;
              local_10f8._4_4_ = 0.0;
              puVar19 = (undefined4 *)0x0;
              fStack_10f0 = -NAN;
              fStack_10ec = 0.0;
              local_10e8 = *(long **)(*(long *)(param_2 + 0xa38) + 0x98);
              plStack_10e0 = *(long **)(*(long *)(param_2 + 0xa38) + 0xa0);
              local_10d8 = (ulong)(uint)(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                         15817.0) * 0.1 +
                                        (float)(-(uint)(fVar49 < 0.0) & 0x3f733333 |
                                               ~-(uint)(fVar49 < 0.0) & (uint)(auVar56._0_4_ + 0.95)
                                               ));
              auVar9._12_4_ = 0;
              auVar9._0_12_ = _auStack_1174;
              _local_1178 = auVar9 << 0x20;
              if (DAT_101465228 == 0) {
                FUN_100a451c0(DAT_10282626c,&local_10f8,local_1178);
                goto LAB_100a99275;
              }
            }
                    /* WARNING (jumptable): Read-only address (ram,0x000100b4bf30) is written */
            if ((0.0 < (float)local_1108) && (*(long *)(param_2 + 0x960) != 0)) {
              if (*(float *)(DAT_1018450c8 + 0x1af4) < *(float *)(param_2 + 0x4c) ||
                  *(float *)(DAT_1018450c8 + 0x1af4) == *(float *)(param_2 + 0x4c)) {
                lVar35 = *(long *)(param_2 + 0x958);
                if ((lVar35 != 0) && (*(int *)(param_2 + 0x2c) == 1)) {
                  fVar49 = 0.0;
                  if ((5.5 < (float)local_1108) &&
                     ((*(long *)(param_2 + 0x370) != 0 &&
                      (fVar49 = 0.0, (*(byte *)(*(long *)(param_2 + 0x370) + 0xd) & 0x40) != 0)))) {
                    fVar49 = (float)local_1128._0_4_;
                  }
                  if (*(int *)(lVar35 + 0x1bc) != DAT_1037e04b4) {
                    fVar49 = fVar49 * 3.0;
                  }
                  iVar28 = (int)(fVar49 * 0.15);
                  if (0 < iVar28) {
                    *(byte *)(lVar35 + 0xfc) = *(byte *)(lVar35 + 0xfc) & 0xfe;
                    *(int *)(lVar35 + 0x1b4) = iVar28;
                    *(int *)(lVar35 + 0x1b0) = iVar28;
                    *(undefined4 *)(lVar35 + 0x1b8) = 0;
                  }
                }
              }
              else {
                local_10f8._0_4_ = 1.0;
                local_10f8._4_4_ = 0.0;
                fStack_10f0 = 0.0;
                local_10d8 = 0;
                local_10d0 = CONCAT44(local_10d0._4_4_,0x3f800000);
                local_10c0 = local_10c0 & 0xffffffff00000000;
                uVar20 = *(ulong *)(param_2 + 0x2f4);
                fVar49 = (float)uVar20;
                fVar65 = (float)(uVar20 >> 0x20);
                auVar62._0_4_ = SQRT(fVar65 * fVar65 + fVar49 * fVar49);
                local_1138 = _DAT_100b4bf30;
                if (0.0 < auVar62._0_4_) {
                  auVar62._4_4_ = auVar62._0_4_;
                  auVar62._8_8_ = 0;
                  auVar70._8_8_ = 0;
                  auVar70._0_8_ = uVar20;
                  local_1138 = divps(auVar70,auVar62);
                }
                local_10c8 = CONCAT44(*(float *)(&DAT_100b4d770 +
                                                (ulong)(*(int *)(param_2 + 0x2c) == 1) * 4) *
                                      local_1138._4_4_,
                                      *(float *)(&DAT_100b4d770 +
                                                (ulong)(*(int *)(param_2 + 0x2c) == 1) * 4) *
                                      local_1138._0_4_);
                fVar48 = SQRT(fVar65 * fVar65 + fVar49 * fVar49 + 0.0);
                if (fVar48 <= 1e-10) {
                  local_10e8 = (long *)0x3f80000000000000;
                  fVar48 = 0.0;
                }
                else {
                  fVar48 = 1.0 / fVar48;
                  local_10e8 = (long *)CONCAT44(fVar65 * fVar48,fVar49 * fVar48);
                  fVar48 = fVar48 * 0.0;
                }
                plStack_10e0 = (long *)CONCAT44((int)((ulong)plStack_10e0 >> 0x20),fVar48);
                FUN_100994f1a(&local_10f8);
                lVar35 = *(long *)(param_2 + 0x960);
                *(ulong *)(lVar35 + 0x180) = local_10c0;
                *(ulong *)(lVar35 + 0x178) = local_10c8;
                *(undefined8 *)(lVar35 + 0x170) = local_10d0;
                *(ulong *)(lVar35 + 0x168) = local_10d8;
                *(long **)(lVar35 + 0x160) = plStack_10e0;
                *(long **)(lVar35 + 0x158) = local_10e8;
                puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
                *(ulong *)(lVar35 + 0x150) = CONCAT44(fStack_10ec,fStack_10f0);
                *(undefined4 **)(lVar35 + 0x148) = puVar19;
                lVar35 = *(long *)(param_2 + 0x968);
                *(ulong *)(lVar35 + 0x180) = local_10c0;
                *(ulong *)(lVar35 + 0x178) = local_10c8;
                *(undefined8 *)(lVar35 + 0x170) = local_10d0;
                *(ulong *)(lVar35 + 0x168) = local_10d8;
                *(long **)(lVar35 + 0x160) = plStack_10e0;
                *(long **)(lVar35 + 0x158) = local_10e8;
                *(ulong *)(lVar35 + 0x150) = CONCAT44(fStack_10ec,fStack_10f0);
                *(ulong *)(lVar35 + 0x148) = CONCAT44(local_10f8._4_4_,(float)local_10f8);
                uVar20 = (ulong)(*(int *)(param_2 + 0x2c) == 1);
                fVar49 = *(float *)(&DAT_100b4d778 + uVar20 * 4) * (float)local_1108 +
                         *(float *)(&DAT_100b4d780 + uVar20 * 4);
                lVar35 = *(long *)(param_2 + 0x960);
                iVar28 = (int)(fVar49 * 0.5);
                *(uint *)(lVar35 + 0xfc) = *(uint *)(lVar35 + 0xfc) & 0xfffffffe;
                *(int *)(lVar35 + 0x1b4) = iVar28;
                *(int *)(lVar35 + 0x1b0) = iVar28;
                *(undefined4 *)(lVar35 + 0x1b8) = 0;
                lVar35 = *(long *)(param_2 + 0x968);
                iVar28 = (int)(fVar49 * 0.4);
                *(uint *)(lVar35 + 0xfc) = *(uint *)(lVar35 + 0xfc) & 0xfffffffe;
                *(int *)(lVar35 + 0x1b4) = iVar28;
                *(int *)(lVar35 + 0x1b0) = iVar28;
                *(undefined4 *)(lVar35 + 0x1b8) = 0;
                local_10c8 = CONCAT44(local_1138._4_4_ * 0.7 + local_10c8._4_4_,
                                      local_1138._0_4_ * 0.7 + (float)local_10c8);
                lVar35 = *(long *)(param_2 + 0x970);
                *(ulong *)(lVar35 + 0x180) = local_10c0;
                *(ulong *)(lVar35 + 0x178) = local_10c8;
                *(undefined8 *)(lVar35 + 0x170) = local_10d0;
                *(ulong *)(lVar35 + 0x168) = local_10d8;
                *(long **)(lVar35 + 0x160) = plStack_10e0;
                *(long **)(lVar35 + 0x158) = local_10e8;
                *(ulong *)(lVar35 + 0x150) = CONCAT44(fStack_10ec,fStack_10f0);
                *(ulong *)(lVar35 + 0x148) = CONCAT44(local_10f8._4_4_,(float)local_10f8);
                lVar35 = *(long *)(param_2 + 0x970);
                *(uint *)(lVar35 + 0xfc) = *(uint *)(lVar35 + 0xfc) & 0xfffffffe;
                *(undefined8 *)(lVar35 + 0x1b0) = 0x100000001;
                *(undefined4 *)(lVar35 + 0x1b8) = 0;
              }
            }
          }
        }
        if (lVar34 == 5) break;
        fVar49 = *(float *)(param_2 + 0x9234);
        uVar20 = (ulong)*(uint *)(param_2 + 0x7f8);
        uVar30 = (ulong)*(uint *)(param_2 + 0x800);
        lVar34 = lVar34 + 1;
      } while( true );
    }
  }
  if (*(int *)(param_2 + 0x124) == -1) {
    if (((*(int *)(param_2 + 0x2a8) == 1) && (DAT_101464ca8 != 1)) &&
       (0.0 <= (float)(long)((&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0x19b3)] -
                            DAT_1018450c8[0x19b4]) / 100000.0)) {
      DAT_103886c6c = 0;
      DAT_103886c68 = 0;
      *(undefined4 *)(param_2 + 0x8bf8) = 0;
      if (*(int *)(param_2 + 0x34) == 1) {
        fVar49 = local_11ac * -0.002 + *(float *)(param_2 + 0xa94);
        fVar49 = (float)(~-(uint)(1.0 < fVar49) & (uint)fVar49 |
                        (uint)(local_11ac * -0.05 + fVar49) & -(uint)(1.0 < fVar49));
        auVar57 = ZEXT812(0x3f000000);
        if (auVar57._0_4_ <= fVar49) {
          auVar57._4_8_ = auVar57._4_8_;
          auVar57._0_4_ = fVar49;
        }
        *(int *)(param_2 + 0xa94) = auVar57._0_4_;
        if (*(float *)(param_2 + 0xa80) < 9.0) {
          *(float *)(param_2 + 0xa80) = *(float *)(param_2 + 0xa80) + local_11ac;
        }
        fVar49 = (float)((&DAT_101843d90)[*(int *)(param_2 + 0xab0)] - *(long *)(param_2 + 0xab8)) /
                 100000.0;
        local_10f8 = puVar19;
        if (*(float *)(param_2 + 0xac0) <= fVar49 && fVar49 != *(float *)(param_2 + 0xac0)) {
          *(undefined8 *)(param_2 + 0xab8) = (&DAT_101843d90)[*(int *)(param_2 + 0xab0)];
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          fVar49 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
          *(float *)(param_2 + 0xac0) = fVar49 + fVar49 + 5.0;
          FUN_100a6fcae(param_2);
        }
        fVar49 = (float)((&DAT_101843d90)[*(int *)(param_2 + 0xaf8)] - *(long *)(param_2 + 0xb00)) /
                 100000.0;
        puVar19 = local_10f8;
        if (*(float *)(param_2 + 0xaf0) <= fVar49 && fVar49 != *(float *)(param_2 + 0xaf0)) {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          *(uint *)(param_2 + 0x903c) = DAT_1012c4b10 >> 0x10 & 0x7fff;
          FUN_100a78a94(param_2);
          *(undefined8 *)(param_2 + 0xb00) = (&DAT_101843d90)[*(int *)(param_2 + 0xaf8)];
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          *(float *)(param_2 + 0xaf0) =
               (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.5;
          puVar19 = local_10f8;
        }
        if (*(float *)(param_2 + 0xb18) <=
            (float)((&DAT_101843d90)[*(int *)(param_2 + 0xb08)] - *(long *)(param_2 + 0xb10)) /
            100000.0) {
          if ((*(byte *)(param_2 + 0xac8) & 1) == 0) {
            iVar28 = *(int *)(DAT_1018450c8 + 1);
            if (iVar28 < 1) {
              uVar17 = 0;
            }
            else {
              uVar17 = 0;
              do {
                if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8) + 8 +
                            (ulong)(uVar17 & 0xf) * 0x94a0) != 0) break;
                uVar17 = uVar17 + 1;
              } while ((int)uVar17 < iVar28);
            }
            if ((int)uVar17 < iVar28) {
              bVar14 = 0;
              local_10f8 = puVar19;
              do {
                cVar13 = FUN_100a77f54(param_2,uVar17,0x25,&local_10f8);
                if (cVar13 != '\0') {
                  bVar14 = *(byte *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8) + 0xac8
                                    + (ulong)(uVar17 & 0xf) * 0x94a0) & 1;
                }
                uVar17 = uVar17 + 1;
                iVar28 = *(int *)(DAT_1018450c8 + 1);
                if ((int)uVar17 < iVar28) {
                  do {
                    if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8) + 8 +
                                (ulong)(uVar17 & 0xf) * 0x94a0) != 0) break;
                    uVar17 = uVar17 + 1;
                  } while ((int)uVar17 < iVar28);
                }
              } while ((bVar14 == 0) && ((int)uVar17 < iVar28));
              puVar19 = local_10f8;
              if (bVar14 != 0) {
LAB_100a9a17f:
                *(byte *)(param_2 + 0xac8) = *(byte *)(param_2 + 0xac8) | 1;
                *(undefined4 *)(param_2 + 0xac0) = 0;
                goto LAB_100a9a192;
              }
            }
            if (iVar28 < 1) {
              uVar17 = 0;
            }
            else {
              uVar17 = 0;
              do {
                if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8) + 8 +
                            (ulong)(uVar17 & 0xf) * 0x94a0) != 0) break;
                uVar17 = uVar17 + 1;
              } while ((int)uVar17 < iVar28);
            }
            if ((int)uVar17 < iVar28) {
              do {
                local_10f8 = puVar19;
                cVar13 = FUN_100a77f54(param_2,uVar17,0x26,&local_10f8);
                puVar19 = local_10f8;
                if (cVar13 != '\0') {
                  cVar13 = FUN_100a73400(param_2,uVar17,0);
                  puVar19 = local_10f8;
                  if (cVar13 != '\0') goto LAB_100a9a17f;
                }
                uVar17 = uVar17 + 1;
                iVar28 = *(int *)(DAT_1018450c8 + 1);
                if ((int)uVar17 < iVar28) {
                  do {
                    if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8) + 8 +
                                (ulong)(uVar17 & 0xf) * 0x94a0) != 0) break;
                    uVar17 = uVar17 + 1;
                  } while ((int)uVar17 < iVar28);
                }
              } while ((int)uVar17 < iVar28);
            }
          }
LAB_100a9a192:
          *(undefined8 *)(param_2 + 0x8bf8) = 0;
          DAT_103886c70 = *(undefined4 *)(param_2 + 0x8c04);
          *(undefined4 *)(param_2 + 0x8c04) = 0;
          local_10f8 = puVar19;
          FUN_100a7c438(param_2);
          *(undefined8 *)(param_2 + 0xb10) = (&DAT_101843d90)[*(int *)(param_2 + 0xb08)];
          iVar28 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e8 +
                           (long)*(int *)(param_2 + 0x2d0) * 0x1070);
          uVar17 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          DAT_1012c4b10 = uVar17 * 0x343fd + 0x269ec3;
          fVar49 = (float)DAT_101465188;
          *(float *)(param_2 + 0xb18) =
               ((float)((uVar17 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.03 +
               fVar49 * 0.02 + 0.2 / (float)(iVar28 + 10) + 0.05;
          uVar50 = *(undefined4 *)(param_2 + 0x8c04);
          fVar49 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 +
                   fVar49 * 0.1 + 0.1;
          if (-1 < (long)*(int *)(param_2 + 0x2d0)) {
            fVar49 = fVar49 * (40.0 / ((float)iVar28 + 30.0));
          }
          fVar65 = (float)(long)DAT_101843da0;
          *(uint *)(param_2 + 0x8bf8) = *(uint *)(param_2 + 0x8bf8) | DAT_103886c68;
          *(uint *)(param_2 + 0x8bfc) = *(uint *)(param_2 + 0x8bfc) | DAT_103886c6c;
          plVar21 = *(long **)(param_2 + 0x8c10);
          plVar18 = *(long **)(param_2 + 0x8c18);
          sVar46 = (long)plVar18 - (long)plVar21;
          uVar20 = (long)sVar46 >> 3;
          lVar34 = uVar20 * 0x55 + -1;
          if (uVar20 == 0) {
            lVar34 = 0;
          }
          uVar30 = *(ulong *)(param_2 + 0x8c28);
          lVar35 = *(long *)(param_2 + 0x8c30);
          puVar19 = local_10f8;
          if (lVar34 == lVar35 + uVar30) {
            if (uVar30 < 0x55) {
              local_1138._0_4_ = fVar65;
              local_1108 = (int *)CONCAT44(local_1108._4_4_,fVar49);
              local_1128._0_4_ = uVar50;
              lVar34 = *(long *)(param_2 + 0x8c20) - (long)*(long **)(param_2 + 0x8c08);
              uVar30 = lVar34 >> 2;
              if (uVar20 < (ulong)(lVar34 >> 3)) {
                local_11a8._0_8_ = *(long *)(param_2 + 0x8c20);
                local_1188 = plVar18;
                local_1110 = *(long **)(param_2 + 0x8c08);
                plVar18 = operator_new(0xff0);
                if ((long *)local_11a8._0_8_ == local_1188) {
                  if (plVar21 == local_1110) {
                    if (local_1188 < (ulong)local_11a8._0_8_) {
                      if (uVar20 == 0) {
                        plVar23 = local_1188;
                        plVar21 = local_1188;
                      }
                      else {
                        plVar24 = local_1188 + -uVar20;
                        _memmove(plVar24,plVar21,sVar46);
                        plVar23 = *(long **)(param_2 + 0x8c18);
                        plVar21 = plVar24;
                      }
                      *(long **)(param_2 + 0x8c10) = plVar21;
                      *(long **)(param_2 + 0x8c18) = plVar23;
                    }
                    else {
                      uVar20 = 1;
                      if (uVar30 != 0) {
                        uVar20 = uVar30;
                      }
                      FUN_100a82fc0(&local_10f8,uVar20,uVar20 + 3 >> 2,param_2 + 0x8c20);
                      puVar19 = local_10f8;
                      plVar23 = *(long **)(param_2 + 0x8c10);
                      plVar21 = *(long **)(param_2 + 0x8c18);
                      if (plVar23 == plVar21) {
                        plVar24 = plVar23;
                      }
                      else {
                        lVar34 = -8 - (long)plVar23;
                        plVar24 = local_10e8;
                        do {
                          *plVar24 = *plVar23;
                          plVar23 = plVar23 + 1;
                          plVar24 = plVar24 + 1;
                        } while (plVar21 != plVar23);
                        plVar23 = *(long **)(param_2 + 0x8c18);
                        local_10e8 = (long *)((long)local_10e8 +
                                             ((long)plVar21 + lVar34 & 0xfffffffffffffff8U) + 8);
                        plVar24 = *(long **)(param_2 + 0x8c10);
                      }
                      pvVar38 = *(void **)(param_2 + 0x8c08);
                      plVar21 = (long *)CONCAT44(fStack_10ec,fStack_10f0);
                      local_10f8._0_4_ = SUB84(pvVar38,0);
                      local_10f8._4_4_ = (float)((ulong)pvVar38 >> 0x20);
                      *(undefined4 **)(param_2 + 0x8c08) = puVar19;
                      *(long **)(param_2 + 0x8c10) = plVar21;
                      fStack_10f0 = SUB84(plVar24,0);
                      fStack_10ec = (float)((ulong)plVar24 >> 0x20);
                      *(long **)(param_2 + 0x8c18) = local_10e8;
                      plVar31 = *(long **)(param_2 + 0x8c20);
                      *(long **)(param_2 + 0x8c20) = plStack_10e0;
                      local_10e8 = plVar23;
                      if (plVar23 != plVar24) {
                        local_10e8 = (long *)((~((long)plVar23 + (-8 - (long)plVar24)) &
                                              0xfffffffffffffff8U) + (long)plVar23);
                      }
                      plStack_10e0 = plVar31;
                      if (pvVar38 != (void *)0x0) {
                        operator_delete(pvVar38);
                        plVar21 = *(long **)(param_2 + 0x8c10);
                      }
                    }
                  }
                  plVar21[-1] = (long)plVar18;
                  pvVar38 = *(void **)(param_2 + 0x8c10);
                  plVar18 = *(long **)(param_2 + 0x8c18);
                  *(long *)(param_2 + 0x8c10) = (long)pvVar38 + -8;
                  lVar34 = *(long *)((long)pvVar38 + -8);
                  *(void **)(param_2 + 0x8c10) = pvVar38;
                  fVar65 = (float)local_1138._0_4_;
                  fVar49 = (float)local_1108;
                  uVar50 = local_1128._0_4_;
                  if (plVar18 == *(long **)(param_2 + 0x8c20)) {
                    pvVar39 = *(void **)(param_2 + 0x8c08);
                    if (pvVar38 < pvVar39 || (long)pvVar38 - (long)pvVar39 == 0) {
                      uVar30 = (long)*(long **)(param_2 + 0x8c20) - (long)pvVar39 >> 2;
                      uVar20 = 1;
                      if (uVar30 != 0) {
                        uVar20 = uVar30;
                      }
                      FUN_100a82fc0(&local_10f8,uVar20,uVar20 >> 2,param_2 + 0x8c20);
                      plVar21 = *(long **)(param_2 + 0x8c10);
                      plVar18 = *(long **)(param_2 + 0x8c18);
                      if (plVar21 == plVar18) {
                        plVar23 = plVar21;
                        plVar18 = local_10e8;
                      }
                      else {
                        lVar35 = -8 - (long)plVar21;
                        plVar23 = local_10e8;
                        do {
                          *plVar23 = *plVar21;
                          plVar21 = plVar21 + 1;
                          plVar23 = plVar23 + 1;
                        } while (plVar18 != plVar21);
                        plVar21 = *(long **)(param_2 + 0x8c18);
                        plVar23 = *(long **)(param_2 + 0x8c10);
                        plVar18 = (long *)((long)local_10e8 +
                                          ((long)plVar18 + lVar35 & 0xfffffffffffffff8U) + 8);
                      }
                      puVar19 = *(undefined4 **)(param_2 + 0x8c08);
                      *(undefined4 **)(param_2 + 0x8c08) = local_10f8;
                      *(ulong *)(param_2 + 0x8c10) = CONCAT44(fStack_10ec,fStack_10f0);
                      fStack_10f0 = SUB84(plVar23,0);
                      fStack_10ec = (float)((ulong)plVar23 >> 0x20);
                      *(long **)(param_2 + 0x8c18) = plVar18;
                      plVar24 = *(long **)(param_2 + 0x8c20);
                      *(long **)(param_2 + 0x8c20) = plStack_10e0;
                      local_10e8 = plVar21;
                      if (plVar21 != plVar23) {
                        local_10e8 = (long *)((~((long)plVar21 + (-8 - (long)plVar23)) &
                                              0xfffffffffffffff8U) + (long)plVar21);
                      }
                      plStack_10e0 = plVar24;
                      local_10f8 = puVar19;
                      if (puVar19 != (undefined4 *)0x0) {
                        operator_delete(puVar19);
                        plVar18 = *(long **)(param_2 + 0x8c18);
                      }
                    }
                    else {
                      lVar35 = (long)pvVar38 - (long)pvVar39 >> 3;
                      lVar35 = (lVar35 + 1) - (lVar35 + 1 >> 0x3f) >> 1;
                      pvVar39 = (void *)((long)pvVar38 + lVar35 * -8);
                      lVar44 = (long)plVar18 - (long)pvVar38 >> 3;
                      if (lVar44 != 0) {
                        _memmove(pvVar39,pvVar38,(long)plVar18 - (long)pvVar38);
                        pvVar38 = *(void **)(param_2 + 0x8c10);
                      }
                      plVar18 = (long *)((long)pvVar39 + lVar44 * 8);
                      *(long **)(param_2 + 0x8c18) = plVar18;
                      *(void **)(param_2 + 0x8c10) = (void *)((long)pvVar38 + lVar35 * -8);
                    }
                    fVar65 = (float)local_1138._0_4_;
                    fVar49 = (float)local_1108;
                    uVar50 = local_1128._0_4_;
                  }
                  *plVar18 = lVar34;
                }
                else {
                  plVar23 = local_1188;
                  uVar50 = local_1128._0_4_;
                  fVar65 = (float)local_1138._0_4_;
                  fVar49 = (float)local_1108;
                  if (local_1188 == (long *)local_11a8._0_8_) {
                    if (plVar21 < local_1110 || (long)plVar21 - (long)local_1110 == 0) {
                      uVar20 = 1;
                      if (uVar30 != 0) {
                        uVar20 = uVar30;
                      }
                      FUN_100a82fc0(&local_10f8,uVar20,uVar20 >> 2,param_2 + 0x8c20);
                      puVar19 = local_10f8;
                      plVar24 = *(long **)(param_2 + 0x8c10);
                      plVar21 = *(long **)(param_2 + 0x8c18);
                      if (plVar24 == plVar21) {
                        plVar31 = plVar24;
                        plVar23 = local_10e8;
                      }
                      else {
                        lVar34 = -8 - (long)plVar24;
                        plVar23 = local_10e8;
                        do {
                          *plVar23 = *plVar24;
                          plVar24 = plVar24 + 1;
                          plVar23 = plVar23 + 1;
                        } while (plVar21 != plVar24);
                        plVar24 = *(long **)(param_2 + 0x8c18);
                        plVar31 = *(long **)(param_2 + 0x8c10);
                        plVar23 = (long *)((long)local_10e8 +
                                          ((long)plVar21 + lVar34 & 0xfffffffffffffff8U) + 8);
                      }
                      pvVar38 = *(void **)(param_2 + 0x8c08);
                      local_10f8._0_4_ = SUB84(pvVar38,0);
                      local_10f8._4_4_ = (float)((ulong)pvVar38 >> 0x20);
                      *(undefined4 **)(param_2 + 0x8c08) = puVar19;
                      *(ulong *)(param_2 + 0x8c10) = CONCAT44(fStack_10ec,fStack_10f0);
                      fStack_10f0 = SUB84(plVar31,0);
                      fStack_10ec = (float)((ulong)plVar31 >> 0x20);
                      *(long **)(param_2 + 0x8c18) = plVar23;
                      plVar21 = *(long **)(param_2 + 0x8c20);
                      *(long **)(param_2 + 0x8c20) = plStack_10e0;
                      local_10e8 = plVar24;
                      if (plVar24 != plVar31) {
                        local_10e8 = (long *)((~((long)plVar24 + (-8 - (long)plVar31)) &
                                              0xfffffffffffffff8U) + (long)plVar24);
                      }
                      plStack_10e0 = plVar21;
                      if (pvVar38 != (void *)0x0) {
                        operator_delete(pvVar38);
                        plVar23 = *(long **)(param_2 + 0x8c18);
                      }
                      uVar50 = local_1128._0_4_;
                      fVar65 = (float)local_1138._0_4_;
                      fVar49 = (float)local_1108;
                    }
                    else {
                      lVar34 = (long)plVar21 - (long)local_1110 >> 3;
                      lVar34 = (lVar34 + 1) - (lVar34 + 1 >> 0x3f) >> 1;
                      local_11a8._0_8_ = -lVar34;
                      plVar23 = plVar21 + -lVar34;
                      local_1188 = plVar18;
                      if (uVar20 != 0) {
                        _memmove(plVar23,plVar21,sVar46);
                        plVar21 = *(long **)(param_2 + 0x8c10);
                      }
                      plVar23 = plVar23 + uVar20;
                      *(long **)(param_2 + 0x8c18) = plVar23;
                      *(long **)(param_2 + 0x8c10) = plVar21 + local_11a8._0_8_;
                      plVar18 = local_1188;
                      uVar50 = local_1128._0_4_;
                      fVar65 = (float)local_1138._0_4_;
                      fVar49 = (float)local_1108;
                    }
                  }
                  *plVar23 = (long)plVar18;
                }
                goto LAB_100a9a865;
              }
              uVar45 = 1;
              if (uVar30 != 0) {
                uVar45 = uVar30;
              }
              FUN_100a82fc0(local_1178,uVar45,uVar20,param_2 + 0x8c20);
              plVar21 = operator_new(0xff0);
              plVar18 = local_1168;
              if (local_1168 == plStack_1160) {
                if (uStack_1170 < _local_1178 || (long)uStack_1170 - (long)_local_1178 == 0) {
                  uVar30 = (long)plStack_1160 - (long)_local_1178 >> 2;
                  uVar20 = 1;
                  if (uVar30 != 0) {
                    uVar20 = uVar30;
                  }
                  FUN_100a82fc0(&local_10f8,uVar20,uVar20 >> 2,local_1158);
                  puVar19 = local_10f8;
                  plVar23 = plStack_1160;
                  auVar74 = _local_1178;
                  if (uStack_1170 == plVar18) {
                    plVar24 = local_10e8;
                    local_10e8 = plVar18;
                  }
                  else {
                    uVar20 = (long)plVar18 + (-8 - (long)uStack_1170);
                    plVar31 = uStack_1170;
                    plVar24 = local_10e8;
                    do {
                      *plVar24 = *plVar31;
                      plVar31 = plVar31 + 1;
                      plVar24 = plVar24 + 1;
                    } while (plVar18 != plVar31);
                    plVar18 = uStack_1170;
                    plVar24 = (long *)((long)local_10e8 + (uVar20 & 0xfffffffffffffff8) + 8);
                    local_10e8 = local_1168;
                  }
                  pvVar38 = _local_1178;
                  uStack_1170._4_4_ = fStack_10ec;
                  uStack_1170._0_4_ = fStack_10f0;
                  local_10f8._0_4_ = auVar74._0_4_;
                  local_10f8._4_4_ = auVar74._4_4_;
                  _local_1178 = (long *)puVar19;
                  fStack_10f0 = SUB84(plVar18,0);
                  fStack_10ec = (float)((ulong)plVar18 >> 0x20);
                  plStack_1160 = plStack_10e0;
                  plStack_10e0 = plVar23;
                  if (local_10e8 != plVar18) {
                    local_10e8 = (long *)((~((long)local_10e8 + (-8 - (long)plVar18)) &
                                          0xfffffffffffffff8U) + (long)local_10e8);
                  }
                  local_1168 = plVar24;
                  if (pvVar38 == (void *)0x0) {
                    local_10f8 = (undefined4 *)0x0;
                  }
                  else {
                    operator_delete(pvVar38);
                  }
                }
                else {
                  lVar34 = (long)uStack_1170 - (long)_local_1178 >> 3;
                  lVar34 = (lVar34 + 1) - (lVar34 + 1 >> 0x3f) >> 1;
                  pvVar38 = (void *)((long)uStack_1170 + lVar34 * -8);
                  lVar35 = (long)local_1168 - (long)uStack_1170 >> 3;
                  local_1188 = plVar21;
                  if (lVar35 != 0) {
                    _memmove(pvVar38,uStack_1170,(long)local_1168 - (long)uStack_1170);
                  }
                  uStack_1170 = (void *)((long)uStack_1170 + lVar34 * -8);
                  plVar21 = local_1188;
                  local_1168 = (long *)((long)pvVar38 + lVar35 * 8);
                }
              }
              *local_1168 = (long)plVar21;
              local_1168 = local_1168 + 1;
              plVar21 = *(long **)(param_2 + 0x8c18);
              plVar23 = plVar21;
              if (plVar21 != *(long **)(param_2 + 0x8c10)) {
                plVar18 = uStack_1170;
                do {
                  plVar21 = local_1168;
                  auVar12 = _local_1178;
                  if (plVar18 == _local_1178) {
                    if (local_1168 < plStack_1160) {
                      lVar34 = (long)plStack_1160 - (long)local_1168 >> 3;
                      lVar35 = (lVar34 + 1) - (lVar34 + 1 >> 0x3f) >> 1;
                      plVar21 = local_1168 + lVar35;
                      lVar34 = (long)local_1168 - (long)_local_1178 >> 3;
                      if (lVar34 != 0) {
                        plVar21 = plVar21 + -lVar34;
                        _memmove(plVar21,plVar18,(long)local_1168 - (long)_local_1178);
                      }
                      uStack_1170 = plVar21;
                      plVar18 = plVar21;
                      auVar12 = _local_1178;
                      local_1168 = local_1168 + lVar35;
                    }
                    else {
                      lVar34 = (long)plStack_1160 - (long)_local_1178 >> 2;
                      if (lVar34 == 0) {
                        lVar34 = 1;
                      }
                      FUN_100a82fc0(&local_10f8,lVar34,lVar34 + 3U >> 2,local_1158);
                      plVar18 = plStack_1160;
                      if (uStack_1170 == plVar21) {
                        plVar24 = local_10e8;
                        local_10e8 = plVar21;
                      }
                      else {
                        uVar20 = (long)plVar21 + (-8 - (long)uStack_1170);
                        plVar31 = uStack_1170;
                        plVar24 = local_10e8;
                        do {
                          *plVar24 = *plVar31;
                          plVar31 = plVar31 + 1;
                          plVar24 = plVar24 + 1;
                        } while (plVar21 != plVar31);
                        plVar21 = uStack_1170;
                        plVar24 = (long *)((long)local_10e8 + (uVar20 & 0xfffffffffffffff8) + 8);
                        local_10e8 = local_1168;
                      }
                      pvVar38 = _local_1178;
                      auVar12._8_4_ = fStack_10f0;
                      auVar12._0_8_ = local_10f8;
                      auVar12._12_4_ = fStack_10ec;
                      local_10f8._0_4_ = local_1178;
                      local_10f8._4_4_ = local_1178._4_4_;
                      fStack_10f0 = SUB84(plVar21,0);
                      fStack_10ec = (float)((ulong)plVar21 >> 0x20);
                      plStack_1160 = plStack_10e0;
                      plStack_10e0 = plVar18;
                      if (local_10e8 != plVar21) {
                        local_10e8 = (long *)((~((long)local_10e8 + (-8 - (long)plVar21)) &
                                              0xfffffffffffffff8U) + (long)local_10e8);
                      }
                      local_1168 = plVar24;
                      if (_local_1178 == (void *)0x0) {
                        plVar18 = auVar12._8_8_;
                        local_10f8 = (undefined4 *)0x0;
                      }
                      else {
                        _local_1178 = auVar12;
                        operator_delete(pvVar38);
                        plVar18 = uStack_1170;
                        auVar12 = _local_1178;
                      }
                    }
                  }
                  _local_1178 = auVar12;
                  plVar23 = plVar23 + -1;
                  plVar18[-1] = *plVar23;
                  plVar18 = (long *)((long)uStack_1170 + -8);
                  uStack_1170 = plVar18;
                } while (plVar23 != *(long **)(param_2 + 0x8c10));
                plVar21 = *(long **)(param_2 + 0x8c18);
              }
              plVar18 = local_1168;
              pvVar38 = *(void **)(param_2 + 0x8c08);
              *(long **)(param_2 + 0x8c08) = _local_1178;
              *(long **)(param_2 + 0x8c10) = uStack_1170;
              uStack_1170 = plVar23;
              _local_1178 = pvVar38;
              plVar24 = *(long **)(param_2 + 0x8c20);
              *(long **)(param_2 + 0x8c18) = local_1168;
              *(long **)(param_2 + 0x8c20) = plStack_1160;
              local_1168 = plVar21;
              if (plVar23 != plVar21) {
                local_1168 = (long *)((~((long)plVar21 + (-8 - (long)plVar23)) & 0xfffffffffffffff8U
                                      ) + (long)plVar21);
              }
              plStack_1160 = plVar24;
              if (pvVar38 != (void *)0x0) {
                operator_delete(pvVar38);
                plVar18 = *(long **)(param_2 + 0x8c18);
              }
              uVar50 = local_1128._0_4_;
              fVar65 = (float)local_1138._0_4_;
              fVar49 = (float)local_1108;
              puVar19 = local_10f8;
            }
            else {
              *(ulong *)(param_2 + 0x8c28) = uVar30 - 0x55;
              lVar34 = *plVar21;
              plVar21 = plVar21 + 1;
              *(long **)(param_2 + 0x8c10) = plVar21;
              if (*(long **)(param_2 + 0x8c20) == plVar18) {
                plVar23 = *(long **)(param_2 + 0x8c08);
                if (plVar21 < plVar23 || (long)plVar21 - (long)plVar23 == 0) {
                  local_1138._0_4_ = fVar65;
                  local_1108 = (int *)CONCAT44(local_1108._4_4_,fVar49);
                  uVar30 = (long)*(long **)(param_2 + 0x8c20) - (long)plVar23 >> 2;
                  uVar20 = 1;
                  if (uVar30 != 0) {
                    uVar20 = uVar30;
                  }
                  FUN_100a82fc0(&local_10f8,uVar20,uVar20 >> 2,param_2 + 0x8c20);
                  puVar19 = local_10f8;
                  plVar21 = *(long **)(param_2 + 0x8c10);
                  plVar18 = *(long **)(param_2 + 0x8c18);
                  if (plVar21 == plVar18) {
                    plVar23 = plVar21;
                    plVar18 = local_10e8;
                  }
                  else {
                    lVar35 = -8 - (long)plVar21;
                    plVar23 = local_10e8;
                    do {
                      *plVar23 = *plVar21;
                      plVar21 = plVar21 + 1;
                      plVar23 = plVar23 + 1;
                    } while (plVar18 != plVar21);
                    plVar21 = *(long **)(param_2 + 0x8c18);
                    plVar23 = *(long **)(param_2 + 0x8c10);
                    plVar18 = (long *)((long)local_10e8 +
                                      ((long)plVar18 + lVar35 & 0xfffffffffffffff8U) + 8);
                  }
                  pvVar38 = *(void **)(param_2 + 0x8c08);
                  local_10f8._0_4_ = SUB84(pvVar38,0);
                  local_10f8._4_4_ = (float)((ulong)pvVar38 >> 0x20);
                  *(undefined4 **)(param_2 + 0x8c08) = puVar19;
                  *(ulong *)(param_2 + 0x8c10) = CONCAT44(fStack_10ec,fStack_10f0);
                  fStack_10f0 = SUB84(plVar23,0);
                  fStack_10ec = (float)((ulong)plVar23 >> 0x20);
                  *(long **)(param_2 + 0x8c18) = plVar18;
                  plVar24 = *(long **)(param_2 + 0x8c20);
                  *(long **)(param_2 + 0x8c20) = plStack_10e0;
                  local_10e8 = plVar21;
                  if (plVar21 != plVar23) {
                    local_10e8 = (long *)((~((long)plVar21 + (-8 - (long)plVar23)) &
                                          0xfffffffffffffff8U) + (long)plVar21);
                  }
                  plStack_10e0 = plVar24;
                  if (pvVar38 != (void *)0x0) {
                    operator_delete(pvVar38);
                    plVar18 = *(long **)(param_2 + 0x8c18);
                  }
                  fVar65 = (float)local_1138._0_4_;
                  fVar49 = (float)local_1108;
                }
                else {
                  local_1128._0_8_ = lVar34;
                  lVar34 = (long)plVar21 - (long)plVar23 >> 3;
                  lVar34 = (lVar34 + 1) - (lVar34 + 1 >> 0x3f) >> 1;
                  plVar23 = plVar21 + -lVar34;
                  lVar35 = (long)plVar18 - (long)plVar21 >> 3;
                  if (lVar35 != 0) {
                    local_1108 = (int *)CONCAT44(local_1108._4_4_,fVar49);
                    local_1138._0_4_ = fVar65;
                    _memmove(plVar23,plVar21,(long)plVar18 - (long)plVar21);
                    plVar21 = *(long **)(param_2 + 0x8c10);
                    fVar65 = (float)local_1138._0_4_;
                    fVar49 = (float)local_1108;
                  }
                  plVar18 = plVar23 + lVar35;
                  *(long **)(param_2 + 0x8c18) = plVar18;
                  *(long **)(param_2 + 0x8c10) = plVar21 + -lVar34;
                  lVar34 = local_1128._0_8_;
                }
              }
              *plVar18 = lVar34;
LAB_100a9a865:
              plVar18 = (long *)(*(long *)(param_2 + 0x8c18) + 8);
              *(long **)(param_2 + 0x8c18) = plVar18;
              puVar19 = local_10f8;
            }
            lVar35 = *(long *)(param_2 + 0x8c30);
            plVar21 = *(long **)(param_2 + 0x8c10);
            uVar30 = *(ulong *)(param_2 + 0x8c28);
          }
          if (plVar18 == plVar21) {
            puVar22 = (undefined8 *)0x0;
          }
          else {
            puVar22 = (undefined8 *)
                      (((uVar30 + lVar35) % 0x55) * 0x30 + plVar21[(uVar30 + lVar35) / 0x55]);
          }
          puVar22[3] = plStack_10e0;
          puVar22[2] = local_10e8;
          puVar22[1] = CONCAT44(fStack_10ec,fStack_10f0);
          *puVar22 = puVar19;
          *(undefined4 *)(puVar22 + 4) = uVar50;
          *(undefined1 (*) [4])((long)puVar22 + 0x24) = local_1178;
          puVar22[5] = (long)(fVar49 * 100000.0 + fVar65);
          *(long *)(param_2 + 0x8c30) = *(long *)(param_2 + 0x8c30) + 1;
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x8bfc) = 0;
      }
      *(undefined8 *)(param_2 + 38000) = *(undefined8 *)(param_2 + 0x8bf8);
      *(undefined4 *)(param_2 + 0x9460) = *(undefined4 *)(param_2 + 0x8be8);
      local_10f8 = puVar19;
      FUN_1009ba11a(local_1210);
      uVar50 = _atan2f(*(ulong *)(param_2 + 0x8be0) ^ (ulong)DAT_100b4bfb0);
      local_10f8._0_4_ = (float)uVar50;
      FUN_100a92c58();
      uVar20 = DAT_101843da0;
      if (*(long *)(param_2 + 0x8c30) == 0) {
LAB_100a9aed6:
        *(uint *)(param_2 + 0x9474) = *(uint *)(param_2 + 0x9474) | *(uint *)(param_2 + 0x8c58);
      }
      else {
        puVar22 = *(undefined8 **)(param_2 + 0x8c10);
        uVar30 = *(ulong *)(param_2 + 0x8c28);
        bVar43 = false;
        do {
          lVar34 = (uVar30 % 0x55) * 0x30;
          if ((long)uVar20 <= *(long *)(puVar22[uVar30 / 0x55] + 0x28 + lVar34)) {
            if (!bVar43) goto LAB_100a9aed6;
            break;
          }
          *(uint *)(param_2 + 0x9474) =
               *(uint *)(param_2 + 0x9474) | *(uint *)(puVar22[uVar30 / 0x55] + 0x20 + lVar34);
          *(undefined8 *)(param_2 + 0x8c55) = *(undefined8 *)(local_11f8._0_8_ + 0x1d);
          *(undefined8 *)(param_2 + 0x8c50) = *(undefined8 *)(local_11f8._0_8_ + 0x18);
          *(undefined8 *)(param_2 + 0x8c48) = *(undefined8 *)(local_11f8._0_8_ + 0x10);
          uVar51 = *(undefined8 *)local_11f8._0_8_;
          *(undefined8 *)(param_2 + 0x8c40) = *(undefined8 *)(local_11f8._0_8_ + 8);
          *(undefined8 *)(param_2 + 0x8c38) = uVar51;
          uVar30 = *(long *)(param_2 + 0x8c28) + 1;
          lVar34 = *(long *)(param_2 + 0x8c30) + -1;
          *(ulong *)(param_2 + 0x8c28) = uVar30;
          *(long *)(param_2 + 0x8c30) = lVar34;
          if (0xa9 < uVar30) {
            operator_delete((void *)*puVar22);
            puVar22 = (undefined8 *)(*(long *)(param_2 + 0x8c10) + 8);
            *(undefined8 **)(param_2 + 0x8c10) = puVar22;
            uVar30 = *(long *)(param_2 + 0x8c28) - 0x55;
            *(ulong *)(param_2 + 0x8c28) = uVar30;
            lVar34 = *(long *)(param_2 + 0x8c30);
          }
          bVar43 = true;
        } while (lVar34 != 0);
      }
      uVar17 = *(uint *)(param_2 + 0x9050);
      if ((long)(int)uVar17 < 0) {
        uVar47 = *(uint *)(param_2 + 0x9058);
        lVar34 = (long)(int)uVar47;
        if (-1 < lVar34) {
          uVar15 = *(uint *)(param_2 + 0x9474) & 0xfffc01ff;
          *(uint *)(param_2 + 0x9474) = uVar15;
          if (*(int *)(param_2 + 0x9080) - 1U < 2) {
            if (*(float *)(param_2 + 0x905c) <=
                (float)((&DAT_101843d90)[*(int *)(param_2 + 0x9060)] - *(long *)(param_2 + 0x9068))
                / 100000.0) {
              *(undefined4 *)(param_2 + 0x9058) = 0xffffffff;
            }
            else {
              uVar41 = 0xffffffff;
              if (uVar47 < 4) {
                uVar41 = *(uint *)(&DAT_100b4d310 + lVar34 * 4);
              }
              *(uint *)(param_2 + 0x9474) = uVar41 | uVar15;
            }
          }
          else {
            uVar41 = 0xffffffff;
            if (uVar47 < 4) {
              uVar41 = *(uint *)(&DAT_100b4d310 + lVar34 * 4);
            }
            *(uint *)(param_2 + 0x9474) = uVar41 | uVar15;
            *(undefined8 *)(param_2 + 0x9068) = (&DAT_101843d90)[*(int *)(param_2 + 0x9060)];
          }
        }
        if (uVar17 == 0xfffffffe) {
          *(byte *)(param_2 + 0x9475) = *(byte *)(param_2 + 0x9475) & 0xe1;
          goto LAB_100a9b013;
        }
      }
      else {
        uVar47 = *(uint *)(param_2 + 0x9474) & 0xfffc01ff;
        *(uint *)(param_2 + 0x9474) = uVar47;
        if (*(int *)(param_2 + 0x907c) == 2) {
LAB_100a9b013:
          *(undefined4 *)(param_2 + 0x9050) = 0xffffffff;
        }
        else if ((*(int *)(param_2 + 0x907c) != 1) || (*(int *)(param_2 + 0x9054) != 0)) {
          uVar15 = 0xffffffff;
          if (uVar17 < 4) {
            uVar15 = *(uint *)(&DAT_100b4d270 + (long)(int)uVar17 * 4);
          }
          *(uint *)(param_2 + 0x9474) = uVar15 | uVar47;
        }
      }
      puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
      if (*(int *)(param_2 + 0x9058) == -2) {
        *(uint *)(param_2 + 0x9474) = *(uint *)(param_2 + 0x9474) & 0xfffc1fff;
        *(undefined4 *)(param_2 + 0x9058) = 0xffffffff;
        puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
      }
    }
    uVar17 = *(uint *)(param_2 + 0x120);
    if ((-1 < (int)uVar17) && ((int)uVar17 < *(int *)((long)DAT_1018450c8 + 0xc))) {
      lVar34 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8);
      lVar35 = (ulong)(uVar17 & 0xf) * 0x94a0;
      if (*(int *)(lVar34 + 8 + lVar35) != 0) {
        *(undefined4 *)(lVar34 + 0x9474 + lVar35) = *(undefined4 *)(param_2 + 0x9474);
        *(uint *)(lVar34 + 38000 + lVar35) = *(uint *)(param_2 + 38000) & 0x1c;
      }
    }
  }
  local_10f8 = puVar19;
  if (0.0 < local_113c) {
    if (DAT_101464ca8 == 1) {
      if ((*(int *)(DAT_1018450c8 + 0x1a) == *(int *)(param_2 + 0xc)) &&
         (-1 < *(int *)(param_2 + 0x120))) {
        FUN_100a8c3b6(param_2,&local_11ac);
        if (DAT_101464ca8 != 1) goto LAB_100a99a29;
      }
      puVar19 = local_10f8;
    }
    else {
LAB_100a99a29:
      if ((*(char *)(param_2 + 0x91b0) != '\0') &&
         (*(undefined1 *)(param_2 + 0x91b0) = 0, *(int *)(param_2 + 0x2c) == 0)) {
        iVar28 = FUN_100a6fa64(param_2,0);
        if ((-1 < iVar28) &&
           ((((uVar20 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar28 * 0xd28),
              uVar20 < 0x12 && ((0x30700UL >> (uVar20 & 0x3f) & 1) != 0)) &&
             (*(int *)(param_2 + 0x907c) == 1)) && (*(int *)(param_2 + 0x9080) == 0)))) {
          local_10f8._0_4_ = 1.4013e-45;
          local_1178 = (undefined1  [4])0x1b7;
          FUN_100a764e6(param_2);
        }
      }
      FUN_100a9e160(param_2);
      if (-1 < *(int *)(param_2 + 0x120)) {
        FUN_100a8c3b6(param_2,&local_11ac);
      }
      if (*(int *)(param_2 + 0x2c) == 0) {
        uVar17 = *(uint *)(param_2 + 38000);
        if (((uVar17 & 0x200) == 0) || (*(int *)(param_2 + 0xa00) < 0)) {
          bVar43 = false;
          puVar19 = local_10f8;
        }
        else {
          FUN_1009ba336(param_2);
          local_10f8._0_4_ = 0.0;
          local_1178 = (undefined1  [4])0xffffffff;
          FUN_100a75140(param_2);
          uVar17 = *(uint *)(param_2 + 38000);
          bVar43 = true;
          puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
        }
        local_10f8._4_4_ = (float)((ulong)puVar19 >> 0x20);
        if (((uVar17 & 0x400) != 0) && (-1 < *(int *)(param_2 + 0xa04))) {
          local_10f8._0_4_ = 1.4013e-45;
          local_1178 = (undefined1  [4])0xffffffff;
          FUN_100a75140(param_2);
          puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
          uVar17 = *(uint *)(param_2 + 38000);
          bVar43 = true;
        }
        local_10f8 = puVar19;
        if ((uVar17 & 0x1e0) != 0) {
          if ((uVar17 & 0x20) != 0) {
            iVar28 = FUN_100a8698e(param_2,0,-1 < *(int *)(param_2 + 0xa00));
            local_10f8._0_4_ = (float)iVar28;
            if (-1 < iVar28) {
              auVar10._12_4_ = 0;
              auVar10._0_12_ = _auStack_1174;
              _local_1178 = auVar10 << 0x20;
              FUN_100a75140(param_2,&local_10f8);
              bVar43 = true;
            }
            puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
            uVar17 = *(uint *)(param_2 + 38000);
          }
          if ((uVar17 & 0x40) != 0) {
            local_10f8 = puVar19;
            iVar28 = FUN_100a8698e(param_2,1,-1 < *(int *)(param_2 + 0xa00));
            local_10f8._0_4_ = (float)iVar28;
            if (-1 < iVar28) {
              FUN_1009ba336(param_2);
              local_1178 = (undefined1  [4])0x1;
              FUN_100a75140(param_2,&local_10f8);
              bVar43 = true;
            }
            puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
            uVar17 = *(uint *)(param_2 + 38000);
          }
          local_10f8 = puVar19;
          if ((char)uVar17 < '\0') {
            iVar28 = FUN_100a8698e(param_2,2,-1 < *(int *)(param_2 + 0xa00));
            local_10f8._0_4_ = (float)iVar28;
            if (-1 < iVar28) {
              FUN_1009ba336(param_2);
              local_1178 = (undefined1  [4])0x2;
              FUN_100a75140(param_2,&local_10f8);
              bVar43 = true;
            }
            uVar17 = *(uint *)(param_2 + 38000);
          }
          if ((uVar17 & 0x100) != 0) {
            iVar28 = FUN_100a8698e(param_2,3,-1 < *(int *)(param_2 + 0xa00));
            local_10f8 = (undefined4 *)CONCAT44(local_10f8._4_4_,iVar28);
            if (-1 < iVar28) {
              local_10f8._0_4_ = (float)iVar28;
              FUN_1009ba336(param_2);
              local_1178 = (undefined1  [4])0x3;
              FUN_100a75140(param_2,&local_10f8);
              bVar43 = true;
            }
          }
        }
        if (bVar43) {
          FUN_100a75294(param_2);
        }
      }
      puVar19 = local_10f8;
      if (((*(byte *)(param_2 + 0x9471) & 8) != 0) &&
         ((0.0 < (float)((&DAT_101843d90)[*(int *)(param_2 + 0x9480)] - *(long *)(param_2 + 0x9488))
                 / 100000.0 || (*(int *)(param_2 + 0x2a8) == 1)))) {
        *(long *)(param_2 + 0x9488) = (&DAT_101843d90)[*(int *)(param_2 + 0x9480)] + 100000;
        lVar34 = (long)*(int *)(param_2 + 0xa00);
        if (-1 < lVar34) {
          iVar28 = FUN_100a6fa64(param_2,0);
          puVar19 = local_10f8;
          if (-1 < iVar28) {
            uVar17 = *(uint *)(param_2 + 0x120);
            if (((int)uVar17 < 0) || (-1 < *(int *)(DAT_1028261e8 + 0xcb0 + (long)iVar28 * 0xd28)))
            {
              iVar33 = *(int *)(param_2 + 0x828);
              if ((((0x3e < iVar33 - 0xb3U) ||
                   ((0x4210842108495515U >> ((ulong)(iVar33 - 0xb3U) & 0x3f) & 1) == 0)) &&
                  ((0x3c < iVar33 - 0xf6U ||
                   ((0x1084210842108421U >> ((ulong)(iVar33 - 0xf6U) & 0x3f) & 1) == 0)))) &&
                 ((0x12 < iVar33 - 0x1d8U || ((0x42081U >> (iVar33 - 0x1d8U & 0x1f) & 1) == 0)))) {
                *(int *)(param_2 + 0xa14 + lVar34 * 4) = 1 - *(int *)(param_2 + 0xa14 + lVar34 * 4);
                iVar33 = FUN_100a6fa64(param_2,0);
                puVar19 = local_10f8;
                if (iVar28 != iVar33) {
                  FUN_100aa1308(param_2);
                  FUN_100a75294(param_2);
                  if (*(int *)(param_2 + 0xc) == *(int *)(DAT_1018450c8 + 0x1a)) {
                    FUN_100946b5c();
                  }
                  *(undefined4 *)(param_2 + 0x907c) = 0;
                  local_10f8._0_4_ = 1.4013e-45;
                  local_1178 = (undefined1  [4])0xfffffff4;
                  FUN_100a764e6(param_2);
                  lVar34 = DAT_1028261e8;
                  iVar33 = FUN_100a6fa64(param_2,0);
                  if ((*(byte *)(lVar34 + 0xcb5 + (long)iVar33 * 0xd28) & 0x20) == 0) {
                    puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
                    if ((*(ulong *)(lVar34 + 0xcb0 + (long)iVar28 * 0xd28) & 0x200000000000) == 0)
                    goto LAB_100a9b48d;
                    if ((*(ulong *)(lVar34 + 0xcb8 + (long)iVar28 * 0xd28) & 0x7f0000000) ==
                        0xa0000000) {
                      local_1178 = (undefined1  [4])0x1ef;
                    }
                    else {
                      local_1178 = (undefined1  [4])0x1d1;
                    }
                  }
                  else if ((*(ulong *)(lVar34 + 0xcb8 + (long)iVar33 * 0xd28) & 0x7f0000000) ==
                           0xa0000000) {
                    local_1178 = (undefined1  [4])0x1ee;
                  }
                  else {
                    local_1178 = (undefined1  [4])0x1d0;
                  }
                  local_10f8._0_4_ = 1.4013e-45;
                  FUN_100a764e6(param_2);
                  puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
                }
              }
            }
            else if (*(int *)(param_2 + 0x368) == 0) {
              if (((0.95 < *(float *)(param_2 + 0x364)) &&
                  (6.5 < *(float *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8) + 0x2f8 +
                                   (ulong)(uVar17 & 0xf) * 0x94a0))) &&
                 (*(int *)(param_2 + 0x907c) == 0)) {
                *(undefined4 *)(param_2 + 0x368) = 1;
              }
            }
            else {
              *(undefined4 *)(param_2 + 0x368) = 0;
            }
          }
        }
      }
    }
LAB_100a9b48d:
    local_10f8._4_4_ = (float)((ulong)puVar19 >> 0x20);
    local_10f8._0_4_ = SUB84(puVar19,0);
    local_1108 = (int *)(param_2 + 0x120);
    cVar13 = *(char *)(param_2 + 0x30d);
    *(char *)(param_2 + 0x30c) = cVar13;
    *(undefined1 *)(param_2 + 0x30d) = 0;
    piVar26 = (int *)(param_2 + 0x2c);
    if (((((*piVar26 == 0) && (0 < *(int *)(param_2 + 0x9240))) &&
         ((*(int *)(param_2 + 0x120) < 0 &&
          ((*(int *)(param_2 + 0x828) == -1 && (3 < *(int *)(param_2 + 0x7f8) - 3U)))))) &&
        ((*(byte *)(param_2 + 0x9475) & 1) == 0)) &&
       (*(undefined1 *)(param_2 + 0x30d) = 1, cVar13 == '\0')) {
      *(long *)(param_2 + 0x328) = (&DAT_101843d90)[*(int *)(param_2 + 800)] + 200000;
    }
    local_10f8._0_4_ = (float)((uint)(float)local_10f8 & 0xffffff00);
    FUN_100a88fa6(param_2,&local_1190);
    uVar17 = *(uint *)(param_2 + 0x120);
    local_1138._0_8_ = piVar26;
    if ((int)uVar17 < 0) {
      *(undefined4 *)(param_2 + 0x9218) = 0;
    }
    else {
      *(undefined4 *)(param_2 + 0x9214) = 0;
      uVar47 = *(uint *)(param_2 + 0x828);
      if ((int)uVar47 < 0) {
        uVar20 = 0;
      }
      else {
        uVar15 = *(uint *)(param_2 + 0x83c) >> 0xc & 0xf;
        uVar20 = (ulong)uVar15;
        *(uint *)(param_2 + 0x9214) = uVar15;
      }
      lVar34 = 0;
      do {
        fVar49 = *(float *)(param_2 + 0x9434 + lVar34 * 4);
        fVar65 = (float)(&DAT_100b4fc40)[uVar20 * 2 + lVar34] - fVar49;
        *(float *)(param_2 + 0x9434 + lVar34 * 4) = (fVar65 + fVar65) * local_1190 + fVar49;
        lVar34 = lVar34 + 1;
      } while (lVar34 != 2);
      local_1128._0_4_ = local_1190;
      uVar51 = ___sincosf_stret(*(float *)(param_2 + 0x24) + *(float *)(param_2 + 0x74));
      fVar49 = (float)((ulong)uVar51 >> 0x20);
      local_10f8._0_4_ = fVar49 * 0.0 - (float)uVar51;
      local_10f8._4_4_ = (float)uVar51 * 0.0 + fVar49;
      uVar51 = ___sincosf_stret(*(float *)(param_2 + 0x9454) + *(float *)(param_2 + 0x78));
      auVar74 = _local_1178;
      fVar49 = (float)((ulong)uVar51 >> 0x20);
      auStack_1174 = (undefined1  [4])((float)uVar51 * 0.0 + fVar49);
      local_1178 = (undefined1  [4])(fVar49 * 0.0 - (float)uVar51);
      puVar42 = local_1178;
      uStack_1170 = auVar74._8_8_;
      plVar18 = (long *)FUN_100a73383(&local_10f8);
      fVar65 = (float)*(undefined8 *)(param_2 + 0x9434);
      fVar48 = (float)((ulong)*(undefined8 *)(param_2 + 0x9434) >> 0x20);
      fVar49 = SUB84(plVar18,0);
      if ((fVar49 < fVar65) || (uVar20 = CONCAT71((int7)((ulong)puVar42 >> 8),1), fVar48 <= fVar49))
      {
        fVar60 = ABS(fVar65 - fVar49);
        fVar49 = ABS(fVar48 - fVar49);
        fVar49 = (float)(~-(uint)(3.1415927 < fVar49) & (uint)fVar49 |
                        (uint)(6.2831855 - fVar49) & -(uint)(3.1415927 < fVar49));
        uVar15 = -(uint)((float)(~-(uint)(3.1415927 < fVar60) & (uint)fVar60 |
                                (uint)(6.2831855 - fVar60) & -(uint)(3.1415927 < fVar60)) < fVar49);
        auVar63._8_8_ = 0;
        auVar63._0_8_ =
             CONCAT44(~(uint)fVar49 & (uint)fVar48,~uVar15 & (uint)fVar48) |
             CONCAT44((uint)fVar49 & (uint)fVar48,uVar15 & (uint)fVar65);
        uVar20 = 0;
      }
      else {
        auVar63._8_4_ = (int)extraout_XMM0_Qb;
        auVar63._0_8_ = plVar18;
        auVar63._12_4_ = (int)((ulong)extraout_XMM0_Qb >> 0x20);
      }
      if ((int)uVar47 < 0xfa) {
        if ((1 < uVar47 - 0x84) && (1 < uVar47 - 0xf0)) {
          uVar15 = uVar47 - 0xf5;
          goto LAB_100a9b744;
        }
LAB_100a9b74d:
        iVar28 = 0;
      }
      else {
        uVar15 = uVar47 - 0x109;
        if (uVar15 < 0x16) {
          if ((0x18060U >> (uVar15 & 0x1f) & 1) == 0) {
            if ((0x300c00U >> (uVar15 & 0x1f) & 1) == 0) {
              iVar28 = 3;
              if ((3U >> (uVar15 & 0x1f) & 1) == 0) goto LAB_100a9b73d;
            }
            else {
              iVar28 = 2;
            }
          }
          else {
            iVar28 = 1;
          }
        }
        else {
LAB_100a9b73d:
          uVar15 = uVar47 - 0xfa;
LAB_100a9b744:
          if (uVar15 < 2) goto LAB_100a9b74d;
          iVar28 = -1;
        }
      }
      if ((int)uVar17 < *(int *)((long)DAT_1018450c8 + 0xc)) {
        if (iVar28 == -1) goto LAB_100a9b83f;
        lVar34 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8);
        lVar35 = (ulong)(uVar17 & 0xf) * 0x94a0;
        if (*(int *)(lVar34 + 8 + lVar35) == 0) {
LAB_100a9b848:
          cVar13 = (char)uVar20;
          piVar26 = (int *)local_1138._0_8_;
        }
        else {
          local_1110 = (long *)CONCAT44(local_1110._4_4_,(int)uVar20);
          lVar44 = (long)iVar28;
          local_11c8._0_4_ = *(undefined4 *)(&DAT_100b4d2a0 + lVar44 * 4);
          local_11a8 = auVar63;
          local_1188 = plVar18;
          fVar49 = (float)_asinf(*(float *)(param_2 + 0x9460) + *(float *)(param_2 + 0x7c));
          piVar26 = (int *)local_1138._0_8_;
          auVar63 = local_11a8;
          plVar18 = local_1188;
          if (fVar49 < (float)local_11c8._0_4_) {
            fVar49 = *(float *)(lVar34 + 0x2dc + lVar35);
            fVar48 = *(float *)(&DAT_100b4d2b0 + lVar44 * 4) + fVar49;
            fVar65 = local_11a8._0_4_;
            uVar20 = (ulong)local_1110 & 0xffffffff;
            if (fVar48 < fVar65) {
              fVar49 = fVar49 + *(float *)(&DAT_100b4d2c0 + lVar44 * 4);
              if (fVar65 < fVar49) {
                auVar63 = ZEXT416(~-(uint)(0.0 < fVar65) & (uint)fVar48 |
                                  (uint)fVar49 & -(uint)(0.0 < fVar65));
                uVar20 = 0;
              }
              goto LAB_100a9b83f;
            }
            goto LAB_100a9b848;
          }
          cVar13 = (char)local_1110;
        }
      }
      else {
LAB_100a9b83f:
        cVar13 = (char)uVar20;
      }
      if ((cVar13 == '\0') || ((uVar47 | 1) == 0x85)) {
        *(undefined1 *)(param_2 + 0x921c) = 1;
LAB_100a9b8b3:
        if ((long)*(int *)(param_2 + 0xa00) < 0) {
          piVar32 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(param_2 + 0x9a4 + (long)*(int *)(param_2 + 0xa00) * 8);
          piVar32 = (int *)0x0;
          if (-1 < *piVar2) {
            piVar32 = piVar2;
          }
        }
        uVar17 = uVar47 - 0xf1;
        if (uVar17 < 0x2e) {
          if ((0x2000421UL >> ((ulong)uVar17 & 0x3f) & 1) == 0) {
            fVar49 = 0.0;
            if ((0x210840000000U >> ((ulong)uVar17 & 0x3f) & 1) == 0) goto LAB_100a9b8ff;
          }
          else {
            fVar49 = 5.0;
          }
        }
        else {
LAB_100a9b8ff:
          if ((uVar47 | 1) == 0x85) {
            fVar49 = 4.0;
          }
          else {
            fVar49 = 12.0;
            if (((piVar32 != (int *)0x0) && (-1 < (long)*piVar32)) &&
               (bVar14 = *(char *)(DAT_1028261e8 + 0xcb0 + (long)*piVar32 * 0xd28) - 8, bVar14 < 10)
               ) {
              fVar49 = *(float *)(&DAT_100b4fde0 + (long)(char)bVar14 * 4);
            }
          }
        }
        fVar65 = fVar49 * 0.4 * (float)local_1128._0_4_;
        fVar49 = fVar49 * 1.6 * (float)local_1128._0_4_;
        auVar67 = ZEXT812(0x3f800000);
        if (fVar49 <= auVar67._0_4_) {
          auVar67._4_8_ = auVar67._4_8_;
          auVar67._0_4_ = fVar49;
        }
        fVar49 = auVar67._0_4_ * (auVar63._0_4_ - *(float *)(param_2 + 0x9218));
        auVar72._0_4_ = ~-(uint)(fVar65 <= fVar49) & (uint)fVar49;
        auVar72._4_4_ = 0;
        uVar47 = auVar67._8_4_;
        auVar72._8_4_ = uVar47;
        auVar72._12_4_ = 0;
        auVar72 = ZEXT416(-(uint)(fVar65 <= fVar49) & (uint)fVar65) | auVar72;
        uVar17 = -(uint)(fVar49 < -fVar65);
        auVar64._0_4_ = ~uVar17 & auVar72._0_4_;
        auVar64._4_4_ = 0;
        auVar64._8_4_ = ~uVar47 & auVar72._8_4_;
        auVar64._12_4_ = auVar72._12_4_;
        auVar71._0_4_ = uVar17 & (uint)-fVar65;
        auVar71._4_4_ = 0;
        auVar71._8_4_ = uVar47 & 0x80000000;
        auVar71._12_4_ = 0;
        auVar63._4_12_ = SUB1612(auVar71 | auVar64,4);
        auVar63._0_4_ = SUB164(auVar71 | auVar64,0) + *(float *)(param_2 + 0x9218);
        *(float *)(param_2 + 0x9218) = auVar63._0_4_;
        if (ABS(SUB84(plVar18,0) - auVar63._0_4_) < 0.01) {
          *(undefined1 *)(param_2 + 0x921c) = 0;
        }
      }
      else {
        if (*(char *)(param_2 + 0x921c) != '\0') goto LAB_100a9b8b3;
        *(float *)(param_2 + 0x9218) = auVar63._0_4_;
      }
      if (3.1415927 < auVar63._0_4_) {
        do {
          auVar63._0_4_ = auVar63._0_4_ + -6.2831855;
        } while (3.1415927 < auVar63._0_4_);
        *(float *)(param_2 + 0x9218) = auVar63._0_4_;
      }
      if (auVar63._0_4_ < -3.1415927) {
        do {
          auVar63._0_4_ = auVar63._0_4_ + 6.2831855;
        } while (auVar63._0_4_ < -3.1415927);
        *(float *)(param_2 + 0x9218) = auVar63._0_4_;
      }
    }
    piVar32 = local_1108;
    puVar22 = DAT_1018450c8;
    if ((*piVar26 == 0) &&
       ((DAT_101464ca8 != 1 || (*(uint *)(DAT_1018450c8 + 0x1a) == *local_1148)))) {
      uVar47 = *(uint *)(param_2 + 38000) >> 0x17;
      local_11e8 = CONCAT71(local_11e8._1_7_,(char)uVar47) & 0xffffffffffffff01;
      uVar17 = 0xfa;
      if (DAT_101464ca8 == 0) {
        uVar17 = 7;
      }
      if (*(uint *)(param_2 + 0x984) < uVar17) {
        uVar17 = *(uint *)(param_2 + 0x984);
      }
      uVar20 = (ulong)uVar17;
      uVar15 = *(uint *)(param_2 + 38000) & 0xf000000;
      if ((uVar15 != 0) && (DAT_101464ca8 != 1)) {
        puVar37 = DAT_1018450c8 + uVar20 * 4 + 0x14dd;
        local_1128._0_8_ = puVar37;
        if (uVar15 == 0xd000000) {
          if (DAT_101464ca8 != 0) goto LAB_100a9d759;
          if ((uVar47 & 1) == 0) {
            FUN_100a8351e(puVar37,local_1148);
          }
          local_1178 = (undefined1  [4])0xffffffff;
          local_1188 = puVar22 + uVar20 * 4 + 0x14de;
          lVar34 = *local_1188;
          pvVar38 = (void *)local_1188[1];
          puVar36 = (uint *)((long)pvVar38 - lVar34 >> 6);
          uVar30 = (long)puVar36 * -0xf4898d5f85bb395;
          if (uVar30 < 10) {
            local_10f8._0_4_ = 1.26117e-44;
LAB_100a9d2ca:
            plVar18 = local_1188;
            plStack_10e0 = (long *)CONCAT44(plStack_10e0._4_4_,2);
            local_10d8 = DAT_101843da0;
            local_10d0 = CONCAT44(local_10d0._4_4_,2);
            local_10c8 = DAT_101843da0;
            local_10c0 = CONCAT44(local_10c0._4_4_,2);
            local_10b8 = (float)DAT_101843da0;
            uStack_10b4 = (undefined4)(DAT_101843da0 >> 0x20);
            uStack_10b0 = 2;
            local_10a8 = DAT_101843da0;
            if (pvVar38 < (void *)puVar22[uVar20 * 4 + 0x14e0]) {
              _memcpy(pvVar38,&local_10f8,0x10c0);
              lVar34 = plVar18[1] + 0x10c0;
              plVar18[1] = lVar34;
            }
            else {
              FUN_10093e532(local_1188,&local_10f8,puVar36);
              lVar34 = plVar18[1];
            }
            *(undefined4 *)(lVar34 + -0x10b0) = 1;
            *(undefined4 *)(lVar34 + -0x1058) = 0x41a00000;
            *(undefined8 *)(lVar34 + -0x10c0) = 0xffffffff;
            *(undefined8 *)(lVar34 + -0x10b8) = 0x300000000;
            *(undefined8 *)(lVar34 + -0x1068) = 0xffffffff00000000;
            *(undefined8 *)(lVar34 + -0x1060) = 0x41a0000041a00000;
            *(undefined8 *)(lVar34 + -0x1038) = 0x3a83126f00000000;
            *(undefined4 *)(lVar34 + -0x1030) = 0;
            *(undefined4 *)(lVar34 + -0x1020) = 2;
            *(undefined8 *)(lVar34 + -0x101c) = *(undefined8 *)(lVar34 + -0x1060);
            *(undefined8 *)(lVar34 + -0x1014) = *(undefined8 *)(lVar34 + -0x1058);
            *(undefined8 *)(lVar34 + -0x1040) = 0;
            *(undefined8 *)(lVar34 + -0x1050) = 0;
            *(undefined4 *)(lVar34 + -0x1048) = 0;
            *(undefined8 *)(lVar34 + -0x100c) = 0xffffffff;
            *(undefined8 *)(lVar34 + -0x1028) = 0x400000000;
            uVar47 = (int)((ulong)(plVar18[1] - *plVar18) >> 6) * 0x7a44c6b - 1;
            uVar45 = (ulong)uVar47;
            local_1178 = (undefined1  [4])uVar47;
LAB_100a9d413:
            fVar49 = (float)uVar45;
          }
          else {
            puVar36 = (uint *)(lVar34 + 0x96c0);
            uVar45 = 9;
            do {
              if (*puVar36 == *local_1148) {
                local_1178 = (undefined1  [4])(int)uVar45;
                if (-1 < (int)uVar45) goto LAB_100a9d413;
                goto LAB_100a9d24d;
              }
              uVar45 = uVar45 + 1;
              puVar36 = puVar36 + 0x430;
            } while (uVar45 < uVar30);
            uVar45 = 0xffffffff;
LAB_100a9d24d:
            fVar49 = (float)uVar45;
            piVar26 = (int *)(lVar34 + 0x9758);
            uVar45 = 9;
            do {
              if (*piVar26 == 0) {
                fVar49 = (float)uVar45;
                local_1178 = (undefined1  [4])fVar49;
                local_11d8 = CONCAT44(local_11d8._4_4_,0xffffffff);
                local_10f8._0_4_ = fVar49;
                FUN_100a8335c(local_1128._0_8_);
                goto LAB_100a9d2ae;
              }
              uVar45 = uVar45 + 1;
              piVar26 = piVar26 + 0x430;
            } while (uVar45 < uVar30);
            local_10f8._0_4_ = (float)uVar45;
LAB_100a9d2ae:
            if ((int)fVar49 < 0) {
              pvVar38 = (void *)local_1188[1];
              puVar36 = local_1148;
              goto LAB_100a9d2ca;
            }
          }
          FUN_100a8335c(local_1128._0_8_,local_1178,local_1148);
          iVar28 = *(int *)(DAT_1018450c8 + 1);
          if (iVar28 < 1) {
            uVar47 = 0;
          }
          else {
            uVar47 = 0;
            do {
              if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar47 >> 4) * 8) + 8 +
                          (ulong)(uVar47 & 0xf) * 0x94a0) != 0) break;
              uVar47 = uVar47 + 1;
            } while ((int)uVar47 < iVar28);
          }
          if ((int)uVar47 < iVar28) {
            local_11a8._0_8_ = (long)(int)fVar49 * 0x10c0;
            puVar22 = DAT_1018450c8;
            do {
              lVar34 = *local_1188;
              uVar15 = *(uint *)(lVar34 + 0x98 + local_11a8._0_8_);
              uVar20 = (ulong)uVar15;
              if ((int)uVar15 < 0x14) {
                lVar35 = *(long *)(puVar22[5] + (ulong)(uVar47 >> 4) * 8);
                lVar44 = (ulong)(uVar47 & 0xf) * 0x94a0;
                if ((*(int *)(lVar35 + 0x34 + lVar44) == 1) &&
                   (*(int *)(lVar35 + 0x2a8 + lVar44) == 1)) {
                  uVar41 = *(uint *)(lVar35 + 0x984 + lVar44);
                  uVar29 = 0xfa;
                  if (DAT_101464ca8 == 0) {
                    uVar29 = 7;
                  }
                  if (uVar41 < uVar29) {
                    uVar29 = uVar41;
                  }
                  if ((uVar29 == uVar17) &&
                     (fVar60 = *(float *)(lVar35 + 0x48 + lVar44) - *(float *)(param_2 + 0x48),
                     fVar65 = *(float *)(lVar35 + 0x44 + lVar44) - *(float *)(param_2 + 0x44),
                     fVar48 = *(float *)(lVar35 + 0x4c + lVar44) - *(float *)(param_2 + 0x4c),
                     fVar48 * fVar48 + fVar60 * fVar60 + fVar65 * fVar65 < 25.0)) {
                    fVar65 = *(float *)(lVar35 + 0x988 + lVar44);
                    if ((int)fVar65 < 0) {
                      lVar40 = (long)*(int *)(lVar35 + 0x2d0 + lVar44);
                      if (lVar40 < 0) {
                        fVar65 = 0.0;
                      }
                      else {
                        fVar65 = *(float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                                           lVar40 * 0x1070);
                      }
                    }
                    if (fVar65 != fVar49) {
                      if (8 < (int)fVar65) {
                        uVar41 = *(uint *)(lVar34 + (long)(int)fVar65 * 0x10c0);
                        if ((-1 < (int)uVar41) && ((int)uVar41 < *(int *)((long)puVar22 + 0xc))) {
                          local_1110 = *(long **)(puVar22[5] + (ulong)(uVar41 >> 4) * 8);
                          lVar40 = (ulong)(uVar41 & 0xf) * 0x94a0;
                          local_11c8._0_8_ = lVar40;
                          if ((int)local_1110[(ulong)(uVar41 & 0xf) * 0x1294 + 1] != 0) {
                            if (0.0 < (float)((&DAT_101843d90)[*(int *)(lVar35 + 0x990 + lVar44)] -
                                             *(long *)(lVar35 + 0x998 + lVar44)) / 100000.0) {
                              iVar28 = (*(int *)((long)puVar22 + 0xc) -
                                       (int)((ulong)(puVar22[3] - puVar22[2]) >> 2)) - DAT_101846ec4
                              ;
                              if (iVar28 < 0) {
                                iVar28 = 0;
                              }
                              iVar33 = (int)((float)iVar28 / (float)DAT_101846ec4);
                              iVar28 = *(int *)(lVar34 + 0x98 + (long)(int)fVar65 * 0x10c0);
                              if (iVar33 < iVar28) {
                                iVar16 = (*(short *)(&DAT_10185643a +
                                                    (long)*(int *)((long)local_1110 + lVar40 + 0x3c)
                                                    * 0x103c8) + 5) * (uVar15 + iVar33);
                                iVar28 = (*(short *)(&DAT_10185643a +
                                                    (long)*(int *)(param_2 + 0x3c) * 0x103c8) + 5) *
                                         (iVar28 + iVar33);
                                uVar20 = (long)iVar16 % (long)iVar28 & 0xffffffff;
                                if (iVar16 / iVar28 < 1) goto LAB_100a9d6ea;
                              }
                            }
                            goto LAB_100a9d713;
                          }
                        }
                      }
LAB_100a9d6ea:
                      FUN_100a88e74(lVar35 + lVar44,local_1178,uVar20);
                      puVar22 = DAT_1018450c8;
                    }
                  }
                }
              }
LAB_100a9d713:
              uVar47 = uVar47 + 1;
              iVar28 = *(int *)(puVar22 + 1);
              if ((int)uVar47 < iVar28) {
                do {
                  if (*(int *)(*(long *)(puVar22[5] + (ulong)(uVar47 >> 4) * 8) + 8 +
                              (ulong)(uVar47 & 0xf) * 0x94a0) != 0) break;
                  uVar47 = uVar47 + 1;
                } while ((int)uVar47 < iVar28);
              }
            } while ((int)uVar47 < iVar28);
          }
LAB_100a9d752:
          piVar32 = local_1108;
        }
        else if (uVar15 == 0xe000000) {
          FUN_100a8306e(puVar37,local_1148,&local_11e8);
        }
        else if (uVar15 == 0xf000000) {
          local_10f8._0_4_ = 0.0;
          plVar18 = DAT_1018450c8 + uVar20 * 4 + 0x14de;
          lVar34 = 0;
          local_1188 = (long *)0x0;
          fVar49 = 1.4013e-45;
          do {
            fVar65 = fVar49;
            if (*(uint *)(*plVar18 + lVar34) == *local_1148) {
              local_1178 = (undefined1  [4])0xffffffff;
              FUN_100a8335c(local_1128._0_8_,&local_10f8,local_1178);
            }
            else {
              cVar13 = FUN_100a831cc();
              if (cVar13 != '\0') {
                uVar51 = FUN_100a8335c(local_1128._0_8_,&local_10f8,local_1148);
                local_1188 = (long *)CONCAT71((int7)((ulong)uVar51 >> 8),1);
              }
            }
            lVar34 = lVar34 + 0x10c0;
            fVar49 = (float)((int)fVar65 + 1);
            local_10f8._0_4_ = fVar65;
          } while (lVar34 != 0x96c0);
          piVar32 = local_1108;
          if (((ulong)local_1188 & 1) == 0) {
            local_10f8._0_4_ = 0.0;
            lVar34 = 0;
            fVar49 = 1.4013e-45;
            do {
              fVar65 = fVar49;
              cVar13 = FUN_100a831cc(*(undefined4 *)(*plVar18 + lVar34),local_1148);
              if (cVar13 != '\0') {
                FUN_100a8335c(local_1128._0_8_,&local_10f8,local_1148);
              }
              lVar34 = lVar34 + 0x10c0;
              fVar49 = (float)((int)fVar65 + 1);
              local_10f8._0_4_ = fVar65;
            } while (lVar34 != 0x96c0);
            goto LAB_100a9d752;
          }
        }
        else if ((uVar15 < 0x4000000) || (DAT_101464ca8 == 0)) {
          if ((uVar47 & 1) == 0) {
            FUN_100a8351e(puVar37,local_1148);
          }
          fVar49 = (float)((uVar15 >> 0x18) - 1);
          cVar13 = FUN_100a831cc(*(undefined4 *)
                                  (puVar22[uVar20 * 4 + 0x14de] + (long)(int)fVar49 * 0x10c0),
                                 local_1148);
          if (cVar13 != '\0') {
            local_10f8._0_4_ = fVar49;
            FUN_100a8335c(local_1128._0_8_,&local_10f8,local_1148);
          }
        }
LAB_100a9d759:
        if ((*(float *)(param_2 + 0xc) == *(float *)(DAT_1018450c8 + 0x1a)) ||
           ((0 < (int)*(float *)(param_2 + 0x3c) && (DAT_101464ca8 != 0)))) {
          local_106c = 0;
          fStack_10f0 = 0.0;
          local_10f8._0_4_ = *(float *)(param_2 + 0x3c);
          local_10f8._4_4_ = *(float *)(param_2 + 0xc);
          FUN_100a391a2(local_1128._0_8_,local_1148,&local_10f8);
          FUN_100aaa0b8(&local_10f8);
        }
      }
      uVar17 = (*(uint *)(param_2 + 38000) & 0xff000) - 0x1000 >> 0xc;
      if (uVar17 < 0x1b) {
                    /* WARNING: Switch is manually overridden */
        switch(uVar17) {
        case 0:
          uVar51 = 0;
          break;
        case 1:
          uVar51 = 1;
          break;
        case 2:
          uVar51 = 2;
          break;
        case 3:
          uVar51 = 0xb;
          break;
        case 4:
          uVar51 = 0xe;
          break;
        case 5:
          uVar51 = 3;
          break;
        case 6:
          uVar51 = 4;
          break;
        case 7:
          if (DAT_1014b36dc != 0) goto LAB_100a9d95f;
          uVar51 = 0xc;
          break;
        case 8:
          uVar51 = 0xd;
          break;
        case 9:
          uVar51 = 5;
          break;
        case 10:
          uVar51 = 6;
          break;
        case 0xb:
          uVar51 = 7;
          break;
        case 0xc:
          uVar51 = 8;
          break;
        case 0xd:
          uVar51 = 9;
          break;
        case 0xe:
          uVar51 = 10;
          break;
        case 0xf:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0xf;
          break;
        case 0x10:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0x10;
          break;
        case 0x11:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0x11;
          break;
        case 0x12:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0x12;
          break;
        case 0x13:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0x13;
          break;
        case 0x14:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0x14;
          break;
        case 0x15:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0x15;
          break;
        case 0x16:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0x16;
          break;
        case 0x17:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0x17;
          break;
        case 0x18:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0x18;
          break;
        case 0x19:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0x19;
          break;
        case 0x1a:
          if (DAT_1014b36dc == 0) goto LAB_100a9d95f;
          uVar51 = 0x1a;
        }
        FUN_100a88f0a(param_2,uVar51);
      }
LAB_100a9d95f:
      if ((((*piVar32 == -1) && (DAT_101464ca8 != 1)) && (*(int *)(param_2 + 0x7f8) == 0x18)) &&
         (*(int *)(param_2 + 0x90bc) != 0)) {
        if ((0.5 <= *(float *)(param_2 + 0x814)) && (*(float *)(param_2 + 0x814) < 0.7)) {
          fVar49 = (float)*(undefined8 *)(param_2 + 0x14);
          fVar66 = fVar49 * -0.1;
          fVar65 = (float)((ulong)*(undefined8 *)(param_2 + 0x14) >> 0x20);
          fVar55 = fVar65 * 0.1;
          fVar60 = *(float *)(param_2 + 0x1c) * 0.1;
          fVar75 = (float)*(undefined8 *)(param_2 + 0x44);
          fVar76 = fVar75 + 0.0;
          fVar77 = (float)((ulong)*(undefined8 *)(param_2 + 0x44) >> 0x20);
          fVar78 = fVar77 + 0.0;
          local_11e8 = CONCAT44(fVar78,fVar76);
          fVar49 = fVar49 * 0.6;
          fVar65 = fVar65 * 0.6;
          fVar48 = *(float *)(param_2 + 0x1c) * 0.6;
          local_11d8 = CONCAT44(fVar66 + fVar77 + fVar65,fVar55 + fVar75 + fVar49);
          local_11d0 = (ulong)(uint)(fVar60 + *(float *)(param_2 + 0x4c) + fVar48);
          fVar75 = *(float *)(param_2 + 0x4c) + 0.5;
          local_11e0 = (ulong)(uint)fVar75;
          local_1238 = CONCAT44(fVar78 + fVar66 + fVar65,fVar76 + fVar55 + fVar49);
          local_1230 = (ulong)(uint)(fVar75 + fVar60 + fVar48);
          local_1248 = (long *)0x0;
          local_1240 = 0;
          uVar50 = FUN_100a86db3(&local_11e8,&local_1238,&local_1248,&local_1240);
          local_1128._0_4_ = uVar50;
          local_11a8._0_8_ = local_1240;
          local_1110 = local_1248;
          local_1188 = (long *)CONCAT71(local_1188._1_7_,
                                        local_1240 != 0 || local_1248 != (long *)0x0);
          plStack_1160 = (long *)0x0;
          local_1168 = (long *)0x0;
          local_10f8._0_4_ = 0.4;
          FUN_100a439a4(DAT_1018450c8 + 0xb3a1,&local_11d8,&local_10f8,local_1178);
          if (plStack_1160 != (long *)0x0) {
            local_1128._0_4_ = (float)local_1128._0_4_ + -0.75;
            do {
              puVar22 = DAT_1018450c8;
              lVar34 = plStack_1160[1];
              if ((((lVar34 != param_2) && (*(int *)(lVar34 + 0x2c) == 0)) &&
                  ((*(byte *)(lVar34 + 0x134) & 1) != 0)) &&
                 (((((*(char *)((long)DAT_1018450c8 + 0xcd91) != '\0' && (DAT_10145c110 != 0)) &&
                    (*(char *)((long)DAT_1018450c8 + 0xdbcc) == '\0')) ||
                   (cVar13 = FUN_100a6fb64(param_2,lVar34), cVar13 != '\0')) &&
                  (*(int *)(lVar34 + 0x120) == -1)))) {
                fVar49 = *(float *)(lVar34 + 0x4c) - (float)local_11d0;
                fVar65 = 1.0 / *(float *)(*(long *)(param_2 + 0x370) + 0xd8);
                auVar61 = ZEXT812(0x40000000);
                if (auVar61._0_4_ <= fVar65) {
                  auVar61._4_8_ = auVar61._4_8_;
                  auVar61._0_4_ = fVar65;
                }
                if ((fVar49 < auVar61._0_4_ * 0.25 + 0.55) && (-1.3 < fVar49)) {
                  fVar65 = *(float *)(lVar34 + 0x44) - (float)local_11d8;
                  fVar49 = *(float *)(lVar34 + 0x48) - local_11d8._4_4_;
                  fVar49 = fVar49 * fVar49 + fVar65 * fVar65;
                  if (fVar49 < 0.16000001) {
                    bVar14 = (byte)local_1188;
                    if (((ulong)local_1188 & 1) != 0) {
                      bVar27 = 0;
                      if ((float)local_1128._0_4_ <= fVar49) {
                        bVar27 = (byte)local_1188;
                      }
                      bVar14 = 0;
                      if (0.05 <= fVar49) {
                        bVar14 = bVar27;
                      }
                    }
                    local_1188 = (long *)CONCAT71(local_1188._1_7_,bVar14);
                    if ((bVar14 & 1) == 0) {
                      local_10f8._0_4_ = 0.0;
                      local_10a8 = CONCAT44(local_10a8._4_4_,0xffffffff);
                      local_10a0 = 0;
                      uStack_10b4 = 0;
                      uStack_10b0 = 0;
                      local_1098 = 0;
                      local_10c0 = 0x100000000;
                      local_10b8 = (float)(*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x290 +
                                                   (long)*(int *)(param_2 + 0x2d0) * 0x1070) + 10) *
                                   *(float *)(param_2 + 0x91c8) * 0.35;
                      local_10ac = 2;
                      plStack_10e0 = *(long **)(param_2 + 0x14);
                      local_10d8 = *(ulong *)(param_2 + 0x1c);
                      local_10d0 = *(undefined8 *)(param_2 + 0x14);
                      local_10c8 = *(ulong *)(param_2 + 0x1c);
                      local_10f8._4_4_ = *(float *)(param_2 + 0xc);
                      fStack_10f0 = (float)*(undefined8 *)(param_2 + 0x44) +
                                    (float)*(undefined8 *)(param_2 + 0x14) * 0.2;
                      fStack_10ec = (float)((ulong)*(undefined8 *)(param_2 + 0x44) >> 0x20) +
                                    (float)((ulong)*(undefined8 *)(param_2 + 0x14) >> 0x20) * 0.2;
                      local_10e8 = (long *)(ulong)(uint)(*(float *)(param_2 + 0x1c) * 0.2 +
                                                        *(float *)(param_2 + 0x4c));
                      local_1097 = 0x101;
                      local_1074 = 2;
                      FUN_100a3d526(puVar22,local_10f8._4_4_,*(undefined4 *)(lVar34 + 0xc));
                      *(undefined4 *)(param_2 + 0x90bc) = 0;
                      break;
                    }
                  }
                }
              }
              FUN_100a43a94(DAT_1018450c8 + 0xb3a1,local_1178);
            } while (plStack_1160 != (long *)0x0);
          }
          piVar32 = local_1108;
          if ((((ulong)local_1188 & 1) != 0) && (DAT_101464ca8 == 0)) {
            if ((local_11a8._0_8_ == 0) || (*(char *)(local_11a8._0_8_ + 0x159) == '\0')) {
              if ((local_1110 != (long *)0x0) && ((*(byte *)((long)local_1110 + 0xe) & 2) != 0)) {
                if (local_11a8._0_8_ != 0) goto LAB_100a9dcc8;
                plVar18 = (long *)local_1110[5];
                if ((long *)local_1110[5] == (long *)0x0) {
                  plVar18 = local_1110;
                }
                for (plVar21 = DAT_1014b3870; plVar21 < DAT_1014b3878; plVar21 = plVar21 + 1) {
                  lVar34 = *plVar21;
                  if ((*(long **)(lVar34 + 0x18) == plVar18) && (lVar34 != 0)) goto LAB_100a9dccf;
                }
              }
            }
            else {
LAB_100a9dcc8:
              lVar34 = *(long *)(local_11a8._0_8_ + 0x150);
LAB_100a9dccf:
              if ((lVar34 != 0) && (DAT_1014b3828 != 0)) {
                fVar49 = (float)*(undefined8 *)(param_2 + 0x14);
                local_10f8._0_4_ = fVar49 * 40.0;
                fVar65 = (float)((ulong)*(undefined8 *)(param_2 + 0x14) >> 0x20);
                local_10f8._4_4_ = fVar65 * 40.0;
                fStack_10f0 = *(float *)(param_2 + 0x1c) * 40.0;
                fStack_10ec = 1.0;
                auStack_1174 = (undefined1  [4])((float)(local_11e8 >> 0x20) + fVar65 * 0.2);
                local_1178 = (undefined1  [4])((float)local_11e8 + fVar49 * 0.2);
                uStack_1170._0_4_ = *(float *)(param_2 + 0x1c) * 0.2 + (float)local_11e0;
                uStack_1170._4_4_ = 0x3f800000;
                FUN_1007c2f90(lVar34);
                piVar32 = local_1108;
                (**(code **)(*(long *)(lVar34 + 0x150) + 200))
                          (lVar34 + 0x150,&local_10f8,local_1178);
              }
            }
          }
        }
      }
    }
    fVar49 = (float)FUN_100a8bf70(param_2,&local_1190);
    auVar68 = ZEXT812(0x3f800000);
    if (local_113c * 20.0 <= auVar68._0_4_) {
      auVar68._4_8_ = auVar68._4_8_;
      auVar68._0_4_ = local_113c * 20.0;
    }
    *(float *)(param_2 + 0x9414) = (1.0 - auVar68._0_4_) * *(float *)(param_2 + 0x9414) + fVar49;
    FUN_100a8e96c(param_2,&local_11ac);
    *(undefined1 *)(param_2 + 0x40) = 0;
    if ((DAT_101464ca8 == 1) && (*(int *)local_1138._0_8_ == 0)) {
      if (*(int *)(param_2 + 0x120) == -1) {
        if (*local_1148 == *(uint *)(DAT_1018450c8 + 0x1a)) {
          puVar22 = (undefined8 *)(param_2 + 0x2f4);
        }
        else {
          auVar74 = FUN_1008fe73e(param_2 + 0x88,param_2 + 0x9110);
          local_10f8._0_4_ = auVar74._0_4_;
          local_10f8._4_4_ = auVar74._4_4_;
          fStack_10f0 = auVar74._8_4_;
          fStack_10ec = auVar74._12_4_;
          if (1000.0 <= local_10f8._4_4_ + (float)local_10f8 + fStack_10f0) goto LAB_100a9be31;
          puVar22 = &local_10f8;
        }
        FUN_100a87d28(param_2,puVar22,param_2 + 0x9414);
      }
      else {
        FUN_100a88bd8(param_2);
      }
    }
LAB_100a9be31:
    local_10f8 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
    if ((*piVar32 == -1) &&
       (local_10f8 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8),
       *(char *)(param_2 + 0x927c) == '\0')) {
      local_10f8._0_4_ = (float)((uint)(float)local_10f8 & 0xffffff00);
      FUN_100a9381c(param_2,&local_1190);
    }
  }
  if (*(int *)(param_2 + 0x34) == 1) {
    local_10f8._0_4_ = (float)param_2;
    local_10f8._4_4_ = (float)((ulong)param_2 >> 0x20);
    FUN_100a857ec(DAT_1018450c8 + 0xb3a1,&local_10f8,param_2 + 0x9440);
  }
  else if (*(long *)(param_2 + 0x9448) != 0) {
    FUN_100a12d8a((long)*(int *)(param_2 + 0x9444) * 8 +
                  *(long *)(DAT_1018450c8[0xb3a5] + (long)*(int *)(param_2 + 0x9440) * 8),
                  *(long *)(param_2 + 0x9448),DAT_1018450c8 + 0xb3a7);
    *(undefined8 *)(param_2 + 0x9448) = 0;
    *(undefined8 *)(param_2 + 0x9440) = 0;
  }
  uVar17 = DAT_101464ca8;
  if ((DAT_101464ca8 | 1) == 3) {
    *(undefined4 *)(param_2 + 38000) = 0;
  }
  if ((*(int *)(param_2 + 0x2c) != 0) && (lVar34 = *(long *)(param_2 + 0x370), lVar34 != 0)) {
    fVar49 = (float)_asinf();
    fVar49 = (fVar49 - *(float *)(param_2 + 0x9224)) * 8.0 * local_113c +
             *(float *)(param_2 + 0x9224);
    *(float *)(param_2 + 0x9224) = fVar49;
    if ((*(byte *)(lVar34 + 0xc) & 0x10) == 0) {
      auVar58 = ZEXT812(0x3eae147b);
      if (fVar49 <= auVar58._0_4_) {
        auVar58._4_8_ = auVar58._4_8_;
        auVar58._0_4_ = fVar49;
      }
      *(uint *)(param_2 + 0x9224) =
           -(uint)(fVar49 < -0.34) & 0xbeae147b | ~-(uint)(fVar49 < -0.34) & auVar58._0_4_;
    }
  }
  local_11d8 = FUN_100a6fa64(param_2,0);
  auVar74 = _local_1178;
  fVar49 = 0.0;
  iVar28 = (int)local_11d8;
  puVar19 = local_10f8;
  if (iVar28 < 0) {
LAB_100a9c227:
    fVar65 = 0.0;
  }
  else {
    lVar34 = (long)iVar28 * 0xd28;
    uVar20 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + lVar34);
    if (0x11 < uVar20) goto LAB_100a9c227;
    fVar65 = 0.0;
    if ((0x30700UL >> (uVar20 & 0x3f) & 1) != 0) {
      local_1178 = (undefined1  [4])
                   ((float)((&DAT_101843d90)[*(int *)(param_2 + 0x92e0)] -
                           *(long *)(param_2 + 0x92e8)) / 100000.0);
      local_1128._0_4_ = local_1178;
      local_1188 = (long *)CONCAT44(local_1188._4_4_,(float)local_1178 + 3.0);
      auStack_1174 = (undefined1  [4])((float)local_1178 + 3.0);
      local_11a8._0_4_ = (float)local_1178 * 1.5;
      uStack_1170._4_4_ = auVar74._12_4_;
      uStack_1170._0_4_ = (float)local_1178 * 1.5;
      FUN_1009066a9(local_1178,&local_10f8);
      lVar35 = DAT_1028261e8;
      local_1138._0_4_ = ((float)local_10f8 + local_10f8._4_4_) * 1.9;
      uVar20 = *(ulong *)(DAT_1028261e8 + 0xcb8 + lVar34);
      fVar65 = ABS(*(float *)(param_2 + 0x9210)) + -1.0;
      fVar49 = 0.0;
      if (0.0 <= fVar65) {
        fVar49 = fVar65;
      }
      local_1108 = (int *)CONCAT44(local_1108._4_4_,fVar49);
      *(undefined8 *)(param_2 + 0x90c8) = *(undefined8 *)(param_2 + 0x9458);
      *(undefined8 *)(param_2 + 0x90d0) = *(undefined8 *)(param_2 + 0x9460);
      cVar13 = *(char *)(lVar35 + 0xcb0 + lVar34);
      if (((byte)(cVar13 - 0x10U) < 2) || (cVar13 == '\t')) {
        iVar28 = *(int *)(lVar35 + 0xce8 + (long)iVar28 * 0xd28);
        if (iVar28 == 0) {
          fVar49 = 0.98999995;
        }
        else {
          fVar49 = (float)iVar28 * 0.01;
        }
        local_1188 = (long *)CONCAT44(local_1188._4_4_,fVar49 * *(float *)(param_2 + 0x91d0));
        if ((byte)(cVar13 - 0x10U) < 2) {
          pfVar25 = (float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d0 +
                             (long)*(int *)(param_2 + 0x2d0) * 0x1070);
LAB_100a9c2c5:
          local_1128._0_4_ = (float)(int)*pfVar25;
          iVar28 = FUN_1008db6c4(&local_11d8,1);
          fVar65 = (float)iVar28 + (float)iVar28;
        }
        else {
          if (cVar13 == '\t') {
            pfVar25 = (float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2c8 +
                               (long)*(int *)(param_2 + 0x2d0) * 0x1070);
            goto LAB_100a9c2c5;
          }
          fVar65 = fVar65 * 2.0;
        }
        if (*(int *)(param_2 + 0x907c) == 0) {
LAB_100a9cb52:
          fVar65 = 0.0;
          fVar49 = 0.0;
        }
        else {
          local_11a8._0_4_ = fVar65;
          uVar17 = FUN_1008db542(&local_11d8);
          fVar65 = 0.0;
          fVar49 = 0.0;
          if (uVar17 != local_11d8._4_1_) {
            fVar49 = (float)local_1128._0_4_;
            if ((float)local_1128._0_4_ <= 1.0) {
              fVar49 = 1.0;
            }
            fVar60 = (((float)local_11a8._0_4_ + 100.0) - fVar49) * 0.0001;
            fVar65 = 0.0;
            fVar48 = 0.0;
            if (0.0 <= fVar60) {
              fVar48 = fVar60;
            }
            local_1128._0_4_ = fVar49;
            fVar66 = fVar49 + 100.0;
            fVar55 = ((float)((&DAT_101843d90)[*(int *)(param_2 + 0x92e0)] -
                             *(long *)(param_2 + 0x92e8)) / 100000.0) * fVar66 * -0.01 + 0.6;
            fVar60 = 0.0;
            if (0.0 <= fVar55) {
              fVar60 = fVar55;
            }
            fVar60 = fVar60 + fVar48;
            uVar17 = *(uint *)(param_2 + 0x120);
            if ((int)uVar17 < 0) {
              fVar48 = (float)*(undefined8 *)(param_2 + 0x2f4);
              fVar65 = (float)((ulong)*(undefined8 *)(param_2 + 0x2f4) >> 0x20);
              fVar48 = SQRT(fVar65 * fVar65 + fVar48 * fVar48);
              if ((*(byte *)(param_2 + 0x134) & 1) == 0) {
                fVar48 = fVar48 + 2.0;
              }
              if (DAT_1014b36e0 != 0) {
                fVar65 = 0.0;
                if (0.01 < fVar48) {
                  fVar48 = fVar48 + fVar49 * -0.01;
                  fVar65 = 0.0;
                  if (0.0 <= fVar48) {
                    fVar65 = fVar48;
                  }
                  fVar49 = ((fVar65 * *(float *)(&DAT_100b4d788 +
                                                (ulong)((uVar20 & 0x70000) != 0) * 4)) / fVar49) *
                           1.4;
                  auVar52 = ZEXT812(0x3f800000);
                  if (fVar49 <= auVar52._0_4_) {
                    auVar52._4_8_ = auVar52._4_8_;
                    auVar52._0_4_ = fVar49;
                  }
                  fVar65 = (float)(~-(uint)(fVar49 < 0.0) & auVar52._0_4_);
                  fVar60 = fVar60 + fVar65;
                  fVar65 = (float)local_1138._0_4_ * fVar65;
                  goto LAB_100a9cd3e;
                }
                fVar49 = (float)local_1108;
                goto LAB_100a9cd4b;
              }
              fVar65 = 0.0;
              if (0.01 < fVar48) {
                fVar65 = ((fVar48 + 3.0) / fVar66) * 3.0 * 1.4;
                fVar60 = fVar60 + fVar65;
                fVar65 = (float)local_1138._0_4_ * fVar65;
                goto LAB_100a9cd3e;
              }
              fVar49 = (float)local_1108;
LAB_100a9d015:
              fVar49 = fVar49 * (100.0 / fVar66);
              fVar48 = 0.0;
              if (0.0 <= fVar49) {
                fVar48 = fVar49;
              }
              fVar60 = fVar48 * 0.35 + fVar60;
LAB_100a9d030:
              fVar49 = 0.08;
            }
            else {
              fVar49 = ABS(*(float *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8) + 0x2f8
                                     + (ulong)(uVar17 & 0xf) * 0x94a0));
              if (1.0 < fVar49) {
                local_11a8._0_4_ = fVar60;
                local_1110 = (long *)CONCAT44(local_1110._4_4_,fVar66);
                if ((*(uint *)(param_2 + 0x134) & 1) == 0) {
                  fVar49 = fVar49 + 6.0;
                }
                local_11c8 = ZEXT416((uint)(fVar49 + 5.0));
                lVar34 = param_2 + 0x2d0;
                local_1178 = (undefined1  [4])0x17;
                iVar28 = FUN_1009098b0(DAT_1018450c0,lVar34,local_1178,1);
                local_118c = ((float)local_1128._0_4_ + 150.0) * ((float)iVar28 + 2.0);
                local_11e8 = CONCAT44(local_11e8._4_4_,0x18);
                iVar28 = FUN_1009098b0(DAT_1018450c0,lVar34,&local_11e8,1);
                fVar65 = (((float)iVar28 + 5.0) * local_118c * -0.0004 + (float)local_11c8._0_4_) *
                         0.005;
                fVar49 = 0.0;
                if (0.0 <= fVar65) {
                  fVar49 = fVar65;
                }
                local_11c8._0_4_ = fVar49;
                local_1238 = CONCAT44(local_1238._4_4_,0x17);
                iVar28 = FUN_1009098b0(DAT_1018450c0,lVar34,&local_1238,1);
                fVar49 = (4.0 / ((float)iVar28 + 4.0)) * (float)local_11c8._0_4_ * 1.4;
                fVar60 = (float)local_11a8._0_4_ + fVar49;
                fVar65 = (float)local_1138._0_4_ * fVar49 + 0.0;
                fVar66 = local_1110._0_4_;
              }
LAB_100a9cd3e:
              fVar49 = (float)local_1108;
              if (DAT_1014b36e0 == 0) goto LAB_100a9d015;
LAB_100a9cd4b:
              fVar49 = fVar49 * (100.0 / (float)local_1128._0_4_);
              fVar48 = 0.0;
              if (0.0 <= fVar49) {
                fVar48 = fVar49;
              }
              fVar60 = fVar48 * *(float *)(&DAT_100b4d790 + (ulong)((uVar20 & 0x70000) != 0) * 4) +
                       fVar60;
              fVar49 = 0.08;
              if (DAT_101464ca8 == 0) {
                uVar17 = *local_1148;
                if (uVar17 == *(uint *)(DAT_1018450c8 + 0x1a)) {
                  fVar49 = 0.064;
                  goto LAB_100a9d038;
                }
                local_1108 = (int *)CONCAT44(local_1108._4_4_,fVar60);
                local_1138._0_4_ = fVar65;
                cVar13 = FUN_100a6fb64(param_2,(ulong)(uVar17 & 0xf) * 0x94a0 +
                                               *(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8
                                                        ));
                fVar65 = (float)local_1138._0_4_;
                fVar60 = (float)local_1108;
                if (cVar13 != '\0') {
                  fVar49 = ((float)DAT_101465188 * 0.15 + 1.0) * 0.08;
                  goto LAB_100a9d038;
                }
                goto LAB_100a9d030;
              }
            }
LAB_100a9d038:
            fVar60 = (1.0 - local_1188._0_4_) * fVar49 + fVar60;
            fVar49 = 0.0;
            if (0.0 <= fVar60) {
              fVar49 = fVar60;
            }
          }
        }
      }
      else if (cVar13 == '\b') {
        local_1200 = param_2 + 0x2d0;
        fVar49 = *(float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2c4 +
                           (long)*(int *)(param_2 + 0x2d0) * 0x1070);
        local_1178 = (undefined1  [4])0x21;
        iVar28 = FUN_1009098b0();
        iVar33 = FUN_1008db6c4(&local_11d8,1);
        iVar16 = FUN_100909850(&local_11d8);
        lVar34 = local_1200;
        if ((long)(int)(float)local_11d8 < 0) {
          fVar65 = 1.0;
        }
        else {
          iVar3 = *(int *)(DAT_1028261e8 + 0xce8 + (long)(int)(float)local_11d8 * 0xd28);
          if (iVar3 == 0) {
            fVar65 = 0.98999995;
          }
          else {
            fVar65 = (float)iVar3 * 0.01;
          }
        }
        if (*(int *)(param_2 + 0x907c) == 0) goto LAB_100a9cb52;
        fVar48 = (float)iVar28 * 20.0 + (float)(int)fVar49;
        local_1208 = (float)iVar16 * 10.0 + (float)iVar33 * 8.0 + 70.0;
        local_118c = fVar65 * *(float *)(param_2 + 0x91d0);
        fVar65 = ((local_1208 + 50.0) - fVar48) * 6e-05;
        fVar49 = 0.0;
        if (0.0 <= fVar65) {
          fVar49 = fVar65;
        }
        uVar17 = *(uint *)(param_2 + 0x120);
        local_11c8._0_4_ = fVar48;
        if ((int)uVar17 < 0) {
          fVar60 = (float)*(undefined8 *)(param_2 + 0x2f4);
          fVar65 = (float)((ulong)*(undefined8 *)(param_2 + 0x2f4) >> 0x20);
          fVar65 = SQRT(fVar65 * fVar65 + fVar60 * fVar60);
          if ((*(byte *)(param_2 + 0x134) & 1) == 0) {
            fVar65 = fVar65 + 2.0;
          }
          if (fVar65 <= 0.0) goto LAB_100a9cdc0;
          fVar65 = ((fVar65 + 3.0) / (fVar48 + 1000.0)) * 50.0 * 1.4;
          local_1110 = (long *)CONCAT44(local_1110._4_4_,fVar49 + fVar65);
          fVar49 = (float)local_1138._0_4_ * fVar65 + 0.0;
        }
        else {
          fVar65 = ABS(*(float *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8) + 0x2f8 +
                                 (ulong)(uVar17 & 0xf) * 0x94a0));
          if ((*(byte *)(param_2 + 0x134) & 1) == 0) {
            fVar65 = fVar65 + 6.0;
          }
          if (fVar65 <= 1.0) {
LAB_100a9cdc0:
            local_1110 = (long *)CONCAT44(local_1110._4_4_,fVar49);
            fVar49 = 0.0;
          }
          else {
            local_1228 = ZEXT416((uint)(fVar65 + 3.0));
            local_1178 = (undefined1  [4])0x17;
            local_1110._0_4_ = fVar49;
            iVar28 = FUN_1009098b0(DAT_1018450c0,local_1200,local_1178,1);
            local_1204 = ((float)local_11c8._0_4_ + 200.0) * (float)iVar28;
            local_11e8 = CONCAT44(local_11e8._4_4_,0x18);
            iVar28 = FUN_1009098b0(DAT_1018450c0,lVar34,&local_11e8,1);
            fVar65 = (((float)iVar28 + 5.0) * local_1204 * -0.0004 + (float)local_1228._0_4_) *
                     0.008;
            fVar49 = 0.0;
            if (0.0 <= fVar65) {
              fVar49 = fVar65;
            }
            local_1228._0_4_ = fVar49;
            local_1238 = CONCAT44(local_1238._4_4_,0x17);
            iVar28 = FUN_1009098b0(DAT_1018450c0,lVar34,&local_1238,1);
            fVar49 = (4.0 / ((float)iVar28 + 4.0)) * (float)local_1228._0_4_ * 1.4;
            local_1110 = (long *)CONCAT44(local_1110._4_4_,local_1110._0_4_ + fVar49);
            fVar49 = (float)local_1138._0_4_ * fVar49 + 0.0;
          }
        }
        local_1138._0_4_ = fVar49;
        fVar49 = (float)FUN_100a76bda(param_2,0,0);
        auVar74 = _local_1178;
        fVar49 = 1.25 / fVar49;
        if (fVar49 <= (float)local_1128._0_4_) {
          fVar65 = (local_1208 * -0.5 + (float)local_11c8._0_4_) * 0.01;
          auVar53 = ZEXT812(0x3e99999a);
          if (auVar53._0_4_ <= fVar65) {
            auVar53._4_8_ = auVar53._4_8_;
            auVar53._0_4_ = fVar65;
          }
          fVar49 = auVar53._0_4_ + fVar49;
          fVar48 = local_1110._0_4_;
          if ((float)local_1128._0_4_ <= fVar49) goto LAB_100a9cf2e;
          fVar49 = ((float)local_1128._0_4_ - fVar49) * 0.4;
          if (1.0 <= fVar49) {
            fVar49 = 1.0;
          }
          fVar49 = fVar49 * local_1208 * 0.0006;
          local_1200 = CONCAT44(local_1200._4_4_,fVar49);
          local_1110 = (long *)CONCAT44(local_1110._4_4_,local_1110._0_4_ + fVar49 * 0.5);
          auStack_1174 = (undefined1  [4])local_1188._0_4_;
          local_1178 = (undefined1  [4])local_1128._0_4_;
          uStack_1170._4_4_ = auVar74._12_4_;
          uStack_1170._0_4_ = local_11a8._0_4_;
          FUN_1009066a9(local_1178,&local_10f8);
          fVar49 = ((float)local_10f8 + local_10f8._4_4_) * 0.5;
          auVar59 = ZEXT812(0xbf000000);
          if (auVar59._0_4_ <= fVar49) {
            auVar59._4_8_ = auVar59._4_8_;
            auVar59._0_4_ = fVar49;
          }
          fVar65 = (float)local_1138._0_4_ + auVar59._0_4_ * (float)local_1200;
          fVar48 = local_1110._0_4_;
        }
        else {
          fVar65 = (float)local_11c8._0_4_ * -0.001 + (fVar49 - (float)local_1128._0_4_) / fVar49;
          fVar49 = 0.0;
          if (0.0 <= fVar65) {
            fVar49 = fVar65;
          }
          fVar48 = local_1110._0_4_ + fVar49;
LAB_100a9cf2e:
          fVar65 = (float)local_1138._0_4_;
        }
        fVar60 = (float)local_1108 * (100.0 / ((float)local_11c8._0_4_ + 100.0));
        fVar49 = 0.0;
        if (0.0 <= fVar60) {
          fVar49 = fVar60;
        }
        fVar48 = (1.0 - local_118c) * 0.08 + fVar49 * 0.5 + fVar48;
        fVar49 = 0.0;
        if (0.0 <= fVar48) {
          fVar49 = fVar48;
        }
      }
      else {
        fVar49 = *(float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2cc +
                           (long)*(int *)(param_2 + 0x2d0) * 0x1070);
        local_1178 = (undefined1  [4])0x22;
        local_1128._0_8_ = param_2 + 0x2d0;
        iVar28 = FUN_1009098b0();
        iVar33 = FUN_1008db6c4(&local_11d8,1);
        iVar16 = FUN_100909850(&local_11d8);
        if ((long)(int)(float)local_11d8 < 0) {
          fVar48 = 1.0;
        }
        else {
          iVar3 = *(int *)(DAT_1028261e8 + 0xce8 + (long)(int)(float)local_11d8 * 0xd28);
          if (iVar3 == 0) {
            fVar48 = 0.98999995;
          }
          else {
            fVar48 = (float)iVar3 * 0.01;
          }
        }
        if (*(int *)(param_2 + 0x907c) == 0) goto LAB_100a9cb52;
        fVar60 = (float)iVar28 * 20.0 + (float)(int)fVar49;
        fVar48 = fVar48 * *(float *)(param_2 + 0x91d0);
        fVar66 = (((float)iVar16 * 5.0 + (float)iVar33 + 30.0) * 8.0 - fVar60) * 0.00012;
        fVar65 = 0.0;
        fVar49 = 0.0;
        if (0.0 <= fVar66) {
          fVar49 = fVar66;
        }
        uVar17 = *(uint *)(param_2 + 0x120);
        if ((int)uVar17 < 0) {
          fVar66 = (float)*(undefined8 *)(param_2 + 0x2f4);
          fVar65 = (float)((ulong)*(undefined8 *)(param_2 + 0x2f4) >> 0x20);
          fVar66 = SQRT(fVar65 * fVar65 + fVar66 * fVar66);
          if ((*(byte *)(param_2 + 0x134) & 1) == 0) {
            fVar66 = fVar66 + 2.0;
          }
          fVar65 = 0.0;
          if (0.0 < fVar66) {
            fVar65 = ((fVar66 + 3.0) / (fVar60 + 50.0)) * 0.8 * 1.4;
            fVar49 = fVar49 + fVar65;
            fVar65 = (float)local_1138._0_4_ * fVar65 + 0.0;
          }
        }
        else {
          fVar66 = ABS(*(float *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar17 >> 4) * 8) + 0x2f8 +
                                 (ulong)(uVar17 & 0xf) * 0x94a0));
          if (1.0 < fVar66) {
            local_11a8._0_4_ = fVar48;
            local_1188 = (long *)CONCAT44(local_1188._4_4_,fVar60);
            local_1110 = (long *)CONCAT44(local_1110._4_4_,fVar49);
            if ((*(uint *)(param_2 + 0x134) & 1) == 0) {
              fVar66 = fVar66 + 6.0;
            }
            uVar51 = local_1128._0_8_;
            local_1128 = ZEXT416((uint)(fVar66 + 5.0));
            local_1178 = (undefined1  [4])0x17;
            iVar28 = FUN_1009098b0(DAT_1018450c0,uVar51,local_1178,1);
            local_11c8._0_4_ = (local_1188._0_4_ + 200.0) * (float)iVar28;
            local_11e8 = CONCAT44(local_11e8._4_4_,0x18);
            iVar28 = FUN_1009098b0(DAT_1018450c0,uVar51,&local_11e8,1);
            fVar65 = (((float)iVar28 + 5.0) * (float)local_11c8._0_4_ * -0.0004 +
                     (float)local_1128._0_4_) * 0.004;
            fVar49 = 0.0;
            if (0.0 <= fVar65) {
              fVar49 = fVar65;
            }
            local_1128._0_4_ = fVar49;
            local_1238 = CONCAT44(local_1238._4_4_,0x17);
            iVar28 = FUN_1009098b0(DAT_1018450c0,uVar51,&local_1238,1);
            fVar65 = (4.0 / ((float)iVar28 + 4.0)) * (float)local_1128._0_4_ * 1.4;
            fVar49 = local_1110._0_4_ + fVar65;
            fVar65 = (float)local_1138._0_4_ * fVar65 + 0.0;
            fVar60 = local_1188._0_4_;
            fVar48 = (float)local_11a8._0_4_;
          }
        }
        fVar66 = (float)local_1108 * (100.0 / (fVar60 + 100.0));
        fVar60 = 0.0;
        if (0.0 <= fVar66) {
          fVar60 = fVar66;
        }
        fVar48 = (1.0 - fVar48) * 0.08 + fVar60 * 0.3 + fVar49;
        fVar49 = 0.0;
        if (0.0 <= fVar48) {
          fVar49 = fVar48;
        }
      }
      uVar17 = DAT_101464ca8;
      puVar19 = local_10f8;
    }
  }
  puVar36 = local_1148;
  local_10f8._4_4_ = (float)((ulong)puVar19 >> 0x20);
  fVar48 = DAT_1012c2688;
  if (*(int *)(param_2 + 0x907c) != 0) {
    fVar48 = DAT_1012c2688 * 5.0;
  }
  uVar47 = -(uint)(*(float *)(param_2 + 0x90d8) < fVar49);
  fVar48 = (float)((uint)(fVar48 + fVar48) & uVar47 | ~uVar47 & (uint)fVar48);
  auVar69 = ZEXT812(0x3f800000);
  if (fVar48 <= auVar69._0_4_) {
    auVar69._4_8_ = auVar69._4_8_;
    auVar69._0_4_ = fVar48;
  }
  fVar48 = auVar69._0_4_;
  *(float *)(param_2 + 0x90d8) = fVar49 * fVar48 + *(float *)(param_2 + 0x90d8) * (1.0 - fVar48);
  *(float *)(param_2 + 0x90dc) = fVar65 * fVar48 + (1.0 - fVar48) * *(float *)(param_2 + 0x90dc);
  *(float *)(param_2 + 0x9410) = local_113c;
  if ((uVar17 | 1) == 3) {
    if (*(int *)(param_2 + 0x2c) == 0) {
      local_10f8._0_4_ = 0.0;
      local_1178 = (undefined1  [4])0x6;
      local_11d8._0_4_ = *(float *)local_11f8._0_8_;
      local_11e8 = (ulong)local_11e8._1_7_ << 8;
      FUN_100a227fc(&local_10f8,local_1148,local_1178,&local_11d8,&local_11e8);
      auVar11._12_4_ = 0;
      auVar11._0_12_ = _auStack_1174;
      _local_1178 = auVar11 << 0x20;
      local_11d8 = CONCAT44(local_11d8._4_4_,7);
      local_10f8._0_4_ = (float)*local_1210;
      local_10f8._4_4_ = (float)((ulong)*local_1210 >> 0x20);
      fStack_10f0 = (float)local_1210[1];
      fStack_10ec = (float)((ulong)local_1210[1] >> 0x20);
      pfVar25 = &fStack_10f0;
      local_11e8 = local_11e8 >> 8;
      puVar22 = (undefined8 *)local_1178;
      puVar37 = &local_11d8;
    }
    else {
      puVar22 = &local_10f8;
      local_10f8._0_4_ = 0.0;
      puVar37 = (undefined8 *)local_1178;
      local_1178 = (undefined1  [4])0x1;
      pfVar25 = (float *)&local_11d8;
      local_11d8 = CONCAT44(local_11d8._4_4_,*(undefined4 *)(param_2 + 0x24));
      local_11e8 = (ulong)local_11e8._1_7_;
    }
    local_11e8 = local_11e8 << 8;
    FUN_100a227fc(puVar22,puVar36,puVar37,pfVar25,&local_11e8);
    puVar19 = (undefined4 *)CONCAT44(local_10f8._4_4_,(float)local_10f8);
  }
  if (0 < *(int *)(param_2 + 0x378)) {
    *(int *)(param_2 + 0x378) = *(int *)(param_2 + 0x378) + -1;
  }
LAB_100a9d1f3:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
    local_10f8 = puVar19;
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

