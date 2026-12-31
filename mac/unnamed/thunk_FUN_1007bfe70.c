// thunk_FUN_1007bfe70  macOS 0x1007c1810

void thunk_FUN_1007bfe70(hkpWorld *param_1,long param_2,int param_3)

{
  hkpWorld *phVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  pthread_mutex_t *ppVar13;
  long lVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 *puVar17;
  byte bVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar27;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar28;
  float fVar29;
  undefined1 auStack_350 [24];
  undefined *puStack_338;
  undefined4 uStack_330;
  float fStack_328;
  float fStack_324;
  float fStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  long *plStack_2e0;
  long lStack_2d8;
  undefined8 uStack_2d0;
  char acStack_2c8 [8];
  long lStack_2c0;
  undefined4 uStack_2b8;
  char cStack_2b4;
  float fStack_2b0;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  float fStack_2a0;
  hkpWorld hStack_29c;
  undefined4 uStack_298;
  hkpWorld hStack_290;
  undefined1 uStack_28f;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  hkpWorld hStack_281;
  float fStack_280;
  undefined4 uStack_27c;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  hkpWorld hStack_24c;
  char cStack_24b;
  hkpWorld hStack_24a;
  undefined4 uStack_248;
  undefined2 uStack_244;
  undefined4 uStack_240;
  char cStack_23c;
  pthread_mutexattr_t pStack_238;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined2 uStack_218;
  undefined2 uStack_216;
  undefined2 uStack_214;
  undefined2 uStack_212;
  undefined1 uStack_210;
  undefined1 uStack_20f;
  undefined1 uStack_20e;
  hkpWorld hStack_20d;
  undefined4 uStack_1a8;
  undefined1 uStack_184;
  long lStack_38;
  
  bVar18 = 0;
  lStack_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 *)(param_1 + 8) = 0xffff0001;
  *(undefined ***)param_1 = &PTR_thunk_FUN_1007bbdc0_100db70e0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x80000000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0x80000000;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0x80000000;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0xfffffff1;
  *(undefined2 *)(param_1 + 0x10c) = 0x8000;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0x80000000;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0x80000000;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0x80000000;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0x80000000;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0x80000000;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0x80000000;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 500) = 0x80000000;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0x80000000;
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0x80000000;
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0x80000000;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0x80000000;
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x244) = 0x80000000;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x254) = 0x80000000;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0x80000000;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0x8000000000000000;
  uStack_330 = 0xffff0001;
  puStack_338 = PTR_vtable_100c101f8 + 0x10;
  uStack_2e8 = *(undefined4 *)(param_2 + 0x50);
  fStack_328 = *(float *)(param_2 + 0x10);
  fStack_324 = *(float *)(param_2 + 0x14);
  fStack_320 = *(float *)(param_2 + 0x18);
  uStack_31c = *(undefined4 *)(param_2 + 0x1c);
  uStack_318 = *(undefined8 *)(param_2 + 0x20);
  uStack_310 = *(undefined8 *)(param_2 + 0x28);
  uStack_308 = *(undefined8 *)(param_2 + 0x30);
  uStack_300 = *(undefined8 *)(param_2 + 0x38);
  uStack_2f8 = *(undefined8 *)(param_2 + 0x40);
  uStack_2f0 = *(undefined8 *)(param_2 + 0x48);
  plVar9 = *(long **)(param_2 + 0x58);
  plStack_2e0 = (long *)0x0;
  if (plVar9 != (long *)0x0) {
    if (*(uint *)(plVar9 + 1) < 0x10000) {
      plStack_2e0 = plVar9;
    }
    else {
      do {
        uVar5 = *(uint *)(plVar9 + 1);
        cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 + 1 & 0xffff | uVar5 & 0xffff0000,plVar9 + 1);
      } while (cVar3 == '\0');
      plStack_2e0 = *(long **)(param_2 + 0x58);
    }
  }
  lVar14 = *(long *)(param_2 + 0x60);
  lStack_2d8 = 0;
  if (lVar14 != 0) {
    if (*(uint *)(lVar14 + 8) < 0x10000) {
      lStack_2d8 = lVar14;
    }
    else {
      do {
        uVar5 = *(uint *)(lVar14 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar5,uVar5 + 1 & 0xffff | uVar5 & 0xffff0000,(uint *)(lVar14 + 8));
      } while (cVar3 == '\0');
      lStack_2d8 = *(long *)(param_2 + 0x60);
    }
  }
  acStack_2c8._0_4_ = *(undefined4 *)(param_2 + 0x70);
  uStack_2d0 = *(undefined8 *)(param_2 + 0x68);
  lVar14 = *(long *)(param_2 + 0x78);
  lStack_2c0 = 0;
  if (lVar14 != 0) {
    if (*(uint *)(lVar14 + 8) < 0x10000) {
      lStack_2c0 = lVar14;
    }
    else {
      do {
        uVar5 = *(uint *)(lVar14 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar5,uVar5 + 1 & 0xffff | uVar5 & 0xffff0000,(uint *)(lVar14 + 8));
      } while (cVar3 == '\0');
      lStack_2c0 = *(long *)(param_2 + 0x78);
    }
  }
  puVar7 = (undefined4 *)(param_2 + 0x80);
  puVar17 = &uStack_2b8;
  for (lVar14 = 0x1f; lVar14 != 0; lVar14 = lVar14 + -1) {
    *puVar17 = *puVar7;
    puVar7 = puVar7 + (ulong)bVar18 * -2 + 1;
    puVar17 = puVar17 + (ulong)bVar18 * -2 + 1;
  }
  cStack_23c = *(char *)(param_2 + 0xfc);
  *(undefined4 *)(param_1 + 0x17c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x184) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x120) = 0;
  param_1[0x80] = (hkpWorld)0x1;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  puVar7 = (undefined4 *)
           (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                     (*(long **)((long)pvVar6 + 0x58),0x408);
  *puVar7 = 0;
  *(undefined4 **)(param_1 + 0x278) = puVar7;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                    (*(long **)((long)pvVar6 + 0x58),0x38);
  FUN_1007e4590(uVar8);
  *(undefined8 *)(param_1 + 0xd8) = uVar8;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  param_1[0xf0] = (hkpWorld)0x0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  param_1[0xf1] = (hkpWorld)0x1;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x100) = 1;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x400) = uStack_308;
  *(undefined8 *)(param_1 + 0x408) = uStack_300;
  *(float *)(param_1 + 0x410) = (float)uStack_2f8;
  *(float *)(param_1 + 0x414) = uStack_2f8._4_4_;
  *(float *)(param_1 + 0x418) = (float)uStack_2f0;
  *(undefined4 *)(param_1 + 0x41c) = uStack_2f0._4_4_;
  *(undefined4 *)(param_1 + 0x420) = uStack_2b8;
  param_1[0x81] = uStack_310._0_1_;
  *(undefined8 *)(param_1 + 0x88) = 0;
  plVar9 = (long *)0x0;
  if (uStack_310._0_1_ == (hkpWorld)0x1) {
LAB_1007c03b5:
    uVar8 = (*DAT_103b8f338)(plVar9);
    *(undefined8 *)(param_1 + 0x88) = uVar8;
    if ((plVar9 != (long *)0x0) && (0xffff < *(uint *)(plVar9 + 1))) {
      do {
        uVar5 = *(uint *)(plVar9 + 1);
        uVar15 = uVar5 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar15,plVar9 + 1);
      } while (cVar3 == '\0');
      if (uVar15 == 0) {
        (**(code **)(*plVar9 + 0x20))(plVar9);
      }
    }
  }
  else {
    plVar9 = (long *)(*DAT_103b8f330)(param_1 + 0x400);
    *(long **)(param_1 + 0x88) = plVar9;
    if ((byte)((char)param_1[0x81] - 1U) < 2) goto LAB_1007c03b5;
  }
  *(int *)(param_1 + 0x428) = (int)uStack_318;
  *(int *)(param_1 + 0x42c) = (int)uStack_318 / 2;
  *(undefined4 *)(param_1 + 0x424) = uStack_2d0._4_4_;
  if (param_3 != 0x13350a8) {
    FUN_1007f0e10(auStack_350,&pStack_238,0x200);
    uVar8 = FUN_1008177c0(auStack_350,"** Havok libs built with version [");
    uVar8 = FUN_100817820(uVar8,0x13350a8);
    uVar8 = FUN_1008177c0(uVar8,"], used with code built with [");
    uVar8 = FUN_1008178b0(uVar8,param_3);
    FUN_1008177c0(uVar8,"]. **");
    iVar4 = FUN_100812210(0x53c94b42,&pStack_238,
                          "/Users/buildmaster/NightlyJobs/20141121-02/Source/Physics2012/Dynamics/World/hkpWorld.cpp"
                          ,0xbb6);
    if (iVar4 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_1007f0eb0(auStack_350);
  }
  *(ulong *)(param_1 + 0x20) = CONCAT44(fStack_324,fStack_328);
  *(ulong *)(param_1 + 0x28) = CONCAT44(uStack_31c,fStack_320);
  FUN_1008bddf0(uStack_298);
  *(undefined4 *)(param_1 + 0x13c) = uStack_298;
  *(undefined4 *)(param_1 + 0x140) = uStack_298;
  param_1[0x144] = hStack_290;
  param_1[0x146] = hStack_281;
  *(undefined4 *)(param_1 + 0x14c) = uStack_27c;
  param_1[0x431] = SUB81(uStack_278,0);
  *(int *)(param_1 + 0x150) = (int)((ulong)uStack_278 >> 0x20);
  *(int *)(param_1 + 0x154) = (int)uStack_270;
  param_1[0x158] = SUB81((ulong)uStack_270 >> 0x20,0);
  *(int *)(param_1 + 0x15c) = (int)uStack_268;
  *(int *)(param_1 + 0x160) = (int)((ulong)uStack_268 >> 0x20);
  *(undefined4 *)(param_1 + 0x164) = uStack_260;
  *(float *)(param_1 + 0x148) = fStack_280;
  auVar26._4_4_ = uStack_2ac;
  auVar26._0_4_ = fStack_2b0;
  *(float *)(param_1 + 0x2b4) = fStack_2b0;
  fVar20 = fStack_2b0 * 0.5;
  *(float *)(param_1 + 700) = fVar20;
  *(undefined4 *)(param_1 + 0x2b8) = uStack_2ac;
  auVar25._4_4_ = uStack_2ac;
  auVar25._0_4_ = uStack_2ac;
  auVar25._8_4_ = uStack_2ac;
  auVar25._12_4_ = fVar20;
  auVar24._8_8_ = auVar25._8_8_;
  auVar24._4_4_ = fStack_2b0;
  auVar24._0_4_ = uStack_2ac;
  auVar26._8_4_ = fVar20;
  auVar26._12_4_ = uStack_2ac;
  auVar26 = divps(auVar24,auVar26);
  *(undefined1 (*) [16])(param_1 + 0x300) = auVar26;
  uVar21 = auVar26._0_4_;
  uVar27 = auVar26._4_4_;
  *(undefined4 *)(param_1 + 0x2e0) = uVar27;
  *(undefined4 *)(param_1 + 0x2e4) = uVar27;
  *(undefined4 *)(param_1 + 0x2e8) = uVar27;
  *(undefined4 *)(param_1 + 0x2ec) = uVar27;
  *(undefined4 *)(param_1 + 0x2f0) = uVar21;
  *(undefined4 *)(param_1 + 0x2f4) = uVar21;
  *(undefined4 *)(param_1 + 0x2f8) = uVar21;
  *(undefined4 *)(param_1 + 0x2fc) = uVar21;
  *(undefined4 *)(param_1 + 0x310) = uStack_318._4_4_;
  *(int *)(param_1 + 0x3dc) = (int)uStack_2a8;
  *(float *)(param_1 + 1000) = 1.0 / (float)(int)uStack_2a8;
  iVar4 = (int)((ulong)uStack_2a8 >> 0x20);
  *(int *)(param_1 + 0x3e0) = iVar4;
  *(float *)(param_1 + 0x3f0) = fStack_2a0 * fStack_2a0;
  *(float *)(param_1 + 0x3e4) = 1.0 / (float)iVar4;
  param_1[0x3ec] = hStack_29c;
  param_1[0x3ed] = SUB41(uStack_284,0);
  param_1[0x3ee] = SUB41((uint)uStack_284 >> 8,0);
  param_1[0x3ef] = SUB41((uint)uStack_284 >> 0x10,0);
  *(undefined8 *)(param_1 + 0x3d4) = 0;
  fVar22 = fStack_320 * fStack_320 + fStack_324 * fStack_324 + fStack_328 * fStack_328;
  fVar20 = 0.0;
  if (0.0 < fVar22) {
    fVar20 = SQRT(fVar22);
  }
  fVar20 = (float)(~-(uint)(fVar20 == 0.0) & (uint)fVar20 | -(uint)(fVar20 == 0.0) & 0x411cf5c3);
  uVar5 = 0;
  lVar14 = 0;
  do {
    fVar22 = 0.4;
    fVar28 = 0.025;
    if (uVar5 < 5) {
      fVar22 = *(float *)((long)&DAT_100b45220 + lVar14);
      fVar28 = *(float *)((long)&DAT_100b45240 + lVar14);
    }
    fVar28 = fVar28 * fVar20;
    fVar19 = *(float *)(param_1 + 1000);
    *(float *)(param_1 + lVar14 * 8 + 0x31c) = 1.0 - ((fVar20 * fVar22) / fVar28) * fVar19 * 0.016;
    *(float *)(param_1 + lVar14 * 8 + 0x314) = 1.0 / fVar28;
    *(float *)(param_1 + lVar14 * 8 + 0x318) = 1.0 / (fVar28 * fVar20 * 0.1);
    if (fVar22 <= 0.0) {
      *(undefined4 *)(param_1 + lVar14 * 8 + 800) = 0x7d7fffee;
    }
    else {
      *(float *)(param_1 + lVar14 * 8 + 800) = (fVar19 * 0.016) / fVar22;
    }
    phVar1 = param_1 + lVar14 * 8 + 0x324;
    *(float *)phVar1 = fStack_280 * fStack_280;
    *(float *)(phVar1 + 4) = fStack_280 * 4.0 * fStack_280 * 4.0;
    *(float *)(phVar1 + 8) = (fStack_280 + fStack_280) * (fStack_280 + fStack_280);
    *(float *)(phVar1 + 0xc) = fStack_280 * 8.0 * fStack_280 * 8.0;
    lVar14 = lVar14 + 4;
    uVar5 = uVar5 + 1;
  } while (lVar14 != 0x18);
  if ((lStack_2c0 != 0) && (0xffff < *(uint *)(lStack_2c0 + 8))) {
    puVar16 = (uint *)(lStack_2c0 + 8);
    do {
      uVar5 = *puVar16;
      cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 + 1 & 0xffff | uVar5 & 0xffff0000,puVar16);
    } while (cVar3 == '\0');
  }
  plVar9 = *(long **)(param_1 + 0x78);
  if ((plVar9 != (long *)0x0) && (0xffff < *(uint *)(plVar9 + 1))) {
    do {
      uVar5 = *(uint *)(plVar9 + 1);
      uVar15 = uVar5 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar15,plVar9 + 1);
    } while (cVar3 == '\0');
    if (uVar15 == 0) {
      (**(code **)(*plVar9 + 0x20))(plVar9);
    }
  }
  *(long *)(param_1 + 0x78) = lStack_2c0;
  param_1[0x138] = hStack_24a;
  if (hStack_24c != (hkpWorld)0x0 && hStack_24a == (hkpWorld)0x0) {
    hStack_24c = (hkpWorld)0x0;
  }
  param_1[0x145] = hStack_24c;
  param_1[0x110] = SUB21(uStack_244,0);
  param_1[0x111] = SUB21((ushort)uStack_244 >> 8,0);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                    (*(long **)((long)pvVar6 + 0x58),0x218);
  FUN_10087d2e0(uVar8);
  *(undefined8 *)(param_1 + 0x90) = uVar8;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  puVar10 = (undefined8 *)
            (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x18);
  *(undefined4 *)(puVar10 + 1) = 0xffff0001;
  *puVar10 = &PTR_FUN_100db9690;
  puVar10[2] = &PTR_FUN_100db96d8;
  *(undefined8 **)(param_1 + 0x98) = puVar10;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                    (*(long **)((long)pvVar6 + 0x58),0x20);
  FUN_1007e93e0(uVar8,param_1);
  *(undefined8 *)(param_1 + 0xa0) = uVar8;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  puVar10 = (undefined8 *)
            (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x18);
  *(undefined4 *)(puVar10 + 1) = 0xffff0001;
  *puVar10 = &PTR_FUN_100db84d0;
  puVar10[2] = &PTR_FUN_100db8518;
  *(undefined8 **)(param_1 + 0xa8) = puVar10;
  lVar14 = *(long *)(param_1 + 0x98) + 0x10;
  if (*(long *)(param_1 + 0x98) == 0) {
    lVar14 = 0;
  }
  *(long *)(*(long *)(param_1 + 0x90) + 0x50) = lVar14;
  lVar14 = *(long *)(param_1 + 0x98) + 0x10;
  if (*(long *)(param_1 + 0x98) == 0) {
    lVar14 = 0;
  }
  *(long *)(*(long *)(param_1 + 0x90) + 0x88) = lVar14;
  lVar14 = *(long *)(param_1 + 0x98) + 0x10;
  if (*(long *)(param_1 + 0x98) == 0) {
    lVar14 = 0;
  }
  *(long *)(*(long *)(param_1 + 0x90) + 0x90) = lVar14;
  lVar14 = *(long *)(param_1 + 0xa0) + 0x10;
  if (*(long *)(param_1 + 0xa0) == 0) {
    lVar14 = 0;
  }
  *(long *)(*(long *)(param_1 + 0x90) + 0x48) = lVar14;
  lVar14 = *(long *)(param_1 + 0xa8) + 0x10;
  if (*(long *)(param_1 + 0xa8) == 0) {
    lVar14 = 0;
  }
  *(long *)(*(long *)(param_1 + 0x90) + 0x58) = lVar14;
  lVar14 = *(long *)(param_1 + 0xa8) + 0x10;
  if (*(long *)(param_1 + 0xa8) == 0) {
    lVar14 = 0;
  }
  *(long *)(*(long *)(param_1 + 0x90) + 200) = lVar14;
  lVar14 = *(long *)(param_1 + 0xa8) + 0x10;
  if (*(long *)(param_1 + 0xa8) == 0) {
    lVar14 = 0;
  }
  *(long *)(*(long *)(param_1 + 0x90) + 0x98) = lVar14;
  lVar14 = *(long *)(param_1 + 0xa8) + 0x10;
  if (*(long *)(param_1 + 0xa8) == 0) {
    lVar14 = 0;
  }
  *(long *)(*(long *)(param_1 + 0x90) + 0xd0) = lVar14;
  lVar14 = *(long *)(param_1 + 0xa8) + 0x10;
  if (*(long *)(param_1 + 0xa8) == 0) {
    lVar14 = 0;
  }
  *(long *)(*(long *)(param_1 + 0x90) + 0xd8) = lVar14;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  plVar9 = (long *)(**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                             (*(long **)((long)pvVar6 + 0x58),0x18);
  FUN_1007d4a30(plVar9,param_1);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                    (*(long **)((long)pvVar6 + 0x58),0x2960);
  thunk_FUN_10087dba0(uVar8,FUN_1008b6c20,plVar9);
  *(undefined8 *)(param_1 + 200) = uVar8;
  if (0xffff < *(uint *)(plVar9 + 1)) {
    do {
      uVar5 = *(uint *)(plVar9 + 1);
      uVar15 = uVar5 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar15,plVar9 + 1);
    } while (cVar3 == '\0');
    if (uVar15 == 0) {
      (**(code **)(*plVar9 + 0x20))(plVar9);
    }
  }
  if (plStack_2e0 == (long *)0x0) {
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    puVar10 = (undefined8 *)
              (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                        (*(long **)((long)pvVar6 + 0x58),0x48);
    FUN_100886e40(puVar10);
    *puVar10 = &PTR_FUN_100dcabe0;
    puVar10[2] = &PTR_FUN_100dcac50;
    puVar10[3] = &PTR_FUN_100dcac78;
    puVar10[4] = &PTR_FUN_100dcacb0;
    puVar10[5] = &PTR_FUN_100dcacd8;
    *(undefined4 *)(puVar10 + 7) = 1;
    *(undefined8 **)(param_1 + 0xc0) = puVar10;
  }
  else {
    *(long **)(param_1 + 0xc0) = plStack_2e0;
    plVar9 = plStack_2e0;
    if (0xffff < *(uint *)(plStack_2e0 + 1)) {
      puVar16 = (uint *)(plStack_2e0 + 1);
      do {
        uVar5 = *puVar16;
        cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 + 1 & 0xffff | uVar5 & 0xffff0000,puVar16);
      } while (cVar3 == '\0');
      plVar9 = *(long **)(param_1 + 0xc0);
    }
    (**(code **)(*plVar9 + 0x28))(plVar9,param_1);
  }
  if (lStack_2d8 == 0) {
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    puVar10 = (undefined8 *)
              (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                        (*(long **)((long)pvVar6 + 0x58),0x10);
    *(undefined4 *)(puVar10 + 1) = 0xffff0001;
    *puVar10 = &PTR_FUN_100dcd9f0;
    *(undefined8 **)(param_1 + 0xd0) = puVar10;
  }
  else {
    *(long *)(param_1 + 0xd0) = lStack_2d8;
    if (0xffff < *(uint *)(lStack_2d8 + 8)) {
      puVar16 = (uint *)(lStack_2d8 + 8);
      do {
        uVar5 = *puVar16;
        cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 + 1 & 0xffff | uVar5 & 0xffff0000,puVar16);
      } while (cVar3 == '\0');
    }
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  plVar9 = (long *)(**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                             (*(long **)((long)pvVar6 + 0x58),0xa0);
  *(undefined4 *)((long)plVar9 + 0xc) = 0;
  plVar9[0xf] = 0;
  *(long **)(param_1 + 0xb8) = plVar9;
  *(undefined4 *)(plVar9 + 1) = 0;
  *plVar9 = *(long *)(param_1 + 200);
  *(undefined4 *)(plVar9 + 2) = uStack_2e8;
  plVar9[3] = *(long *)(param_1 + 0xc0);
  plVar9[4] = *(long *)(param_1 + 0xd0);
  param_1[0x430] = SUB21(_cStack_2b4,0);
  *(char *)((long)plVar9 + 0x89) = (char)((ushort)_cStack_2b4 >> 8);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  puVar7 = (undefined4 *)
           (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                     (*(long **)((long)pvVar6 + 0x58),0x10);
  *puVar7 = 0x3c23d70a;
  puVar7[1] = 0x14;
  plVar9[0x12] = (long)puVar7;
  *puVar7 = uStack_28c;
  *(undefined4 *)(plVar9[0x12] + 4) = uStack_288;
  *(undefined1 *)(plVar9 + 0x11) = uStack_28f;
  *(undefined4 *)(plVar9 + 5) = 0;
  plVar9[0xe] = *plVar9 + 0x2760;
  plVar9[0xd] = 0;
  plVar9[0xc] = 0;
  fVar19 = (float)uStack_2f8 - (float)uStack_308;
  fVar29 = uStack_2f8._4_4_ - uStack_308._4_4_;
  fVar23 = (float)uStack_2f0 - (float)uStack_300;
  fVar22 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                  0x7f000000U - (int)fVar19);
  fVar22 = (2.0 - fVar19 * fVar22) * fVar22;
  fVar22 = (2.0 - fVar19 * fVar22) * fVar22;
  fVar28 = (float)((int)((int)fVar29 + 0x7f800000U ^ (uint)fVar29) >> 0x1f &
                  0x7f000000U - (int)fVar29);
  fVar28 = (2.0 - fVar29 * fVar28) * fVar28;
  fVar28 = (2.0 - fVar29 * fVar28) * fVar28;
  fVar20 = (float)((int)((int)fVar23 + 0x7f800000U ^ (uint)fVar23) >> 0x1f &
                  0x7f000000U - (int)fVar23);
  fVar20 = (2.0 - fVar23 * fVar20) * fVar20;
  fVar20 = (2.0 - fVar23 * fVar20) * fVar20;
  *(float *)(plVar9 + 10) = (2.0 - fVar19 * fVar22) * fVar22 * 2.1473526e+09;
  *(float *)((long)plVar9 + 0x54) = (2.0 - fVar29 * fVar28) * fVar28 * 2.1473526e+09;
  *(float *)(plVar9 + 0xb) = (2.0 - fVar23 * fVar20) * fVar20 * 2.1473526e+09;
  *(undefined4 *)((long)plVar9 + 0x5c) = 0x4efffc00;
  *(float *)(plVar9 + 6) = -(float)uStack_308;
  *(float *)((long)plVar9 + 0x34) = -uStack_308._4_4_;
  *(float *)(plVar9 + 7) = -(float)uStack_300;
  *(float *)(plVar9 + 8) = fVar19 * 4.656897e-10 - (float)uStack_308;
  *(float *)((long)plVar9 + 0x44) = fVar29 * 4.656897e-10 - uStack_308._4_4_;
  *(float *)(plVar9 + 9) = fVar23 * 4.656897e-10 - (float)uStack_300;
  *(undefined4 *)((long)plVar9 + 0x5c) = 0;
  *(undefined4 *)((long)plVar9 + 0x3c) = 0;
  *(undefined4 *)((long)plVar9 + 0x4c) = 0;
  (**(code **)(**(long **)(param_1 + 0x88) + 0x100))
            (*(long **)(param_1 + 0x88),plVar9 + 6,plVar9 + 8,plVar9 + 10);
  uVar8 = *(undefined8 *)(param_1 + 200);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  plVar9 = (long *)(**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                             (*(long **)((long)pvVar6 + 0x58),0x18);
  FUN_1007d4a30(plVar9,param_1);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  plVar11 = (long *)(**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                              (*(long **)((long)pvVar6 + 0x58),0x18);
  FUN_1007c7890(plVar11,param_1);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  plVar12 = (long *)(**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                              (*(long **)((long)pvVar6 + 0x58),0x20);
  *(undefined4 *)(plVar12 + 1) = 0xffff0001;
  *plVar12 = (long)(PTR_vtable_100c10450 + 0x10);
  *(undefined4 *)(plVar12 + 3) = 0xffff0001;
  *(undefined4 *)((long)plVar12 + 0x1c) = 3;
  plVar12[2] = (long)(PTR_vtable_100c102b0 + 0x10);
  FUN_10087ee10(uVar8,plVar9,1);
  FUN_10087ee10(uVar8,plVar11,2);
  FUN_10087ee10(uVar8,plVar12,3);
  if (0xffff < *(uint *)(plVar9 + 1)) {
    do {
      uVar5 = *(uint *)(plVar9 + 1);
      uVar15 = uVar5 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar15,plVar9 + 1);
    } while (cVar3 == '\0');
    if (uVar15 == 0) {
      (**(code **)(*plVar9 + 0x20))(plVar9);
    }
  }
  if (0xffff < *(uint *)(plVar11 + 1)) {
    do {
      uVar5 = *(uint *)(plVar11 + 1);
      uVar15 = uVar5 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar15,plVar11 + 1);
    } while (cVar3 == '\0');
    if (uVar15 == 0) {
      (**(code **)(*plVar11 + 0x20))(plVar11);
    }
  }
  puVar16 = (uint *)(plVar12 + 1);
  if (0xffff < *puVar16) {
    do {
      uVar5 = *puVar16;
      uVar15 = uVar5 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar15,puVar16);
    } while (cVar3 == '\0');
    if (uVar15 == 0) {
      (**(code **)(*plVar12 + 0x20))(plVar12);
    }
  }
  if (DAT_103b85e90 == '\0') {
    iVar4 = (int)cStack_24b;
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(int *)(param_1 + 0x168) = iVar4;
    if (iVar4 != 3) {
      if (iVar4 == 2) {
        puVar10 = &DAT_103b86470;
      }
      else {
        if (iVar4 != 1) goto LAB_1007c12f7;
        puVar10 = &DAT_103b86468;
      }
      uVar8 = (*(code *)*puVar10)(param_1);
      *(undefined8 *)(param_1 + 0x10) = uVar8;
      goto LAB_1007c12f7;
    }
  }
  else {
    cStack_24b = '\x03';
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined4 *)(param_1 + 0x168) = 3;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  ppVar13 = (pthread_mutex_t *)
            (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x48);
  iVar4 = _pthread_mutexattr_init(&pStack_238);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  _pthread_mutexattr_settype(&pStack_238,2);
  iVar4 = _pthread_mutex_init(ppVar13,&pStack_238);
  if (iVar4 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar4 = _pthread_mutexattr_destroy(&pStack_238);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  *(pthread_mutex_t **)(param_1 + 0x118) = ppVar13;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  ppVar13 = (pthread_mutex_t *)
            (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x48);
  iVar4 = _pthread_mutexattr_init(&pStack_238);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  _pthread_mutexattr_settype(&pStack_238,2);
  iVar4 = _pthread_mutex_init(ppVar13,&pStack_238);
  if (iVar4 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar4 = _pthread_mutexattr_destroy(&pStack_238);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  *(pthread_mutex_t **)(param_1 + 0x130) = ppVar13;
  uVar8 = (*DAT_103b86478)(param_1);
  *(undefined8 *)(param_1 + 0x10) = uVar8;
  *(undefined4 *)(param_1 + 0x114) = uStack_248;
LAB_1007c12f7:
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  ppVar13 = (pthread_mutex_t *)
            (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x48);
  iVar4 = _pthread_mutexattr_init(&pStack_238);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_init(&attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  _pthread_mutexattr_settype(&pStack_238,2);
  iVar4 = _pthread_mutex_init(ppVar13,&pStack_238);
  if (iVar4 != 0) {
    _perror("pthread_mutex_init(&m_mutex, &attr )");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar4 = _pthread_mutexattr_destroy(&pStack_238);
  if (iVar4 != 0) {
    _perror("pthread_mutexattr_destroy(&attr)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  *(pthread_mutex_t **)(param_1 + 0x128) = ppVar13;
  *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x2c) = uStack_240;
  fVar22 = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) +
           *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24) +
           *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20);
  fVar20 = 0.0;
  if (0.0 < fVar22) {
    fVar20 = SQRT(fVar22);
  }
  pStack_238.__sig._0_4_ =
       ~-(uint)(fVar20 == 0.0) & (uint)fVar20 | -(uint)(fVar20 == 0.0) & 0x411cf5c3;
  *(undefined4 *)(param_1 + 0x16c) = uStack_25c;
  *(undefined4 *)(param_1 + 0x170) = uStack_258;
  *(undefined4 *)(param_1 + 0x174) = uStack_254;
  *(undefined4 *)(param_1 + 0x178) = uStack_250;
  pStack_238.__sig._4_4_ = *(undefined4 *)(*(long *)(param_1 + 0xb8) + 0x10);
  pStack_238.__opaque[0] = acStack_2c8[0];
  pStack_238.__opaque[1] = acStack_2c8[1];
  pStack_238.__opaque[2] = acStack_2c8[2];
  pStack_238.__opaque[3] = acStack_2c8[3];
  pStack_238.__opaque[4] = (char)uStack_2d0;
  pStack_238.__opaque[5] = uStack_2d0._1_1_;
  pStack_238.__opaque[6] = uStack_2d0._2_1_;
  pStack_238.__opaque[7] = uStack_2d0._3_1_;
  uStack_228 = uStack_25c;
  uStack_224 = uStack_258;
  uStack_220 = uStack_254;
  uStack_21c = uStack_250;
  uStack_210 = '\x01' < cStack_24b;
  uStack_20f = cStack_2b4 == '\x02';
  uStack_20e = '\0' < cStack_2b4;
  uStack_218 = 1;
  uStack_216 = 3;
  uStack_214 = 4;
  uStack_212 = 5;
  hStack_20d = hStack_290;
  FUN_10087efb0(*(undefined8 *)(param_1 + 200),&pStack_238);
  *(long *)(*(long *)(param_1 + 0xb8) + 0x70) = *(long *)(param_1 + 200) + 0x2760;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  lVar14 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                     (*(long **)((long)pvVar6 + 0x58),0xb8);
  FUN_1007ba400(lVar14,param_1);
  *(long *)(param_1 + 0x30) = lVar14;
  *(undefined2 *)(lVar14 + 0x2c) = 0xffff;
  *(ushort *)(*(long *)(param_1 + 0x30) + 0x31) =
       *(ushort *)(*(long *)(param_1 + 0x30) + 0x31) & 0xf3ff;
  *(ushort *)(*(long *)(param_1 + 0x30) + 0x31) =
       *(ushort *)(*(long *)(param_1 + 0x30) + 0x31) & 0xfcff;
  if (param_1[0x138] == (hkpWorld)0x0) {
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar14 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                       (*(long **)((long)pvVar6 + 0x58),0xb8);
    FUN_1007ba400(lVar14,param_1);
    uVar5 = *(uint *)(param_1 + 0x48);
    if (uVar5 == (*(uint *)(param_1 + 0x4c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x40,8);
      uVar5 = *(uint *)(param_1 + 0x48);
    }
    *(long *)(*(long *)(param_1 + 0x40) + (long)(int)uVar5 * 8) = lVar14;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    *(undefined2 *)(lVar14 + 0x2c) = 0;
  }
  FUN_1007b2860(&pStack_238);
  uStack_184 = 5;
  uStack_1a8 = 0;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  lVar14 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                     (*(long **)((long)pvVar6 + 0x58),0x2d0);
  thunk_FUN_1007aa510(lVar14,&pStack_238);
  *(long *)(param_1 + 0x38) = lVar14;
  *(undefined4 *)(lVar14 + 0x2c0) = 0;
  FUN_1007bdc80(param_1,*(undefined8 *)(param_1 + 0x38),1);
  plVar9 = *(long **)(param_1 + 0x38);
  if (0xffff < *(uint *)(plVar9 + 1)) {
    do {
      uVar5 = *(uint *)(plVar9 + 1);
      uVar15 = uVar5 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar15,plVar9 + 1);
    } while (cVar3 == '\0');
    if (uVar15 == 0) {
      (**(code **)(*plVar9 + 0x20))(plVar9);
    }
  }
  *(undefined8 *)(param_1 + 0x2a0) = 0x3c88888900000000;
  *(undefined8 *)(param_1 + 0x2a8) = 0x426fffff3c888889;
  *(hkpWorld **)(*(long *)(param_1 + 0xb8) + 0x80) = param_1 + 0x2a0;
  if (uStack_310._1_1_ == '\x03') {
    *(undefined8 *)(param_1 + 0x280) = 0;
  }
  else {
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    uVar8 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x78);
    thunk_FUN_1007e1d90(uVar8,param_1,(int)uStack_310._1_1_,uStack_310._2_1_);
    *(undefined8 *)(param_1 + 0x280) = uVar8;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  plVar9 = (long *)(**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                             (*(long **)((long)pvVar6 + 0x58),0x18);
  FUN_1007b3820(plVar9);
  *(long **)(param_1 + 0x70) = plVar9;
  (**(code **)(*plVar9 + 0x28))(plVar9,param_1);
  if (cStack_23c != '\0') {
    hkpWorldExtension::requireExtension<hkpCollisionCallbackUtil>(param_1);
  }
  if (cStack_24b != '\x03') {
    FUN_100812f20(param_1 + 0x104);
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  lVar14 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                     (*(long **)((long)pvVar6 + 0x58),0x150);
  *(code **)(lVar14 + 0x88) = FUN_10075fc40;
  *(undefined4 *)(lVar14 + 0x9c) = 0;
  *(undefined8 *)(lVar14 + 0x108) = 0;
  *(long *)(param_1 + 0xb0) = lVar14;
  FUN_1007d6000(&puStack_338);
  if (*(long *)PTR____stack_chk_guard_100c10798 != lStack_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

