// hkpSimulation::collideEntitiesDiscrete(hkpEntity**, int, hkpWorld*, hkStepInfo const&, hkpSimulation::FindContacts)  macOS 0x1007c91d0

void FUN_1007c91d0(undefined8 param_1,undefined8 param_2,undefined4 param_3,long param_4,
                  undefined8 *param_5,undefined4 param_6)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  void *pvVar4;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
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
  long local_60;
  undefined8 local_58;
  undefined1 local_50;
  undefined1 local_4f;
  undefined8 local_48;
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar2 = *(undefined8 **)(param_4 + 0xb8);
  uStack_ac = *(undefined4 *)((long)puVar2 + 0x2c);
  local_60 = 0;
  local_b8 = puVar2[4];
  uStack_c0 = puVar2[3];
  local_c8 = puVar2[2];
  local_d8 = *puVar2;
  uStack_d0 = puVar2[1];
  uStack_b0 = *(undefined4 *)(puVar2 + 5);
  local_a8 = puVar2[6];
  uStack_a0 = puVar2[7];
  local_98 = puVar2[8];
  uStack_90 = puVar2[9];
  local_88 = puVar2[10];
  uStack_80 = puVar2[0xb];
  local_68 = puVar2[0xe];
  local_58 = puVar2[0x10];
  local_50 = *(undefined1 *)(puVar2 + 0x11);
  local_4f = *(undefined1 *)((long)puVar2 + 0x89);
  local_48 = puVar2[0x12];
  local_78 = *param_5;
  uStack_70 = param_5[1];
  *(int *)(param_4 + 0xe8) = *(int *)(param_4 + 0xe8) + 1;
  FUN_1007c87e0(param_2,param_3,param_4);
  FUN_1007c93c0(param_1,param_2,param_3,&local_d8,FUN_1007ca200,0,param_6);
  piVar1 = (int *)(param_4 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_4 + 0xf0) == '\0')) {
    if (*(int *)(param_4 + 0xe0) != 0) {
      FUN_1007c1bc0(param_4);
    }
    if ((*(int *)(param_4 + 0x100) == 1) && (*(int *)(param_4 + 0xe4) != 0)) {
      FUN_1007c1be0(param_4);
    }
  }
  if (local_60 != 0) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
              (*(long **)((long)pvVar4 + 0x58),local_60,0x200);
  }
  if (*(long *)puVar3 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

