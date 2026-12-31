// FUN_1009097ac  macOS 0x1009097ac

bool FUN_1009097ac(long param_1,int *param_2)

{
  int iVar1;
  undefined8 in_RAX;
  uint uVar2;
  undefined8 local_28;
  
  local_28 = in_RAX;
  FUN_1008dadf8(*(undefined8 *)(DAT_1028261e8 + 0xcb0 + (long)*param_2 * 0xd28),&local_28,
                (long)&local_28 + 4);
  if ((long)(int)local_28 < 0) {
    if ((long)(int)local_28._4_4_ < 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x2a0 + (ulong)(local_28._4_4_ >> 3) * 4) >>
              (((byte)((ulong)local_28 >> 0x20) & 7) << 2) & 0xf;
      if ((int)(&DAT_10383476c)[(long)(int)local_28._4_4_ * 0x78] < (int)uVar2) {
        uVar2 = (&DAT_10383476c)[(long)(int)local_28._4_4_ * 0x78];
      }
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x290 + (long)(int)local_28 * 4);
  }
  iVar1 = FUN_100909850(param_2);
  return iVar1 <= (int)uVar2;
}

