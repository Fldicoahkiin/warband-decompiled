// hkOArchive::write16(short)  macOS 0x100809ee0

void FUN_100809ee0(long param_1,undefined2 param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  long lVar3;
  undefined2 *puVar4;
  long *plVar5;
  undefined2 local_22a;
  undefined1 local_228;
  undefined1 local_227;
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  local_22a = param_2;
  if (*(char *)(param_1 + 0x18) == '\0') {
    plVar5 = *(long **)(param_1 + 0x10);
    lVar3 = *plVar5;
    puVar4 = &local_22a;
  }
  else {
    puVar4 = (undefined2 *)&local_228;
    FUN_10080c4b0(puVar4,&local_22a,2);
    uVar2 = local_228;
    local_228 = local_227;
    local_227 = uVar2;
    plVar5 = *(long **)(param_1 + 0x10);
    lVar3 = *plVar5;
  }
  (**(code **)(lVar3 + 0x30))(plVar5,puVar4,2);
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

