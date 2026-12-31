// FUN_1007eb290  macOS 0x1007eb290

void FUN_1007eb290(long param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined *local_58;
  undefined4 local_50;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar1 = *(undefined4 **)(*(long *)(param_1 + 0x10) + 0xb8);
  local_68 = *(undefined8 *)(puVar1 + 0x14);
  uStack_60 = *(undefined8 *)(puVar1 + 0x16);
  local_78 = *(undefined8 *)(puVar1 + 0x10);
  uStack_70 = *(undefined8 *)(puVar1 + 0x12);
  local_b8 = *puVar1;
  uStack_b4 = puVar1[1];
  uStack_b0 = puVar1[2];
  uStack_ac = puVar1[3];
  local_a8 = *(undefined8 *)(puVar1 + 4);
  uStack_a0 = *(undefined8 *)(puVar1 + 6);
  local_98 = *(undefined8 *)(puVar1 + 8);
  uStack_90 = *(undefined8 *)(puVar1 + 10);
  local_88 = *(undefined8 *)(puVar1 + 0xc);
  uStack_80 = *(undefined8 *)(puVar1 + 0xe);
  local_50 = 0xffff0001;
  local_58 = PTR_vtable_100c10368 + 0x10;
  if (0 < *(int *)(param_1 + 0x1a8)) {
    iVar3 = 0;
    lVar4 = 8;
    do {
      plVar2 = *(long **)(*(long *)(param_1 + 0x1a0) + -8 + lVar4);
      (**(code **)(*plVar2 + 0x50))
                (plVar2,param_1 + 0x20,*(undefined8 *)(*(long *)(param_1 + 0x1a0) + lVar4),&local_b8
                 ,&local_58);
      lVar4 = lVar4 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x1a8));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

