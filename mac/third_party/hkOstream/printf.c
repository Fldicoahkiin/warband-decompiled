// hkOstream::printf(char const*, ...)  macOS 0x100817940

void FUN_100817940(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined1 param_15)

{
  long *plVar1;
  code *pcVar2;
  undefined *puVar3;
  char in_AL;
  size_t sVar4;
  undefined1 local_2828 [16];
  undefined8 local_2818;
  undefined8 local_2810;
  undefined8 local_2808;
  undefined8 local_2800;
  undefined8 local_27f8;
  undefined8 local_27e8;
  undefined8 local_27d8;
  undefined8 local_27c8;
  undefined8 local_27b8;
  undefined8 local_27a8;
  undefined8 local_2798;
  undefined8 local_2788;
  undefined4 local_2778;
  undefined4 local_2774;
  undefined1 *local_2770;
  undefined1 *local_2768;
  char local_2758 [10032];
  long local_28;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_2768 = local_2828;
  if (in_AL != '\0') {
    local_27f8 = param_1;
    local_27e8 = param_2;
    local_27d8 = param_3;
    local_27c8 = param_4;
    local_27b8 = param_5;
    local_27a8 = param_6;
    local_2798 = param_7;
    local_2788 = param_8;
  }
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  local_2770 = &param_15;
  local_2774 = 0x30;
  local_2778 = 0x10;
  local_2818 = param_11;
  local_2810 = param_12;
  local_2808 = param_13;
  local_2800 = param_14;
  FUN_10080c240(local_2758,0x2728,param_10,&local_2778);
  plVar1 = *(long **)(param_9 + 0x10);
  pcVar2 = *(code **)(*plVar1 + 0x30);
  sVar4 = _strlen(local_2758);
  (*pcVar2)(plVar1,local_2758,sVar4 & 0xffffffff);
  if (*(long *)puVar3 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

