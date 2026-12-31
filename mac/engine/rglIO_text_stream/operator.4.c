// rglIO_text_stream::operator>>(unsigned int&)  macOS 0x1009240fc

long FUN_1009240fc(long param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined1 local_202c [4];
  char local_2028;
  char acStack_2027 [8191];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100924416();
  FUN_100ab1af8(param_1 + 0xb0,&local_2028,local_202c);
  if (local_2028 < '\x01') {
    bVar1 = false;
    iVar2 = 0;
  }
  else {
    uVar4 = 0;
    iVar2 = 0;
    bVar1 = false;
    do {
      if ((uVar4 == 0) && (local_2028 == '-')) {
        bVar1 = true;
      }
      else {
        iVar2 = local_2028 + -0x30 + iVar2 * 10;
      }
      if (0xd < uVar4) break;
      local_2028 = acStack_2027[uVar4];
      uVar4 = uVar4 + 1;
    } while ('\0' < local_2028);
  }
  iVar3 = -iVar2;
  if (!bVar1) {
    iVar3 = iVar2;
  }
  *param_2 = iVar3;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

