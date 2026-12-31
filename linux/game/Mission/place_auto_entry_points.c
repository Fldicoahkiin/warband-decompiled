// Mission::place_auto_entry_points()  Linux 0xfde970

/* Mission::place_auto_entry_points() */

void __thiscall Mission::place_auto_entry_points(Mission *this)

{
  uint uVar1;
  Mission *pMVar2;
  rglVec3 *prVar3;
  rglVec3 *prVar4;
  int iVar5;
  rglMat3 *this_00;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float __x;
  float fVar14;
  float fVar15;
  float local_80;
  float local_7c [2];
  float local_74;
  rglQuad *local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  float local_58 [6];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(byte *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x159) & 4
      ) != 0) {
    *(undefined4 *)(this + 0xa6d4) = 5;
    iVar5 = 0;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar7 = vc_rand_seed >> 0x10 & 1;
    uVar8 = 1 - uVar7;
    pMVar2 = this;
    while( true ) {
      uVar1 = vc_rand_seed * 0x343fd + 0x269ec3;
      vc_rand_seed = uVar1 * 0x343fd + 0x269ec3;
      local_58[(ulong)uVar8 - 4] =
           (((float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.3) *
           (*(float *)(this + (long)(int)uVar8 * 4 + 0xd798) -
           *(float *)(this + (long)(int)uVar8 * 4 + 0xd790)) +
           *(float *)(this + (long)(int)uVar8 * 4 + 0xd790);
      fVar10 = (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.1 +
               (float)iVar5) * 0.25 * 0.6 + 0.2;
      if (iVar5 < 2) {
        fVar10 = fVar10 * 0.75;
      }
      else if (iVar5 != 2) {
        fVar10 = 1.0 - (1.0 - fVar10) * 0.75;
      }
      fVar13 = *(float *)(this + (long)(int)uVar7 * 4 + 0xd790);
      local_58[2] = 0.0;
      fVar14 = *(float *)(this + (long)(int)uVar7 * 4 + 0xd798);
      local_58[uVar8] = 0.0;
      *(undefined4 *)(pMVar2 + 0xad0) = 0x3f800000;
      *(undefined4 *)(pMVar2 + 0xad4) = 0;
      *(undefined4 *)(pMVar2 + 0xad8) = 0;
      *(undefined4 *)(pMVar2 + 0xae0) = 0;
      *(undefined4 *)(pMVar2 + 0xae4) = 0x3f800000;
      *(undefined4 *)(pMVar2 + 0xae8) = 0;
      *(undefined4 *)(pMVar2 + 0xaf0) = 0;
      *(undefined4 *)(pMVar2 + 0xaf4) = 0;
      *(undefined4 *)(pMVar2 + 0xaf8) = 0x3f800000;
      local_58[(ulong)uVar7 - 4] = fVar10 * (fVar14 - fVar13) + fVar13;
      local_60 = 0x447a0000;
      *(undefined8 *)(pMVar2 + 0xb00) = local_68;
      *(ulong *)(pMVar2 + 0xb08) = CONCAT44(uStack_5c,0x447a0000);
      if (iVar5 < 2) {
        local_58[uVar7] = 1.0;
      }
      else {
        local_58[uVar7] = -1.0;
      }
      *(ulong *)(pMVar2 + 0xae0) = CONCAT44(local_58[1],local_58[0]);
      *(ulong *)(pMVar2 + 0xae8) = CONCAT44(local_58[3],local_58[2]);
      fVar13 = *(float *)(pMVar2 + 0xae8) * *(float *)(pMVar2 + 0xae8) +
               *(float *)(pMVar2 + 0xae4) * *(float *)(pMVar2 + 0xae4) +
               *(float *)(pMVar2 + 0xae0) * *(float *)(pMVar2 + 0xae0);
      fVar10 = SQRT(fVar13);
      if (NAN(fVar10)) {
        fVar10 = sqrtf(fVar13);
      }
      if (0.0 < fVar10) {
        fVar10 = 1.0 / fVar10;
        *(float *)(pMVar2 + 0xae0) = *(float *)(pMVar2 + 0xae0) * fVar10;
        *(float *)(pMVar2 + 0xae4) = *(float *)(pMVar2 + 0xae4) * fVar10;
        *(float *)(pMVar2 + 0xae8) = *(float *)(pMVar2 + 0xae8) * fVar10;
      }
      else {
        *(undefined4 *)(pMVar2 + 0xae0) = 0;
        *(undefined4 *)(pMVar2 + 0xae4) = 0x3f800000;
        *(undefined4 *)(pMVar2 + 0xae8) = 0;
      }
      fVar10 = *(float *)(pMVar2 + 0xae4);
      fVar13 = *(float *)(pMVar2 + 0xae8);
      fVar15 = fVar10 * *(float *)(pMVar2 + 0xaf8) - fVar13 * *(float *)(pMVar2 + 0xaf4);
      fVar14 = *(float *)(pMVar2 + 0xae0);
      *(float *)(pMVar2 + 0xad0) = fVar15;
      fVar9 = fVar13 * *(float *)(pMVar2 + 0xaf0) - *(float *)(pMVar2 + 0xaf8) * fVar14;
      fVar12 = *(float *)(pMVar2 + 0xaf4) * fVar14 - *(float *)(pMVar2 + 0xaf0) * fVar10;
      *(float *)(pMVar2 + 0xad4) = fVar9;
      *(float *)(pMVar2 + 0xad8) = fVar12;
      fVar12 = fVar12 * fVar12 + fVar9 * fVar9 + fVar15 * fVar15;
      fVar9 = SQRT(fVar12);
      if (NAN(fVar9)) {
        fVar9 = sqrtf(fVar12);
        fVar14 = *(float *)(pMVar2 + 0xae0);
        fVar10 = *(float *)(pMVar2 + 0xae4);
        fVar13 = *(float *)(pMVar2 + 0xae8);
      }
      if (fVar9 <= 0.0) {
        *(undefined4 *)(pMVar2 + 0xad0) = 0;
        *(undefined4 *)(pMVar2 + 0xad4) = 0x3f800000;
        *(undefined4 *)(pMVar2 + 0xad8) = 0;
        fVar15 = 0.0;
        fVar12 = 1.0;
        fVar9 = 0.0;
      }
      else {
        fVar12 = *(float *)(pMVar2 + 0xad4);
        fVar15 = *(float *)(pMVar2 + 0xad0);
        fVar9 = 1.0 / fVar9;
        fVar11 = *(float *)(pMVar2 + 0xad8);
        *(float *)(pMVar2 + 0xad0) = fVar15 * fVar9;
        *(float *)(pMVar2 + 0xad4) = fVar12 * fVar9;
        *(float *)(pMVar2 + 0xad8) = fVar11 * fVar9;
        fVar15 = fVar15 * fVar9;
        fVar12 = fVar12 * fVar9;
        fVar9 = fVar11 * fVar9;
      }
      iVar5 = iVar5 + 1;
      *(float *)(pMVar2 + 0xaf0) = fVar13 * fVar12 - fVar10 * fVar9;
      *(float *)(pMVar2 + 0xaf4) = fVar9 * fVar14 - fVar13 * fVar15;
      *(float *)(pMVar2 + 0xaf8) = fVar10 * fVar15 - fVar14 * fVar12;
      if (iVar5 == 5) break;
      pMVar2 = pMVar2 + 0x138;
    }
  }
  if (basic_game._32304_4_ == 0) {
LAB_00fdf358:
    prVar3 = (rglVec3 *)(this + 0xb00);
    do {
      prVar4 = prVar3 + 0x138;
      rglScene::get_ground_height_at((rglScene *)*cur_mission,prVar3,&local_74,&local_70);
      *(float *)(prVar3 + 8) = local_74;
      *(undefined8 *)(prVar3 + 0x10) = *(undefined8 *)(prVar3 + -0x30);
      *(undefined8 *)(prVar3 + 0x18) = *(undefined8 *)(prVar3 + -0x28);
      *(undefined8 *)(prVar3 + 0x20) = *(undefined8 *)(prVar3 + -0x20);
      *(undefined8 *)(prVar3 + 0x28) = *(undefined8 *)(prVar3 + -0x18);
      *(undefined8 *)(prVar3 + 0x30) = *(undefined8 *)(prVar3 + -0x10);
      *(undefined8 *)(prVar3 + 0x38) = *(undefined8 *)(prVar3 + -8);
      *(undefined8 *)(prVar3 + 0x40) = *(undefined8 *)prVar3;
      *(undefined8 *)(prVar3 + 0x48) = *(undefined8 *)(prVar3 + 8);
      prVar3 = prVar4;
    } while ((rglVec3 *)(this + 0xa700) != prVar4);
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  *(undefined8 *)(this + 0xc08) = *(undefined8 *)(this + 0xad0);
  *(undefined8 *)(this + 0x31d0) = *(undefined8 *)(this + 0xfb0);
  *(undefined8 *)(this + 0x31d8) = *(undefined8 *)(this + 0xfb8);
  *(undefined8 *)(this + 0x31e0) = *(undefined8 *)(this + 0xfc0);
  *(undefined8 *)(this + 0xc10) = *(undefined8 *)(this + 0xad8);
  *(undefined8 *)(this + 0xc18) = *(undefined8 *)(this + 0xae0);
  *(undefined8 *)(this + 0xc20) = *(undefined8 *)(this + 0xae8);
  *(undefined8 *)(this + 0xc28) = *(undefined8 *)(this + 0xaf0);
  *(undefined8 *)(this + 0xc30) = *(undefined8 *)(this + 0xaf8);
  *(undefined8 *)(this + 0xc38) = *(undefined8 *)(this + 0xb00);
  *(undefined8 *)(this + 0xc40) = *(undefined8 *)(this + 0xb08);
  *(float *)(this + 0xc3c) = *(float *)(this + 0xc1c) * 10.0 + *(float *)(this + 0xc3c);
  *(float *)(this + 0xc38) = *(float *)(this + 0xc18) * 10.0 + *(float *)(this + 0xc38);
  *(float *)(this + 0xc40) = *(float *)(this + 0xc20) * 10.0 + *(float *)(this + 0xc40);
  *(undefined8 *)(this + 0x3318) = *(undefined8 *)(this + 0xfc0);
  *(undefined8 *)(this + 0x3320) = *(undefined8 *)(this + 0xfc8);
  *(undefined8 *)(this + 0x3338) = *(undefined8 *)(this + 0xfe0);
  *(undefined8 *)(this + 0x3340) = *(undefined8 *)(this + 0xfe8);
  *(undefined8 *)(this + 0x3200) = *(undefined8 *)(this + 0xfe0);
  pMVar2 = this + 0xd74;
  *(undefined8 *)(this + 0x3208) = *(undefined8 *)(this + 0xfe8);
  *(undefined8 *)(this + 0x31e8) = *(undefined8 *)(this + 0xfc8);
  uVar7 = 0xffffffe2;
  *(undefined8 *)(this + 0x31f0) = *(undefined8 *)(this + 0xfd0);
  *(undefined8 *)(this + 0x31f8) = *(undefined8 *)(this + 0xfd8);
  *(undefined8 *)(this + 0x3308) = *(undefined8 *)(this + 0xfb0);
  *(undefined8 *)(this + 0x3310) = *(undefined8 *)(this + 0xfb8);
  *(undefined8 *)(this + 0x3328) = *(undefined8 *)(this + 0xfd0);
  *(undefined8 *)(this + 0x3330) = *(undefined8 *)(this + 0xfd8);
  *(float *)(this + 0x333c) = *(float *)(this + 0x331c) * 10.0 + *(float *)(this + 0x333c);
  *(float *)(this + 0x3340) = *(float *)(this + 0x3320) * 10.0 + *(float *)(this + 0x3340);
  *(float *)(this + 0x3338) = *(float *)(this + 0x3318) * 10.0 + *(float *)(this + 0x3338);
  do {
    if (1 < uVar7) {
      *(undefined4 *)(pMVar2 + -4) = 0;
      *(undefined4 *)pMVar2 = 0;
      *(undefined4 *)(pMVar2 + 4) = 0;
    }
    uVar7 = uVar7 + 1;
    pMVar2 = pMVar2 + 0x138;
  } while (uVar7 != 0x60);
  fVar10 = *(float *)(this + 0xd794);
  this_00 = (rglMat3 *)(this + 0xd40);
  fVar13 = *(float *)(this + 0xd79c);
  uVar7 = 0xffffffe2;
  fVar14 = *(float *)(this + 0xd790);
  fVar9 = *(float *)(this + 0xd798);
  do {
    if (1 < uVar7) {
      do {
        lVar6 = 0;
        do {
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          *(float *)((long)local_58 + lVar6) =
               (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.8 + 0.1) *
               (*(float *)(this + lVar6 + 0xd798) - *(float *)(this + lVar6 + 0xd790)) +
               *(float *)(this + lVar6 + 0xd790);
          fVar15 = local_58[1];
          fVar12 = local_58[0];
          lVar6 = lVar6 + 4;
        } while (lVar6 != 8);
        iVar5 = 0;
        pMVar2 = this + 0xb04;
        do {
          __x = (fVar12 - *(float *)(pMVar2 + -4)) * (fVar12 - *(float *)(pMVar2 + -4)) +
                (fVar15 - *(float *)pMVar2) * (fVar15 - *(float *)pMVar2);
          fVar11 = SQRT(__x);
          if (NAN(fVar11)) {
            fVar11 = sqrtf(__x);
          }
          iVar5 = iVar5 + 1;
          pMVar2 = pMVar2 + 0x138;
        } while ((iVar5 < 0x40) && (3.0 <= fVar11));
      } while (fVar11 < 3.0);
      *(undefined4 *)this_00 = 0x3f800000;
      *(undefined4 *)(this_00 + 4) = 0;
      *(ulong *)(this_00 + 0x30) = CONCAT44(local_58[1],local_58[0]);
      *(undefined4 *)(this_00 + 8) = 0;
      *(ulong *)(this_00 + 0x38) = CONCAT44(local_58[3],local_58[2]);
      *(undefined4 *)(this_00 + 0x18) = 0;
      *(undefined4 *)(this_00 + 0x20) = 0;
      *(undefined4 *)(this_00 + 0x24) = 0;
      *(undefined4 *)(this_00 + 0x28) = 0x3f800000;
      *(float *)(this_00 + 0x14) = (fVar10 + (fVar13 - fVar10) * 0.5) - *(float *)(this_00 + 0x34);
      *(float *)(this_00 + 0x10) = (fVar14 + (fVar9 - fVar14) * 0.5) - *(float *)(this_00 + 0x30);
      rglMat3::ortogonalize(this_00);
      if (uVar7 == 0x25) goto LAB_00fdf358;
    }
    if (uVar7 - 0x22 < 3) {
      fVar15 = (*(float *)(this + 0xb04) + *(float *)(this + 0x3204)) * 0.5;
      fVar12 = (*(float *)(this + 0xb00) + *(float *)(this + 0x3200)) * 0.5;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      *(float *)(this_00 + 0x170) = (*(float *)(this + 0xb08) + *(float *)(this + 0x3208)) * 0.5;
      *(float *)(this_00 + 0x16c) = fVar15;
      *(float *)(this_00 + 0x168) = fVar12;
      lVar6 = (long)(int)(-(uint)((vc_rand_seed & 0x10000) == 0) & 0x20) * 0x138;
      local_58[1] = *(float *)(this + lVar6 + 0xb00 + 4) - fVar15;
      local_58[0] = *(float *)(this + lVar6 + 0xb00) - fVar12;
      rglVec2::normalize((rglVec2 *)local_58);
      uVar8 = vc_rand_seed * 0x343fd + 0x269ec3;
      sincosf((((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 1.5707964) - 0.2,
              local_7c,&local_80);
      vc_rand_seed = uVar8 * 0x343fd + 0x269ec3;
      fVar12 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.6 - 0.3;
      *(float *)(this_00 + 0x168) =
           (local_80 * local_58[0] - local_7c[0] * local_58[1]) *
           (*(float *)(this + 0xd798) - *(float *)(this + 0xd790)) * fVar12 +
           *(float *)(this_00 + 0x168);
      *(float *)(this_00 + 0x16c) =
           fVar12 * (local_80 * local_58[1] + local_58[0] * local_7c[0]) *
                    (*(float *)(this + 0xd79c) - *(float *)(this + 0xd794)) +
           *(float *)(this_00 + 0x16c);
      *(undefined8 *)(this_00 + 0x138) = *(undefined8 *)(this + lVar6 + 0xad0);
      *(undefined8 *)(this_00 + 0x140) = *(undefined8 *)(this + lVar6 + 0xad8);
      *(undefined8 *)(this_00 + 0x148) = *(undefined8 *)(this + lVar6 + 0xae0);
      *(undefined8 *)(this_00 + 0x150) = *(undefined8 *)(this + lVar6 + 0xae8);
      *(undefined8 *)(this_00 + 0x158) = *(undefined8 *)(this + lVar6 + 0xaf0);
      *(undefined8 *)(this_00 + 0x160) = *(undefined8 *)(this + lVar6 + 0xaf8);
    }
    uVar7 = uVar7 + 1;
    this_00 = this_00 + 0x138;
  } while( true );
}

