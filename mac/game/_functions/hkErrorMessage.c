// _hkErrorMessage  macOS 0x1007f0f20

void FUN_1007f0f20(undefined8 param_1)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  uint uVar6;
  undefined **local_250 [2];
  long *local_240;
  undefined1 local_238 [464];
  long local_68 [6];
  long local_38;
  
  plVar5 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100817340(local_250,0);
  local_250[0] = &PTR_FUN_100dba9e0;
  FUN_100815ab0(local_68,local_238,0x1d0,1);
  if (((local_240 != (long *)0x0) && (local_240 != local_68)) && (0xffff < *(uint *)(local_240 + 1))
     ) {
    do {
      uVar1 = *(uint *)(local_240 + 1);
      uVar6 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar6,local_240 + 1);
      plVar5 = (long *)PTR____stack_chk_guard_100c10798;
    } while (cVar3 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*local_240 + 0x20))(local_240);
    }
  }
  local_240 = local_68;
  FUN_1008177c0(local_250,param_1);
  iVar4 = FUN_100812210(0x2636fe25,local_238,
                        "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Base/System/Error/hkError.cpp"
                        ,0x2d);
  if (iVar4 != 0) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  local_250[0] = &PTR_FUN_100dba9e0;
  local_240 = (long *)0x0;
  FUN_100817530(local_250);
  if (*plVar5 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

