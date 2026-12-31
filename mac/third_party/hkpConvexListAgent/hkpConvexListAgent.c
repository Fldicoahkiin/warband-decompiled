// hkpConvexListAgent::hkpConvexListAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  macOS 0x1008cd2d0

void FUN_1008cd2d0(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 param_4)

{
  float fVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  float fVar6;
  float local_68 [16];
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = param_4;
  *param_1 = &PTR_FUN_100dcf150;
  uVar2 = *param_2;
  lVar3 = *param_3;
  FUN_100804800(local_68,(float *)param_2[2],(float *)param_3[2]);
  if (*(char *)(lVar3 + 0xc) == '\x02') {
    FUN_100768e20();
  }
  else {
    FUN_1007690a0(param_1 + 3,uVar2,lVar3,local_68);
  }
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0xbf800000;
  *(undefined4 *)((long)param_1 + 0x24) = 0xbf800000;
  do {
    puVar4 = param_2;
    param_2 = (undefined8 *)puVar4[3];
  } while (param_2 != (undefined8 *)0x0);
  fVar6 = *(float *)(puVar4 + 0xd);
  do {
    plVar5 = param_3;
    param_3 = (long *)plVar5[3];
  } while (param_3 != (long *)0x0);
  fVar1 = *(float *)(plVar5 + 0xd);
  if (fVar1 <= fVar6) {
    fVar6 = fVar1;
  }
  *(float *)(param_1 + 5) = fVar6;
  return;
}

