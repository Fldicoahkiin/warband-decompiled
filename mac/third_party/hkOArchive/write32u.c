// hkOArchive::write32u(unsigned int)  macOS 0x10080a330

void FUN_10080a330(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined4 local_22c;
  undefined1 local_228;
  undefined1 local_227;
  undefined1 local_226;
  undefined1 local_225;
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  local_22c = param_2;
  if (*(char *)(param_1 + 0x18) == '\0') {
    plVar6 = *(long **)(param_1 + 0x10);
    lVar4 = *plVar6;
    puVar5 = &local_22c;
  }
  else {
    puVar5 = (undefined4 *)&local_228;
    FUN_10080c4b0(puVar5,&local_22c,4);
    uVar3 = local_227;
    uVar2 = local_228;
    local_228 = local_225;
    local_225 = uVar2;
    local_227 = local_226;
    local_226 = uVar3;
    plVar6 = *(long **)(param_1 + 0x10);
    lVar4 = *plVar6;
  }
  (**(code **)(lVar4 + 0x30))(plVar6,puVar5,4);
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

