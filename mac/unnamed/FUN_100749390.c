// FUN_100749390  macOS 0x100749390

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_100749390(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  undefined *puVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_100 [2];
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  hkpBvCompressedMeshShapeTree *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  long local_68;
  float *local_60;
  float local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_20;
  
  puVar7 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  local_b8 = (hkpBvCompressedMeshShapeTree *)(param_1 + 0x60);
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_80 = 0;
  local_88 = 0;
  local_90 = 0;
  local_98 = 0;
  local_a0 = 0;
  local_a8 = 0;
  local_b0 = 0;
  local_7c = 0xffffffff;
  local_78 = 0xffffffff;
  local_f8 = *(undefined8 *)(param_1 + 0x70);
  uStack_f0 = *(undefined8 *)(param_1 + 0x78);
  _local_e8 = CONCAT44((*(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x74)) *
                       fRam00000001012bd254,
                       (*(float *)(param_1 + 0x80) - *(float *)(param_1 + 0x70)) * _DAT_1012bd250);
  _fStack_e0 = CONCAT44((*(float *)(param_1 + 0x8c) - *(float *)(param_1 + 0x7c)) *
                        fRam00000001012bd25c,
                        (*(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x78)) *
                        fRam00000001012bd258);
  local_38 = 0;
  uStack_30 = 0;
  fVar8 = param_3[4];
  local_100[0] = fVar8;
  local_68 = param_1;
  local_60 = param_2;
  fVar11 = FUN_10074b110(local_b8,param_2,param_2 + 4,&local_f8,local_100);
  if (fVar8 <= fVar11) {
    uVar9 = 0;
  }
  else {
    fVar8 = param_2[4];
    fVar1 = param_2[5];
    fVar2 = *param_2;
    fVar3 = param_2[1];
    fVar4 = param_2[6];
    fVar5 = param_2[2];
    *(undefined8 *)param_3 = local_48;
    *(undefined8 *)(param_3 + 2) = uStack_40;
    fVar12 = param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3;
    fVar10 = 0.0;
    if (0.0 < fVar12) {
      fVar13 = fVar12 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar13 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar13 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar13 * fVar10;
    }
    fVar14 = fVar10 * *param_3;
    fVar13 = fVar10 * param_3[1];
    fVar12 = fVar10 * param_3[2];
    fVar10 = fVar10 * param_3[3];
    *param_3 = fVar14;
    param_3[1] = fVar13;
    param_3[2] = fVar12;
    param_3[3] = fVar10;
    bVar6 = 0.0 < (fVar4 - fVar5) * fVar12 + (fVar1 - fVar3) * fVar13 + (fVar8 - fVar2) * fVar14;
    if (bVar6) {
      fVar14 = -fVar14;
    }
    *param_3 = fVar14;
    if (bVar6) {
      fVar13 = -fVar13;
    }
    param_3[1] = fVar13;
    if (bVar6) {
      fVar12 = -fVar12;
    }
    param_3[2] = fVar12;
    if (bVar6) {
      fVar10 = -fVar10;
    }
    param_3[3] = fVar10;
    param_3[4] = fVar11;
    param_3[(long)(int)param_3[0x10] + 8] = local_58;
    fVar8 = (float)((int)param_3[0x10] + 1);
    param_3[0x10] = fVar8;
    param_3[(long)(int)fVar8 + 8] = -NAN;
    param_3[0x10] = (float)((int)param_3[0x10] + -1);
    uVar9 = CONCAT71((int7)(int3)((uint)fVar8 >> 8),1);
  }
  if (*(long *)puVar7 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar9;
}

