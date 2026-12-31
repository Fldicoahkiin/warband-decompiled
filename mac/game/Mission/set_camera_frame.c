// Mission::set_camera_frame(rglMatrix_frame const&, float const&)  macOS 0x100995098

void FUN_100995098(long *param_1,undefined8 *param_2,float *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  float local_70;
  float fStack_6c;
  float local_68;
  undefined4 uStack_64;
  undefined4 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  float local_34;
  
  *(undefined8 *)((long)param_1 + 0xd924) = param_2[7];
  *(undefined8 *)((long)param_1 + 0xd91c) = param_2[6];
  *(undefined8 *)((long)param_1 + 0xd914) = param_2[5];
  *(undefined8 *)((long)param_1 + 0xd90c) = param_2[4];
  *(undefined8 *)((long)param_1 + 0xd904) = param_2[3];
  *(undefined8 *)((long)param_1 + 0xd8fc) = param_2[2];
  uVar3 = *param_2;
  *(undefined8 *)((long)param_1 + 0xd8f4) = param_2[1];
  *(undefined8 *)((long)param_1 + 0xd8ec) = uVar3;
  puVar1 = param_2 + 6;
  lVar8 = *param_1;
  local_34 = ((float)(DAT_10383ad9c + DAT_10383ad98) * 0.5) / 1150.0;
  *(float *)(lVar8 + 0x3f0) = (DAT_1014651d4 * 0.5 + 0.75) * local_34 * *param_3;
  local_34 = local_34 * DAT_1014651d8;
  iVar2 = (int)param_1[1];
  if (0x3c < iVar2) {
    lVar4 = param_1[5];
    uVar6 = 0;
    do {
      if (*(int *)(*(long *)(lVar4 + (ulong)(uVar6 >> 4) * 8) + 8 + (ulong)(uVar6 & 0xf) * 0x94a0)
          != 0) break;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar2);
    fVar9 = 1.0;
    if ((int)uVar6 < iVar2) {
      iVar7 = 0;
      do {
        lVar5 = *(long *)(*(long *)(lVar4 + (ulong)(uVar6 >> 4) * 8) + 0xa38 +
                         (ulong)(uVar6 & 0xf) * 0x94a0);
        if (lVar5 != 0) {
          uVar3 = *(undefined8 *)(lVar5 + 0x98);
          fVar11 = (float)uVar3 - (float)*puVar1;
          fVar12 = (float)((ulong)uVar3 >> 0x20) - (float)((ulong)*puVar1 >> 0x20);
          iVar7 = iVar7 + (uint)(fVar12 * fVar12 + fVar11 * fVar11 < 225.0);
        }
        do {
          uVar6 = uVar6 + 1;
          if (iVar2 <= (int)uVar6) break;
        } while (*(int *)(*(long *)(lVar4 + (ulong)(uVar6 >> 4) * 8) + 8 +
                         (ulong)(uVar6 & 0xf) * 0x94a0) == 0);
      } while ((int)uVar6 < iVar2);
      if (iVar7 < 0x19) {
        if (8 < iVar7) {
          fVar9 = (float)(iVar7 + -8) * -0.4 * 0.0625 + 1.0;
        }
      }
      else {
        fVar9 = 0.6;
      }
    }
    local_34 = local_34 * fVar9;
  }
  if (iVar2 < 1) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(int *)(*(long *)(param_1[5] + (ulong)(uVar6 >> 4) * 8) + 8 +
                  (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar2);
  }
  if ((int)uVar6 < iVar2) {
    do {
      lVar8 = *(long *)(param_1[5] + (ulong)(uVar6 >> 4) * 8);
      lVar5 = (ulong)(uVar6 & 0xf) * 0x94a0;
      lVar4 = *(long *)(lVar8 + 0xa38 + lVar5);
      if (lVar4 != 0) {
        if ((*(int *)(lVar8 + 0xc + lVar5) == (int)param_1[0x1a]) ||
           (*(int *)(lVar8 + 0x124 + lVar5) == (int)param_1[0x1a])) {
          local_a0 = CONCAT44(local_a0._4_4_,0x3f800000);
        }
        else {
          fVar12 = *(float *)(lVar4 + 0x9c) - *(float *)((long)param_2 + 0x34);
          fVar9 = *(float *)(lVar4 + 0x98) - *(float *)(param_2 + 6);
          fVar11 = *(float *)(lVar4 + 0xa0) - *(float *)(param_2 + 7);
          fVar9 = fVar11 * fVar11 + fVar12 * fVar12 + fVar9 * fVar9;
          if (fVar9 <= 12.25) {
            fVar9 = 12.25;
          }
          local_a0 = CONCAT44(local_a0._4_4_,(12.25 / fVar9) * local_34);
        }
        FUN_10090fbae(lVar4,&local_a0);
      }
      uVar6 = uVar6 + 1;
      iVar2 = (int)param_1[1];
      if ((int)uVar6 < iVar2) {
        do {
          if (*(int *)(*(long *)(param_1[5] + (ulong)(uVar6 >> 4) * 8) + 8 +
                      (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < iVar2);
      }
    } while ((int)uVar6 < iVar2);
    lVar8 = *param_1;
  }
  uVar6 = *(uint *)(param_2 + 5);
  *(ulong *)(lVar8 + 0x3b0) = param_2[4] ^ 0x8000000080000000;
  *(ulong *)(lVar8 + 0x3b8) = CONCAT44(0x80000000,uVar6 ^ 0x80000000);
  lVar8 = *param_1;
  uVar3 = *puVar1;
  *(undefined8 *)(lVar8 + 0x3c8) = param_2[7];
  *(undefined8 *)(lVar8 + 0x3c0) = uVar3;
  uVar3 = param_2[4];
  local_78 = param_2[5];
  local_88 = param_2[3];
  local_90 = param_2[2];
  local_a0 = *param_2;
  local_98 = param_2[1];
  local_80._0_4_ = (float)uVar3;
  local_80._4_4_ = (float)((ulong)uVar3 >> 0x20);
  local_70 = (float)param_2[6];
  fStack_6c = (float)((ulong)param_2[6] >> 0x20);
  _local_70 = CONCAT44(fStack_6c - local_80._4_4_ * 0.4,local_70 - (float)local_80 * 0.4);
  local_68 = (float)param_2[7];
  _local_68 = CONCAT44((int)((ulong)param_2[7] >> 0x20),local_68 - (float)local_78 * 0.4);
  local_80 = uVar3;
  FUN_100aad420();
  lVar8 = param_1[0x1b05];
  if (lVar8 != 0) {
    uVar3 = *puVar1;
    *(undefined8 *)(lVar8 + 0xa0) = param_2[7];
    *(undefined8 *)(lVar8 + 0x98) = uVar3;
    uVar6 = *(uint *)(param_2 + 5);
    lVar8 = param_1[0x1b05];
    *(ulong *)(lVar8 + 0x78) = param_2[4] ^ 0x8000000080000000;
    *(ulong *)(lVar8 + 0x80) = CONCAT44(0x80000000,uVar6 ^ 0x80000000);
    lVar8 = param_1[0x1b05];
    *(undefined8 *)(lVar8 + 0x88) = 0;
    *(undefined4 *)(lVar8 + 0x90) = 0x3f800000;
    lVar8 = param_1[0x1b05];
    fVar9 = (float)*(undefined8 *)(lVar8 + 0x7c);
    fVar11 = (float)((ulong)*(undefined8 *)(lVar8 + 0x7c) >> 0x20);
    *(ulong *)(lVar8 + 0x68) =
         CONCAT44(*(float *)(lVar8 + 0x88) * fVar11 -
                  (float)((ulong)*(undefined8 *)(lVar8 + 0x8c) >> 0x20) * *(float *)(lVar8 + 0x78),
                  *(float *)(lVar8 + 0x90) * fVar9 - (float)*(undefined8 *)(lVar8 + 0x8c) * fVar11);
    *(ulong *)(lVar8 + 0x70) =
         (ulong)(uint)(*(float *)(lVar8 + 0x78) * *(float *)(lVar8 + 0x8c) -
                      fVar9 * *(float *)(lVar8 + 0x88));
    lVar8 = param_1[0x1b05];
    fVar9 = *(float *)(lVar8 + 0x68);
    fVar11 = (float)*(undefined8 *)(lVar8 + 0x6c);
    fVar12 = (float)((ulong)*(undefined8 *)(lVar8 + 0x6c) >> 0x20);
    fVar10 = SQRT(fVar12 * fVar12 + fVar9 * fVar9 + fVar11 * fVar11);
    if (fVar10 <= 1e-10) {
      *(undefined8 *)(lVar8 + 0x68) = 0x3f80000000000000;
      fVar12 = 0.0;
    }
    else {
      fVar10 = 1.0 / fVar10;
      *(float *)(lVar8 + 0x68) = fVar9 * fVar10;
      *(float *)(lVar8 + 0x6c) = fVar11 * fVar10;
      fVar12 = fVar12 * fVar10;
    }
    *(float *)(lVar8 + 0x70) = fVar12;
    lVar8 = param_1[0x1b05];
    fVar9 = (float)*(undefined8 *)(lVar8 + 0x8c);
    fVar11 = (float)((ulong)*(undefined8 *)(lVar8 + 0x8c) >> 0x20);
    *(ulong *)(lVar8 + 0x78) =
         CONCAT44(*(float *)(lVar8 + 0x68) * fVar11 -
                  (float)((ulong)*(undefined8 *)(lVar8 + 0x6c) >> 0x20) * *(float *)(lVar8 + 0x88),
                  *(float *)(lVar8 + 0x70) * fVar9 - (float)*(undefined8 *)(lVar8 + 0x6c) * fVar11);
    *(ulong *)(lVar8 + 0x80) =
         (ulong)(uint)(*(float *)(lVar8 + 0x88) * *(float *)(lVar8 + 0x6c) -
                      fVar9 * *(float *)(lVar8 + 0x68));
    if ((*(int *)((long)param_1 + 0xd92c) < 0) && (*(int *)((long)param_1 + 0xd8cc) == 1)) {
      local_60 = (undefined4 *)((long)param_1 + 0xd92c);
      local_58 = 0x3ffffffff;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0x3f800000;
      local_38 = 0;
      if (DAT_101465228 == 0) {
        FUN_100a451c0(DAT_102826248,&local_60,&local_38);
      }
      else {
        *local_60 = 0xffffffff;
      }
    }
  }
  if (((*(uint *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x158 +
                 (long)*(int *)((long)param_1 + 0xc85c) * 0x5328) & 0x100) != 0) &&
     (0 < DAT_101465178)) {
    FUN_100975f40(param_2);
  }
  return;
}

