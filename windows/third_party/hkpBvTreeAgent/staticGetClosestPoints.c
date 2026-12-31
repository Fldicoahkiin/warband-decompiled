// hkpBvTreeAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x688910

void FUN_00688910(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  LPVOID pvVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uStack_460;
  undefined4 local_45c;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  undefined1 local_440 [24];
  undefined4 *puStack_428;
  int iStack_424;
  undefined1 *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined1 local_414 [508];
  undefined1 auStack_218 [532];
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LtBvTree";
    puVar1[3] = "StQueryTree";
    uVar2 = rdtsc();
    local_45c = (undefined4)uVar2;
    puVar1[1] = local_45c;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  FUN_00689120(param_1,param_2,param_3,local_440);
  piVar5 = (int *)*param_2;
  local_420 = local_414;
  local_41c = 0;
  local_418 = 0x80000080;
  (**(code **)(*piVar5 + 0x30))(local_440,&local_420);
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar7 = puStack_428;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StNarrowPhase";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_45c = *(undefined4 *)(*param_1 + 0xc);
  puVar1 = puStack_428 + iStack_424;
  uStack_450 = param_2[2];
  puStack_44c = param_2;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
  for (; puVar7 != puVar1; puVar7 = puVar7 + 1) {
    pcVar6 = (char *)(**(code **)(*(int *)(param_3[2] + 0xc) + 4))
                               ((int)&uStack_460 + 3,param_3,param_1,param_2,piVar5,*puVar7);
    if (*pcVar6 != '\0') {
      uStack_460 = (**(code **)(*piVar5 + 0x14))(*puVar7,auStack_218);
      local_45c = *puVar7;
      (**(code **)(*param_3 + 0x9ac +
                  (uint)*(byte *)(((int)puVar1 + 0xd) * 0x20 + *(int *)(uStack_460 + 0xc) + *param_3
                                 ) * 0x14))(param_1,&uStack_460,param_3,param_4,param_5);
    }
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar3 = local_420;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_007c0b54;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  if (-1 < (int)local_420) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_428,(int)puVar3 * 4,0x18);
  }
  return;
}

