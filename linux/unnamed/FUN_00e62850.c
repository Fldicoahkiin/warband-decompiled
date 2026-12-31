// FUN_00e62850  Linux 0xe62850

void FUN_00e62850(long param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_40;
  float local_3c [3];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  fVar12 = *(float *)(param_1 + 400);
  uVar2 = vc_rand_seed * 0x343fd + 0x269ec3;
  uVar3 = uVar2 * 0x343fd + 0x269ec3;
  uVar4 = uVar3 * 0x343fd + 0x269ec3;
  fVar5 = (float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
  fVar5 = fVar5 + fVar5;
  fVar6 = (float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
  fVar6 = fVar6 + fVar6;
  fVar11 = *(float *)(param_1 + 0x18c) * fVar6;
  fVar7 = (float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
  fVar7 = fVar7 + fVar7;
  fVar8 = *(float *)(param_1 + 0x188);
  *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x108);
  fVar8 = fVar8 * fVar5;
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x110);
  fVar12 = fVar12 * fVar7;
  *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_2 + 6) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_2 + 10) = *(undefined8 *)(param_1 + 0x130);
  fVar10 = *(float *)(param_1 + 0x110);
  fVar9 = *(float *)(param_1 + 0x120);
  fVar1 = *(float *)(param_1 + 0x130);
  fVar13 = *(float *)(param_1 + 0x140);
  *(ulong *)(param_2 + 0xc) =
       CONCAT44(*(float *)(param_1 + 0x10c) * fVar8 + *(float *)(param_1 + 0x11c) * fVar11 +
                *(float *)(param_1 + 300) * fVar12 + *(float *)(param_1 + 0x13c),
                fVar11 * *(float *)(param_1 + 0x118) + fVar8 * *(float *)(param_1 + 0x108) +
                fVar12 * *(float *)(param_1 + 0x128) + *(float *)(param_1 + 0x138));
  *(ulong *)(param_2 + 0xe) =
       (ulong)(uint)(fVar10 * fVar8 + fVar9 * fVar11 + fVar1 * fVar12 + fVar13);
  uVar2 = *(uint *)(param_1 + 0xfc);
  if ((uVar2 & 0x20) != 0) {
    param_2[0xe] = *(float *)(param_1 + 0x100);
  }
  fVar12 = *(float *)(param_1 + 0x1a8);
  fVar10 = fVar7 * fVar12 + *(float *)(param_1 + 0x1a0);
  fVar8 = fVar6 * fVar12 + *(float *)(param_1 + 0x19c);
  fVar12 = fVar12 * fVar5 + *(float *)(param_1 + 0x198);
  param_2[0x12] = fVar10;
  param_2[0x11] = fVar8;
  param_2[0x10] = fVar12;
  if ((uVar2 & 0x10) == 0) {
    fVar13 = *(float *)(param_1 + 0x110) * fVar12;
    fVar9 = *(float *)(param_1 + 0x120);
    fVar1 = *(float *)(param_1 + 0x130);
    *(ulong *)(param_2 + 0x10) =
         CONCAT44(*(float *)(param_1 + 300) * fVar10 +
                  *(float *)(param_1 + 0x10c) * fVar12 + *(float *)(param_1 + 0x11c) * fVar8,
                  fVar10 * *(float *)(param_1 + 0x128) +
                  fVar8 * *(float *)(param_1 + 0x118) + fVar12 * *(float *)(param_1 + 0x108));
    fVar12 = param_2[0x10];
    *(ulong *)(param_2 + 0x12) = (ulong)(uint)(fVar1 * fVar10 + fVar13 + fVar9 * fVar8);
    fVar8 = param_2[0x11];
    fVar10 = param_2[0x12];
  }
  param_2[0x14] = 0.0;
  param_2[0x16] = 0.0;
  uVar2 = uVar4 * 0x343fd + 0x269ec3;
  uVar3 = uVar2 * 0x343fd + 0x269ec3;
  fVar9 = (float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
          (float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  vc_rand_seed = uVar3;
  param_2[0x10] = fVar12 * fVar9;
  param_2[0x11] = fVar8 * fVar9;
  param_2[0x12] = fVar9 * fVar10;
  uVar2 = *(uint *)(param_1 + 0xfc);
  if ((uVar2 & 0x1000) != 0) {
    if ((uVar2 & 0xf00) == 0) {
      uVar3 = uVar3 * 0x343fd + 0x269ec3;
      uVar4 = uVar3 * 0x343fd + 0x269ec3;
      fVar12 = ((float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
      sincosf(fVar12 + fVar12,local_3c,&local_40);
      fVar12 = param_2[4];
      fVar8 = param_2[10];
      *(ulong *)(param_2 + 4) =
           CONCAT44(local_40 * param_2[5] + local_3c[0] * param_2[9],
                    local_3c[0] * param_2[8] + local_40 * fVar12);
      *(ulong *)(param_2 + 8) =
           CONCAT44(param_2[9] * local_40 - param_2[5] * local_3c[0],
                    param_2[8] * local_40 - fVar12 * local_3c[0]);
      *(ulong *)(param_2 + 10) = (ulong)(uint)(fVar8 * local_40 - local_3c[0] * param_2[6]);
      *(ulong *)(param_2 + 6) = (ulong)(uint)(local_40 * param_2[6] + local_3c[0] * fVar8);
      uVar3 = uVar4 * 0x343fd + 0x269ec3;
      fVar12 = ((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
      sincosf(fVar12 + fVar12,local_3c,&local_40);
      fVar12 = *param_2;
      fVar8 = param_2[10];
      *(ulong *)param_2 =
           CONCAT44(local_40 * param_2[1] - local_3c[0] * param_2[9],
                    local_40 * fVar12 - local_3c[0] * param_2[8]);
      *(ulong *)(param_2 + 8) =
           CONCAT44(param_2[9] * local_40 + param_2[1] * local_3c[0],
                    param_2[8] * local_40 + fVar12 * local_3c[0]);
      *(ulong *)(param_2 + 10) = (ulong)(uint)(fVar8 * local_40 + local_3c[0] * param_2[2]);
      *(ulong *)(param_2 + 2) = (ulong)(uint)(local_40 * param_2[2] - local_3c[0] * fVar8);
      fVar12 = ((float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
      sincosf(fVar12 + fVar12,local_3c,&local_40);
      fVar12 = *param_2;
      fVar8 = param_2[6];
      *(ulong *)param_2 =
           CONCAT44(local_40 * param_2[1] + local_3c[0] * param_2[5],
                    local_3c[0] * param_2[4] + local_40 * fVar12);
      *(ulong *)(param_2 + 4) =
           CONCAT44(param_2[5] * local_40 - param_2[1] * local_3c[0],
                    param_2[4] * local_40 - fVar12 * local_3c[0]);
      *(ulong *)(param_2 + 6) = (ulong)(uint)(fVar8 * local_40 - local_3c[0] * param_2[2]);
      *(ulong *)(param_2 + 2) = (ulong)(uint)(local_40 * param_2[2] + local_3c[0] * fVar8);
    }
    uVar3 = uVar3 * 0x343fd + 0x269ec3;
    fVar12 = ((float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 3.1415927;
    param_2[0x16] = fVar12 + fVar12;
  }
  fVar12 = *(float *)(param_1 + 0x1c4);
  uVar3 = uVar3 * 0x343fd + 0x269ec3;
  param_2[0x18] = 1.0;
  fVar8 = (float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  vc_rand_seed = uVar3;
  param_2[0x17] = ((fVar8 + fVar8) - 1.0) * fVar12;
  if ((uVar2 & 0x2000) != 0) {
    uVar2 = uVar3 * 0x343fd + 0x269ec3;
    vc_rand_seed = uVar2 * 0x343fd + 0x269ec3;
    uVar3 = (vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9;
    if ((float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <= 0.5) {
      param_2[0x18] = ((float)uVar3 / 15817.0) * 0.6 + 1.0;
    }
    else {
      param_2[0x18] = 1.0 - ((float)uVar3 / 15817.0) * 0.4;
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

