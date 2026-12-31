// Item_kind::get_weapon_frame() const  Linux 0x10d5e20

/* Item_kind::get_weapon_frame() const */

void Item_kind::get_weapon_frame(void)

{
  int iVar1;
  ulong uVar2;
  long in_RSI;
  rglMat3 *in_RDI;
  long in_FS_OFFSET;
  float local_14;
  long local_10;
  
  uVar2 = *(ulong *)(in_RSI + 0xcb8);
  *(undefined4 *)in_RDI = 0x3f800000;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(in_RDI + 4) = 0;
  *(undefined4 *)(in_RDI + 8) = 0;
  *(undefined4 *)(in_RDI + 0x10) = 0;
  *(undefined4 *)(in_RDI + 0x14) = 0x3f800000;
  *(undefined4 *)(in_RDI + 0x18) = 0;
  *(undefined4 *)(in_RDI + 0x20) = 0;
  *(undefined4 *)(in_RDI + 0x24) = 0;
  *(undefined4 *)(in_RDI + 0x28) = 0x3f800000;
  *(undefined4 *)(in_RDI + 0x30) = 0;
  *(undefined4 *)(in_RDI + 0x34) = 0;
  *(undefined4 *)(in_RDI + 0x38) = 0;
  if (((uint)uVar2 & 0xff000) == 0x40000) {
    *(undefined4 *)(in_RDI + 0x10) = 0x80000000;
    *(undefined4 *)(in_RDI + 0x14) = 0xbf800000;
    *(undefined4 *)(in_RDI + 0x18) = 0x80000000;
    *(undefined4 *)in_RDI = 0xbf800000;
    *(undefined4 *)(in_RDI + 4) = 0x80000000;
    *(undefined4 *)(in_RDI + 8) = 0x80000000;
  }
  else if ((*(byte *)(in_RSI + 0xcb6) & 4) != 0) {
    if ((uVar2 & 0x7f0000000) == 0xa0000000) {
      *(undefined4 *)(in_RDI + 0x10) = 0x80000000;
      *(undefined4 *)(in_RDI + 0x14) = 0xbf800000;
      *(undefined4 *)(in_RDI + 0x18) = 0x80000000;
      *(undefined4 *)(in_RDI + 0x20) = 0x80000000;
      *(undefined4 *)(in_RDI + 0x24) = 0x80000000;
      *(undefined4 *)(in_RDI + 0x28) = 0xbf800000;
      local_14 = 0.725;
      rglMat3::rotate_about_up(in_RDI,&local_14);
      iVar1 = *(int *)(in_RSI + 0xcf0);
      *(undefined4 *)(in_RDI + 0x30) = 0;
      *(undefined4 *)(in_RDI + 0x38) = 0;
      *(float *)(in_RDI + 0x34) = (float)iVar1 * 0.01;
    }
    else {
      *(undefined8 *)(in_RDI + 0x18) = 0;
      *(undefined8 *)in_RDI = 0xbd157887bf7fd45a;
      *(undefined8 *)(in_RDI + 8) = 0x80000000;
      *(undefined8 *)(in_RDI + 0x10) = 0xbf7fd45a3d157887;
      *(float *)(in_RDI + 0x34) = (float)*(int *)(in_RSI + 0xcf0) * 0.01 - 0.2;
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

