// Missile::get_missile_rotation_frame() const  Linux 0xeaf370

/* Missile::get_missile_rotation_frame() const */

void Missile::get_missile_rotation_frame(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long in_RSI;
  float *in_RDI;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float local_20;
  float local_1c [3];
  long local_10;
  
  in_RDI[4] = 0.0;
  in_RDI[5] = 1.0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  in_RDI[6] = 0.0;
  in_RDI[0xc] = 0.0;
  in_RDI[0] = -4.371139e-08;
  in_RDI[1] = -0.0;
  in_RDI[0xd] = 0.0;
  in_RDI[2] = -1.0;
  in_RDI[3] = 0.0;
  in_RDI[0xe] = 0.0;
  in_RDI[10] = -4.371139e-08;
  in_RDI[0xb] = 0.0;
  iVar2 = *(int *)(in_RSI + 0x2048);
  in_RDI[8] = 1.0;
  in_RDI[9] = 0.0;
  if (-1 < iVar2) {
    lVar4 = (long)iVar2 * 0xd28 + item_kinds;
    if ((*(char *)(lVar4 + 0xcb0) == '\n') ||
       ((-1 < *(int *)(in_RSI + 0x2050) &&
        (lVar4 = (long)*(int *)(in_RSI + 0x2050) * 0xd28 + item_kinds,
        *(char *)(lVar4 + 0xcb0) == '\n')))) {
      uVar3 = (uint)*(undefined8 *)(lVar4 + 0xcb8) & 0xff000;
      if (uVar3 == 0x30000) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        sincosf(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.5,local_1c,
                &local_20);
        fVar1 = *in_RDI;
        *(ulong *)in_RDI =
             CONCAT44(local_20 * in_RDI[1] + local_1c[0],local_20 * fVar1 + local_1c[0] * 0.0);
        fVar7 = local_1c[0] * 0.0 + local_20 * in_RDI[2];
        fVar6 = local_20 * 0.0 - local_1c[0] * in_RDI[2];
        uVar5 = CONCAT44(local_20 - in_RDI[1] * local_1c[0],local_20 * 0.0 - fVar1 * local_1c[0]);
      }
      else {
        if (uVar3 != 0x20000) goto LAB_00eaf41c;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        sincosf(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 3.2415926,
                local_1c,&local_20);
        fVar1 = *in_RDI;
        *(ulong *)in_RDI =
             CONCAT44(local_20 * in_RDI[1] + local_1c[0],local_20 * fVar1 + local_1c[0] * 0.0);
        fVar7 = local_1c[0] * 0.0 + local_20 * in_RDI[2];
        fVar6 = local_20 * 0.0 - local_1c[0] * in_RDI[2];
        uVar5 = CONCAT44(local_20 - in_RDI[1] * local_1c[0],local_20 * 0.0 - fVar1 * local_1c[0]);
      }
      *(undefined8 *)(in_RDI + 4) = uVar5;
      *(ulong *)(in_RDI + 2) = (ulong)(uint)fVar7;
      *(ulong *)(in_RDI + 6) = (ulong)(uint)fVar6;
    }
  }
LAB_00eaf41c:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

