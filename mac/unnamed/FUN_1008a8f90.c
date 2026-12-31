// FUN_1008a8f90  macOS 0x1008a8f90

void FUN_1008a8f90(long param_1,undefined4 param_2)

{
  float fVar1;
  long *plVar2;
  long lVar3;
  undefined *puVar4;
  char cVar5;
  long *plVar6;
  float fVar7;
  long local_248;
  undefined4 local_240;
  undefined8 local_238;
  long local_230;
  undefined1 local_228 [512];
  long local_28;
  
  puVar4 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar6 = (long *)(**(code **)(*(long *)**(undefined8 **)(param_1 + 0x18) + 0x80))();
  plVar2 = *(long **)(*(long *)(param_1 + 0x20) + 0x18);
  if (plVar2 != (long *)0x0) {
    cVar5 = (**(code **)(*plVar2 + 0x38))
                      (plVar2,*(long *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x10),
                       *(undefined8 *)(param_1 + 0x18),plVar6,param_2);
    if (cVar5 != '\0') {
      local_248 = (**(code **)(*plVar6 + 0x30))(plVar6,param_2,local_228);
      local_230 = *(long *)(param_1 + 0x18);
      local_238 = *(undefined8 *)(local_230 + 0x10);
      lVar3 = **(long **)(param_1 + 0x20);
      local_240 = param_2;
      (**(code **)(lVar3 + 0xc60 +
                  (ulong)*(byte *)((ulong)*(byte *)(local_248 + 0xc) + 0x2b0 +
                                  (ulong)*(byte *)(**(long **)(param_1 + 0x10) + 0xc) * 0x23 + lVar3
                                  ) * 0x28))
                (*(long **)(param_1 + 0x10),&local_248,*(long **)(param_1 + 0x20),
                 *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
      fVar1 = *(float *)(*(long *)(param_1 + 0x28) + 8);
      fVar7 = *(float *)(param_1 + 8);
      if (fVar1 <= *(float *)(param_1 + 8)) {
        fVar7 = fVar1;
      }
      *(float *)(param_1 + 8) = fVar7;
    }
  }
  if (*(long *)puVar4 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

