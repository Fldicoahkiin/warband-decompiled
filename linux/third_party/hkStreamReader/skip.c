// hkStreamReader::skip(int)  Linux 0x10ff050

/* hkStreamReader::skip(int) */

int __thiscall hkStreamReader::skip(hkStreamReader *this,int param_1)

{
  int iVar1;
  int iVar2;
  long in_FS_OFFSET;
  undefined1 auStack_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  for (iVar2 = param_1; iVar2 != 0; iVar2 = iVar2 - iVar1) {
    iVar1 = 0x200;
    if (iVar2 < 0x201) {
      iVar1 = iVar2;
    }
    iVar1 = (**(code **)(*(long *)this + 0x30))(this,auStack_238,iVar1);
    if (iVar1 == 0) goto LAB_010ff0a9;
  }
  iVar2 = 0;
LAB_010ff0a9:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1 - iVar2;
}

