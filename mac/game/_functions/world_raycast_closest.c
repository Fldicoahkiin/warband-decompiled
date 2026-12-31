// world_raycast_closest(rglVec3 const&, rglVec3 const&, rglBody_part**, rglEntity**)  macOS 0x100a86db3

float FUN_100a86db3(float *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  undefined **ppuStack_20120;
  undefined8 uStack_20118;
  undefined8 uStack_20110;
  undefined8 uStack_20108;
  undefined4 uStack_20100;
  undefined8 uStack_200f8;
  undefined8 uStack_200f0;
  undefined4 uStack_200e8;
  undefined8 uStack_200e0;
  undefined4 uStack_200d8;
  undefined8 uStack_200d0;
  ulong uStack_200c8;
  undefined8 uStack_200c0;
  ulong uStack_200b8;
  undefined8 uStack_200b0;
  undefined8 uStack_200a8;
  undefined8 uStack_200a0;
  undefined8 uStack_20098;
  undefined4 uStack_20090;
  long *plStack_20088;
  undefined8 *puStack_20080;
  int iStack_20078;
  int iStack_20074;
  int iStack_20070;
  float fStack_2006c;
  long alStack_20068 [8192];
  undefined8 auStack_10068 [8192];
  undefined1 local_68 [16];
  float local_58;
  float local_54;
  float local_50;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uStack_20118 = 0x8ffffffff;
  uStack_20110 = 0x5f5e100ffffffff;
  uStack_20108 = 0xfa0a1f0005f5e100;
  uStack_20100 = 0xfa0a1f00;
  uStack_200e0 = 0;
  uStack_200d8 = 0;
  uStack_200e8 = 0;
  uStack_200f0 = 0;
  uStack_200f8 = 0;
  ppuStack_20120 = &PTR_FUN_1012c2418;
  uStack_20090 = 0x38d1b717;
  uVar1 = *(undefined8 *)param_1;
  uStack_200a8 = *(undefined8 *)(param_1 + 2);
  uVar2 = *param_2;
  uStack_20098 = param_2[1];
  uStack_200b0._0_4_ = (float)uVar1;
  uStack_200b0._4_4_ = (float)((ulong)uVar1 >> 0x20);
  uStack_200d0 = CONCAT44((float)uStack_200a8 * 0.0 +
                          uStack_200b0._4_4_ * 1.0 + (float)uStack_200b0 * 0.0 + 0.0,
                          (float)uStack_200a8 * 0.0 +
                          uStack_200b0._4_4_ * 0.0 + (float)uStack_200b0 * 1.0 + 0.0);
  uStack_200c8 = (ulong)(uint)(uStack_200b0._4_4_ * 0.0 + (float)uStack_200b0 * 0.0 +
                               (float)uStack_200a8 + 0.0);
  uStack_200a0._0_4_ = (float)uVar2;
  uStack_200a0._4_4_ = (float)((ulong)uVar2 >> 0x20);
  uStack_200c0 = CONCAT44((float)uStack_20098 * 0.0 +
                          uStack_200a0._4_4_ * 1.0 + (float)uStack_200a0 * 0.0 + 0.0,
                          (float)uStack_20098 * 0.0 +
                          uStack_200a0._4_4_ * 0.0 + (float)uStack_200a0 * 1.0 + 0.0);
  uStack_200b8 = (ulong)(uint)(uStack_200a0._4_4_ * 0.0 + (float)uStack_200a0 * 0.0 +
                               (float)uStack_20098 + 0.0);
  uStack_200b0 = uVar1;
  uStack_200a0 = uVar2;
  plStack_20088 = param_4;
  puStack_20080 = param_3;
  FUN_100900aa4();
  FUN_100900292(*DAT_1018450c8,param_1,param_2,0x1208110,auStack_10068,&iStack_20074);
  if (iStack_20074 < 1) {
    fStack_2006c = 1e+09;
  }
  else {
    fStack_2006c = 1e+09;
    lVar5 = 0;
    do {
      iVar4 = (**(code **)(*(long *)auStack_10068[lVar5] + 0x10))();
      if (iVar4 == 2) {
        alStack_20068[0]._0_4_ = 0;
        FUN_100aab7c6(auStack_10068[lVar5],&ppuStack_20120,1,local_68,alStack_20068);
        if (((int)alStack_20068[0] != 0) &&
           (fVar6 = (local_50 - param_1[2]) * (local_50 - param_1[2]) +
                    (local_54 - param_1[1]) * (local_54 - param_1[1]) +
                    (local_58 - *param_1) * (local_58 - *param_1), fVar6 < fStack_2006c)) {
          *puStack_20080 = auStack_10068[lVar5];
          fStack_2006c = fVar6;
        }
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < iStack_20074);
  }
  FUN_1009b86b0(*DAT_1018450c8,9,alStack_20068,&iStack_20070);
  fStack_2006c = fStack_2006c + 0.25;
  if (0 < iStack_20070) {
    lVar5 = 0;
    do {
      lVar3 = alStack_20068[lVar5];
      if ((*(long *)(lVar3 + 0xa8) != 0) && (*(int *)(lVar3 + 0x18) == 0xc)) {
        iStack_20078 = 0;
        FUN_100aab7c6(*(long *)(lVar3 + 0xa8),&ppuStack_20120,1,local_68,&iStack_20078);
        if ((iStack_20078 != 0) &&
           (fVar6 = (local_50 - param_1[2]) * (local_50 - param_1[2]) +
                    (local_54 - param_1[1]) * (local_54 - param_1[1]) +
                    (local_58 - *param_1) * (local_58 - *param_1), fVar6 <= fStack_2006c)) {
          *puStack_20080 = 0;
          *plStack_20088 = lVar3;
          fStack_2006c = fVar6;
        }
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < iStack_20070);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return fStack_2006c;
}

