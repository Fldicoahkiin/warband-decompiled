// FUN_10002ddf0  macOS 0x10002ddf0

void FUN_10002ddf0(long *param_1,long param_2,long param_3)

{
  char cVar1;
  long lVar2;
  char cVar3;
  undefined1 local_88 [16];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 local_48;
  long local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  cVar1 = *(char *)(*(long *)(param_2 + 0x38) + 0x20);
  if (cVar1 != '\0') {
    lVar2 = 0;
    cVar3 = '\0';
    do {
      local_78 = 0x3f800000;
      local_74 = 0xffffffff;
      local_48 = 0;
      local_68 = 0xffffffff;
      local_40 = 0;
      (**(code **)(*param_1 + 0x80))(param_1,*(long *)(param_2 + 0x98) + lVar2,local_88);
      if (local_40 == 0) {
        (**(code **)(*param_1 + 0x90))(param_1,param_2,cVar3,param_3);
      }
      else {
        (**(code **)(*param_1 + 0x88))(param_1,param_2,cVar3,local_88,param_3);
      }
      (**(code **)(*param_1 + 0x68))(param_1,param_2,cVar3,param_3);
      param_3 = param_3 + 0x60;
      cVar3 = cVar3 + '\x01';
      lVar2 = lVar2 + 0xe0;
    } while (cVar1 != cVar3);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

