// hkOstream::operator<<(unsigned int)  macOS 0x1008178b0

long FUN_1008178b0(long param_1,undefined4 param_2)

{
  long *plVar1;
  code *pcVar2;
  undefined *puVar3;
  size_t sVar4;
  char local_2758 [10024];
  long local_30;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080c250(local_2758,0x2728,"%u",param_2);
  plVar1 = *(long **)(param_1 + 0x10);
  pcVar2 = *(code **)(*plVar1 + 0x30);
  sVar4 = _strlen(local_2758);
  (*pcVar2)(plVar1,local_2758,sVar4 & 0xffffffff);
  if (*(long *)puVar3 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

