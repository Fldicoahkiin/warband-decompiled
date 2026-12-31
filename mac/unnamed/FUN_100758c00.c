// FUN_100758c00  macOS 0x100758c00

void FUN_100758c00(undefined4 param_1,long param_2,long *param_3,long param_4,undefined8 *param_5,
                  undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  long local_60;
  long *local_58;
  undefined8 local_50;
  undefined4 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtSCS::castAabb";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  local_78 = *param_5;
  uStack_70 = param_5[1];
  local_68 = param_4;
  local_60 = param_2;
  local_58 = param_3;
  local_50 = param_6;
  local_48 = param_1;
  (**(code **)(*param_3 + 0x30))(param_3,param_4,&local_a8);
  local_88 = (local_a8 + local_98) * 0.5 +
             ((float)*param_5 - (float)*(undefined8 *)(param_4 + 0x30));
  fStack_84 = (fStack_a4 + fStack_94) * 0.5 +
              ((float)((ulong)*param_5 >> 0x20) -
              (float)((ulong)*(undefined8 *)(param_4 + 0x30) >> 0x20));
  fStack_80 = (*(float *)(param_5 + 1) - *(float *)(param_4 + 0x38)) + (fStack_a0 + fStack_90) * 0.5
  ;
  fStack_7c = (*(float *)((long)param_5 + 0xc) - *(float *)(param_4 + 0x3c)) +
              (fStack_9c + fStack_8c) * 0.5;
  FUN_10075a5c0(1.0,(DefaultTreeStorage6 *)(param_2 + 0x60),&local_a8,&local_88,&local_a8);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

