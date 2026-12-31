// rglScene::rglScene(rglVec2 const&, rglVec2 const&, int const&, int const&, int const&)  Linux 0xed9ee0

/* rglScene::rglScene(rglVec2 const&, rglVec2 const&, int const&, int const&, int const&) */

void __thiscall
rglScene::rglScene(rglScene *this,rglVec2 *param_1,rglVec2 *param_2,int *param_3,int *param_4,
                  int *param_5)

{
  undefined8 uVar1;
  long lVar2;
  rglScene *prVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  float fVar14;
  
  *(rglScene **)(this + 0x30) = this + 0x30;
  *(rglScene **)(this + 0x38) = this + 0x30;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0x400;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(rglScene **)(this + 0x58) = this + 0x58;
  *(rglScene **)(this + 0x60) = this + 0x58;
  *(undefined4 *)(this + 0x70) = 0x400;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x270) = 0x3f800000;
  *(undefined4 *)(this + 0x274) = 0;
  *(undefined4 *)(this + 0x278) = 0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x284) = 0x3f800000;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x290) = 0;
  *(undefined4 *)(this + 0x294) = 0;
  *(undefined4 *)(this + 0x298) = 0x3f800000;
  *(undefined4 *)(this + 0x2a0) = 0;
  *(undefined4 *)(this + 0x2a4) = 0;
  *(undefined4 *)(this + 0x2a8) = 0;
  *(rglCamera *)(this + 0x1a8) = (rglCamera)0x1;
  this[0x1a9] = (rglScene)0x0;
  *(undefined4 *)(this + 0x2b0) = 0xbf800000;
  *(undefined4 *)(this + 0x2b4) = 0x3f800000;
  *(undefined4 *)(this + 700) = 0xbf800000;
  *(undefined4 *)(this + 0x2b8) = 0x3f800000;
  *(undefined4 *)(this + 0x2c0) = 0x3f800000;
  *(undefined4 *)(this + 0x2c4) = 0x447a0000;
  rglCamera::compute_clip_planes((rglCamera *)(this + 0x1a8));
  *(undefined4 *)(this + 800) = 0x3f800000;
  *(undefined4 *)(this + 0x324) = 0;
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined4 *)(this + 0x330) = 0;
  *(undefined4 *)(this + 0x334) = 0x3f800000;
  *(undefined4 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x174) = 0xbf800000;
  *(undefined8 *)(this + 0x360) = *(undefined8 *)(this + 800);
  *(undefined4 *)(this + 0x178) = 0xc2c80000;
  *(undefined4 *)(this + 0x170) = 0x447a0000;
  *(undefined4 *)(this + 0x184) = 0x3dcccccd;
  *(undefined4 *)(this + 0x198) = 0x3dcccccd;
  *(undefined8 *)(this + 0x368) = *(undefined8 *)(this + 0x328);
  *(undefined4 *)(this + 0x17c) = 0x384878;
  *(undefined4 *)(this + 0x188) = 0xbf800000;
  *(undefined4 *)(this + 0x18c) = 0xc2c80000;
  *(undefined4 *)(this + 400) = 0x384878;
  *(undefined8 *)(this + 0x370) = *(undefined8 *)(this + 0x330);
  *(undefined4 *)(this + 0x194) = 0xcb189680;
  this[0x180] = (rglScene)0x0;
  this[0x19c] = (rglScene)0x0;
  *(undefined4 *)(this + 0x340) = 0;
  *(undefined4 *)(this + 0x344) = 0;
  *(undefined4 *)(this + 0x348) = 0x3f800000;
  *(undefined4 *)(this + 0x350) = 0;
  *(undefined4 *)(this + 0x354) = 0;
  *(undefined4 *)(this + 0x358) = 0;
  *(undefined8 *)(this + 0x378) = *(undefined8 *)(this + 0x338);
  uVar1 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x3d0) = 0;
  *(undefined8 *)(this + 0x3d8) = 0;
  *(undefined8 *)(this + 0x3e0) = 0;
  *(undefined8 *)(this + 0x380) = *(undefined8 *)(this + 0x340);
  *(undefined8 *)(this + 0x388) = *(undefined8 *)(this + 0x348);
  *(undefined8 *)(this + 0x390) = *(undefined8 *)(this + 0x350);
  *(undefined8 *)(this + 0x398) = *(undefined8 *)(this + 0x358);
  iVar10 = *param_5;
  *(undefined4 *)(this + 0x128) = 1;
  *(int *)(this + 0x3ec) = iVar10;
  iVar10 = *param_3;
  iVar5 = *param_4;
  *(undefined8 *)(this + 0x10) = uVar1;
  uVar1 = *(undefined8 *)param_2;
  *(undefined4 *)(this + 8) = 1;
  *(int *)this = iVar10;
  *(int *)(this + 4) = iVar5;
  *(undefined8 *)(this + 0x18) = uVar1;
  if (0 < iVar10) {
    iVar5 = 1;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 * 2;
    } while (iVar10 != iVar4);
    *(int *)(this + 8) = iVar5;
  }
  iVar5 = 0;
  *(undefined4 *)(this + 0xc) = 1;
  iVar10 = 1;
  if (0 < *(int *)(this + 4)) {
    do {
      iVar5 = iVar5 + 1;
      iVar10 = iVar10 * 2;
    } while (iVar5 != *(int *)(this + 4));
    *(int *)(this + 0xc) = iVar10;
  }
  if (0xfe0000000000000 < (ulong)(long)*(int *)(this + 8)) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 00eda2eb to 00eda586 has its CatchHandler @ 00eda57d */
  pvVar6 = operator_new__((long)*(int *)(this + 8) * 8);
  *(void **)(this + 0x28) = pvVar6;
  fVar14 = *(float *)(this + 8);
  if (0 < (int)fVar14) {
    iVar10 = *(int *)(this + 0xc);
    lVar13 = 0;
    iVar5 = 0;
    do {
      uVar11 = (ulong)iVar10;
      uVar12 = 0xffffffffffffffff;
      if (uVar11 < 0x198000000000001) {
        uVar12 = uVar11 * 0x50 + 8;
      }
      puVar7 = operator_new__(uVar12);
      *puVar7 = uVar11;
      uVar12 = 0;
      puVar8 = puVar7 + 4;
      if (uVar11 != 0) {
        do {
          uVar12 = uVar12 + 1;
          puVar8[-3] = 0;
          puVar8[-2] = 0;
          puVar8[-1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          *puVar8 = (ulong)puVar8;
          puVar8[1] = (ulong)puVar8;
          puVar8 = puVar8 + 10;
        } while (uVar11 != uVar12);
      }
      iVar10 = *(int *)(this + 0xc);
      *(ulong **)(*(long *)(this + 0x28) + lVar13) = puVar7 + 1;
      if (0 < iVar10) {
        lVar2 = *(long *)(this + 0x28);
        lVar9 = 0;
        do {
          *(undefined8 *)(*(long *)(lVar13 + lVar2) + 0x48 + lVar9) = 0;
          lVar9 = lVar9 + 0x50;
        } while (((ulong)(iVar10 - 1) * 5 + 5) * 0x10 != lVar9);
      }
      fVar14 = *(float *)(this + 8);
      iVar5 = iVar5 + 1;
      lVar13 = lVar13 + 8;
    } while (iVar5 < (int)fVar14);
  }
  prVar3 = this + 0x10;
  while( true ) {
    if (fVar14 == 1.4013e-45) {
      *(float *)prVar3 = 1e+12;
      *(float *)(prVar3 + 8) = 1e+12;
      *(float *)(prVar3 + 0x10) = 1.0;
    }
    else if (fVar14 == 2.8026e-45) {
      fVar14 = *(float *)(prVar3 + 8);
      *(float *)(prVar3 + 8) = 1e+12;
      fVar14 = (*(float *)prVar3 + fVar14) * 0.5;
      *(float *)prVar3 = fVar14;
      *(float *)(prVar3 + 0x10) = 1e+12 - fVar14;
    }
    else {
      *(float *)(prVar3 + 0x10) =
           (*(float *)(prVar3 + 8) - *(float *)prVar3) / (float)((int)fVar14 + -2);
    }
    if (prVar3 + 4 == this + 0x18) break;
    fVar14 = *(float *)(prVar3 + -4);
    prVar3 = prVar3 + 4;
  }
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0x3f800000;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x3b0) = 0x3f800000;
  *(undefined4 *)(this + 0x3b4) = 0;
  *(undefined4 *)(this + 0x3b8) = 0;
  *(undefined4 *)(this + 0x3c0) = 0;
  *(undefined4 *)(this + 0x3c4) = 0;
  *(undefined4 *)(this + 0x3c8) = 0;
  *(undefined8 *)(this + 0xb0) = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(this + 0xb8) = *(undefined8 *)(this + 0xa8);
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0x3f0) = 0x47c35000;
  this[0x3f4] = (rglScene)0x0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0x447a0000;
  return;
}

