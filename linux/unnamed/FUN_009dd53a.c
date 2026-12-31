// FUN_009dd53a  Linux 0x9dd53a

void FUN_009dd53a(rglString *param_1,long param_2)

{
  long lVar1;
  ulonglong uVar2;
  long lVar3;
  long in_FS_OFFSET;
  char local_48 [18];
  undefined1 local_36;
  long local_30;
  
  lVar3 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    local_48[0] = '0';
    local_48[1] = 0x78;
    lVar1 = rglString::char_p(param_1);
    strncpy(local_48 + 2,(char *)(lVar1 + lVar3 * 2),0x10);
    local_36 = 0;
    uVar2 = strtoull(local_48,(char **)0x0,0x10);
    *(ulonglong *)(param_2 + lVar3) = uVar2;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x20);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

