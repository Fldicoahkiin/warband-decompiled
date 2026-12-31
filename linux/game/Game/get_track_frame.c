// Game::get_track_frame(Track&)  Linux 0xe776e0

/* Game::get_track_frame(Track&) */

void __thiscall Game::get_track_frame(Game *this,Track *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long in_FS_OFFSET;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_40;
  float local_3c;
  undefined8 local_38;
  undefined8 local_30;
  long local_20;
  
  local_30 = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = *(undefined8 *)param_1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  fVar5 = *(float *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x4c) = local_38;
  *(undefined8 *)(param_1 + 0x54) = local_30;
  lVar3 = FUN_00e6b440(&local_38);
  if (lVar3 == 0) {
    fVar5 = *(float *)(param_1 + 0x2c);
    fVar11 = *(float *)(param_1 + 0x30);
    fVar9 = *(float *)(param_1 + 0x34);
  }
  else {
    sincosf(fVar5,&local_3c,&local_40);
    *(float *)(param_1 + 0x54) =
         (*(float *)(lVar3 + 0x58) -
         ((local_38._4_4_ - *(float *)(lVar3 + 0x54)) * *(float *)(lVar3 + 0xd4) +
         *(float *)(lVar3 + 0xd0) * ((float)local_38 - *(float *)(lVar3 + 0x50))) /
         *(float *)(lVar3 + 0xd8)) + 0.01;
    fVar10 = local_40 * *(float *)(param_1 + 0x2c) - local_3c * *(float *)(param_1 + 0x30);
    fVar6 = local_40 * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x2c) * local_3c;
    lVar3 = (long)*(int *)(lVar3 + 8) * 0x90 +
            *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18);
    uVar1 = *(undefined8 *)(lVar3 + 0x5c);
    uVar2 = *(undefined8 *)(lVar3 + 0x54);
    *(float *)(param_1 + 0x30) = fVar6;
    *(float *)(param_1 + 0x2c) = fVar10;
    *(undefined8 *)(param_1 + 0x3c) = uVar2;
    fVar5 = *(float *)(param_1 + 0x3c);
    *(undefined8 *)(param_1 + 0x44) = uVar1;
    fVar11 = *(float *)(param_1 + 0x40);
    fVar9 = *(float *)(param_1 + 0x44);
    fVar8 = fVar11 * fVar10 - fVar5 * fVar6;
    fVar10 = *(float *)(param_1 + 0x34) * fVar5 - fVar10 * fVar9;
    fVar6 = fVar6 * fVar9 - *(float *)(param_1 + 0x34) * fVar11;
    *(float *)(param_1 + 0x24) = fVar8;
    *(float *)(param_1 + 0x20) = fVar10;
    *(float *)(param_1 + 0x1c) = fVar6;
    fVar6 = fVar6 * fVar6 + fVar10 * fVar10 + fVar8 * fVar8;
    fVar10 = SQRT(fVar6);
    if (NAN(fVar10)) {
      fVar10 = sqrtf(fVar6);
      fVar5 = *(float *)(param_1 + 0x3c);
      fVar11 = *(float *)(param_1 + 0x40);
      fVar9 = *(float *)(param_1 + 0x44);
    }
    if (1e-10 < fVar10) {
      fVar10 = 1.0 / fVar10;
      fVar6 = *(float *)(param_1 + 0x1c) * fVar10;
      fVar8 = *(float *)(param_1 + 0x20) * fVar10;
      fVar10 = fVar10 * *(float *)(param_1 + 0x24);
      *(float *)(param_1 + 0x1c) = fVar6;
      *(float *)(param_1 + 0x20) = fVar8;
      *(float *)(param_1 + 0x24) = fVar10;
    }
    else {
      fVar10 = 0.0;
      *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
      fVar8 = 1.0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      fVar6 = 0.0;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    fVar7 = fVar10 * fVar11 - fVar9 * fVar8;
    fVar9 = fVar6 * fVar9 - fVar5 * fVar10;
    fVar5 = fVar5 * fVar8 - fVar11 * fVar6;
    *(float *)(param_1 + 0x2c) = fVar7;
    *(float *)(param_1 + 0x30) = fVar9;
    *(float *)(param_1 + 0x34) = fVar5;
    fVar5 = fVar7 * fVar7 + fVar9 * fVar9 + fVar5 * fVar5;
    fVar10 = SQRT(fVar5);
    if (NAN(fVar10)) {
      fVar10 = sqrtf(fVar5);
    }
    fVar11 = 1.0;
    fVar9 = 0.0;
    fVar5 = 0.0;
    if (1e-10 < fVar10) {
      fVar10 = 1.0 / fVar10;
      fVar5 = *(float *)(param_1 + 0x2c) * fVar10;
      fVar11 = fVar10 * *(float *)(param_1 + 0x30);
      fVar9 = fVar10 * *(float *)(param_1 + 0x34);
    }
  }
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  fVar10 = (float)(byte)param_1[0x18] * 0.01 + 0.5;
  uVar4 = -(uint)(fVar10 <= 2.5);
  fVar10 = (float)((uint)fVar10 & uVar4 | ~uVar4 & 0x40200000);
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar10;
  *(float *)(param_1 + 0x30) = fVar11 * fVar10;
  *(float *)(param_1 + 0x2c) = fVar5 * fVar10;
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * fVar10;
  *(float *)(param_1 + 0x34) = fVar9 * fVar10;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) * fVar10;
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) * fVar10;
  *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) * fVar10;
  *(float *)(param_1 + 0x44) = fVar10 * *(float *)(param_1 + 0x44);
  if (local_20 != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

