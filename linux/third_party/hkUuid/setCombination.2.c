// hkUuid::setCombination(hkUuid const&, char const*)  Linux 0x11220e0

/* hkUuid::setCombination(hkUuid const&, char const*) */

void __thiscall hkUuid::setCombination(hkUuid *this,hkUuid *param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  long in_FS_OFFSET;
  undefined8 local_28;
  undefined8 uStack_20;
  hkUuid local_18 [8];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (((hkUuid *)&local_28 < param_1 + 0x10) && (param_1 < local_18)) {
    local_28 = *(undefined8 *)param_1;
    uStack_20 = *(undefined8 *)(param_1 + 8);
  }
  else {
    local_28 = *(undefined8 *)param_1;
    uStack_20 = *(undefined8 *)(param_1 + 8);
  }
  iVar2 = 0;
  bVar1 = *param_2;
  while (bVar1 != 0) {
    param_2 = param_2 + 1;
    local_18[(long)iVar2 + -6] = (hkUuid)((byte)local_18[(long)iVar2 + -6] ^ bVar1);
    iVar2 = (iVar2 + 1) % 6;
    bVar1 = *param_2;
  }
  if (((hkUuid *)&local_28 < this + 0x10) && (this < local_18)) {
    *(undefined4 *)this = (undefined4)local_28;
    *(undefined4 *)(this + 4) = local_28._4_4_;
    *(undefined4 *)(this + 8) = (undefined4)uStack_20;
    *(undefined4 *)(this + 0xc) = uStack_20._4_4_;
  }
  else {
    *(undefined8 *)this = local_28;
    *(undefined8 *)(this + 8) = uStack_20;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

