// FUN_1008b5510  macOS 0x1008b5510

void FUN_1008b5510(long param_1,float *param_2)

{
  float fVar1;
  undefined *puVar2;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar5 = param_2[0x10];
  bVar4 = *(int *)(param_1 + 0x54) < 0;
  fVar1 = *(float *)(&DAT_100b4a6d8 + (ulong)bVar4 * 4);
  if (!bVar4) {
    fVar5 = -fVar5;
  }
  local_28 = *(undefined8 *)(param_2 + 0x10);
  uStack_20 = *(undefined8 *)(param_2 + 0x12);
  local_48 = *(undefined8 *)(param_2 + 8);
  uStack_40 = *(undefined8 *)(param_2 + 10);
  local_38 = *(undefined8 *)(param_2 + 0xc);
  uStack_30 = *(undefined8 *)(param_2 + 0xe);
  _local_68 = CONCAT44(param_2[1] + fVar5,fVar1 + *param_2);
  _fStack_60 = CONCAT44(param_2[3] + fVar1,param_2[2] + fVar1);
  _local_58 = CONCAT44(fVar5 + param_2[5],fVar1 + param_2[4]);
  _fStack_50 = CONCAT44(fVar1 + param_2[7],fVar1 + param_2[6]);
  pcVar3 = DAT_103b903e8;
  if (((ulong)DAT_103b903e8 & 1) != 0) {
    pcVar3 = *(code **)(DAT_103b903e8 + *(long *)(param_1 + DAT_103b903f0) + -1);
  }
  (*pcVar3)((long *)(param_1 + DAT_103b903f0),&local_68);
  if (*(long *)puVar2 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

