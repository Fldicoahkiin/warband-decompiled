// hkPackfileHeader::readHeader(hkStreamReader*, hkPackfileHeader&)  Linux 0x13663e0

/* hkPackfileHeader::readHeader(hkStreamReader*, hkPackfileHeader&) */

undefined8 hkPackfileHeader::readHeader(hkStreamReader *param_1,hkPackfileHeader *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_30;
  undefined4 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = (**(code **)(*(long *)param_1 + 0x30))(param_1,param_2,0x40);
  if (0x3f < iVar1) {
    hkString::memSet(&local_58,-1,0x40);
    local_30 = 0;
    local_58 = 0x57e0e057;
    local_54 = 0x10c0c010;
    local_20 = 0;
    if ((*(int *)param_2 == 0x57e0e057) && (*(int *)(param_2 + 4) == 0x10c0c010)) {
      iVar1 = hkString::strNcmp((char *)(param_2 + 0x28),"hk_2013.2",9);
      if ((iVar1 == 0) && ((*(int *)(param_2 + 0xc) == 0xb && (*(int *)(param_2 + 0x3c) == -1)))) {
        *(undefined2 *)(param_2 + 0x3e) = 0;
        uVar2 = 0;
        *(undefined2 *)(param_2 + 0x3c) = 0;
      }
      else {
        uVar2 = 0;
      }
      goto LAB_0136640d;
    }
  }
  uVar2 = 1;
LAB_0136640d:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

