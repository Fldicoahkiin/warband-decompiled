// hkpGskBaseAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x1008cd630

void FUN_1008cd630(undefined8 *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  undefined8 uVar4;
  char cVar5;
  void *pvVar6;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined8 local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 *local_f8;
  long *local_f0;
  undefined1 local_e8 [16];
  float local_d8 [16];
  undefined1 local_98 [32];
  undefined4 local_78;
  float local_68;
  float local_64;
  float local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "TtGsk";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  uVar4 = *param_1;
  lVar2 = *param_2;
  FUN_100804800(local_d8,(float *)param_1[2],(float *)param_2[2]);
  if (*(char *)(lVar2 + 0xc) == '\x02') {
    FUN_100768e20();
  }
  else {
    FUN_1007690a0(local_e8,uVar4,lVar2,local_d8);
  }
  cVar5 = FUN_1008cde30(param_1,param_2,local_d8,param_3,local_e8,local_98);
  if (cVar5 != '\0') {
    pfVar3 = (float *)param_2[2];
    local_128 = local_60 * pfVar3[8] + local_64 * pfVar3[4] + *pfVar3 * local_68 + pfVar3[0xc];
    fStack_124 = local_60 * pfVar3[9] + local_64 * pfVar3[5] + pfVar3[1] * local_68 + pfVar3[0xd];
    fStack_120 = local_60 * pfVar3[10] + local_64 * pfVar3[6] + pfVar3[2] * local_68 + pfVar3[0xe];
    fStack_11c = local_60 * pfVar3[0xb] + local_64 * pfVar3[7] + pfVar3[3] * local_68 + pfVar3[0xf];
    local_110 = local_50;
    local_118 = local_58;
    local_10c = local_78;
    local_108 = local_48;
    uStack_104 = uStack_44;
    uStack_100 = uStack_40;
    uStack_fc = uStack_3c;
    local_f8 = param_1;
    local_f0 = param_2;
    (**(code **)(*param_4 + 0x10))(param_4,&local_128);
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "Et";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

