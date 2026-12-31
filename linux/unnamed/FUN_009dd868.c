// FUN_009dd868  Linux 0x9dd868

void FUN_009dd868(ulong *param_1,char *param_2)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  char *pcVar4;
  long in_FS_OFFSET;
  byte bVar5;
  ulong local_28;
  long local_20;
  
  bVar5 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  *param_1 = (ulong)(param_1 + 2);
  if (param_2 == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  else {
    uVar3 = 0xffffffffffffffff;
    pcVar4 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    local_28 = uVar3;
    if (0xf < uVar3) {
      uVar2 = std::__cxx11::string::_M_create(param_1,(ulong)&local_28);
      *param_1 = uVar2;
      param_1[2] = local_28;
    }
    if (uVar3 == 1) {
      *(char *)*param_1 = *param_2;
    }
    else if (uVar3 != 0) {
      pcVar4 = (char *)*param_1;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar4 = *param_2;
        param_2 = param_2 + (ulong)bVar5 * -2 + 1;
        pcVar4 = pcVar4 + (ulong)bVar5 * -2 + 1;
      }
    }
    param_1[1] = local_28;
    *(undefined1 *)(*param_1 + local_28) = 0;
    if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}

