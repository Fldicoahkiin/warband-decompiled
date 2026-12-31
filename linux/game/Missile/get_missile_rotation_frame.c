// Missile::get_missile_rotation_frame() const  Linux 0xeaf370

/* Missile::get_missile_rotation_frame() const */

void * Missile::get_missile_rotation_frame(void *result,Missile *this)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float local_20;
  float local_1c [3];
  long local_10;
  
  *(undefined4 *)((long)result + 0x10) = 0;
  *(undefined4 *)((long)result + 0x14) = 0x3f800000;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)((long)result + 0x18) = 0;
  *(undefined4 *)((long)result + 0x30) = 0;
  *(undefined8 *)result = 0x80000000b33bbd2e;
  *(undefined4 *)((long)result + 0x34) = 0;
  *(undefined8 *)((long)result + 8) = 0xbf800000;
  *(undefined4 *)((long)result + 0x38) = 0;
  *(undefined8 *)((long)result + 0x28) = 0xb33bbd2e;
  iVar2 = *(int *)(this + 0x2048);
  *(undefined8 *)((long)result + 0x20) = 0x3f800000;
  if (-1 < iVar2) {
    lVar4 = (long)iVar2 * 0xd28 + item_kinds;
    if ((*(char *)(lVar4 + 0xcb0) == '\n') ||
       ((-1 < *(int *)(this + 0x2050) &&
        (lVar4 = (long)*(int *)(this + 0x2050) * 0xd28 + item_kinds,
        *(char *)(lVar4 + 0xcb0) == '\n')))) {
      uVar3 = (uint)*(undefined8 *)(lVar4 + 0xcb8) & 0xff000;
      if (uVar3 == 0x30000) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        sincosf(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.5,local_1c,
                &local_20);
        fVar1 = *(float *)result;
        *(ulong *)result =
             CONCAT44(local_20 * *(float *)((long)result + 4) + local_1c[0],
                      local_20 * fVar1 + local_1c[0] * 0.0);
        fVar7 = local_1c[0] * 0.0 + local_20 * *(float *)((long)result + 8);
        fVar6 = local_20 * 0.0 - local_1c[0] * *(float *)((long)result + 8);
        uVar5 = CONCAT44(local_20 - *(float *)((long)result + 4) * local_1c[0],
                         local_20 * 0.0 - fVar1 * local_1c[0]);
      }
      else {
        if (uVar3 != 0x20000) goto LAB_00eaf41c;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        sincosf(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 3.2415926,
                local_1c,&local_20);
        fVar1 = *(float *)result;
        *(ulong *)result =
             CONCAT44(local_20 * *(float *)((long)result + 4) + local_1c[0],
                      local_20 * fVar1 + local_1c[0] * 0.0);
        fVar7 = local_1c[0] * 0.0 + local_20 * *(float *)((long)result + 8);
        fVar6 = local_20 * 0.0 - local_1c[0] * *(float *)((long)result + 8);
        uVar5 = CONCAT44(local_20 - *(float *)((long)result + 4) * local_1c[0],
                         local_20 * 0.0 - fVar1 * local_1c[0]);
      }
      *(undefined8 *)((long)result + 0x10) = uVar5;
      *(ulong *)((long)result + 8) = (ulong)(uint)fVar7;
      *(ulong *)((long)result + 0x18) = (ulong)(uint)fVar6;
    }
  }
LAB_00eaf41c:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return result;
}

