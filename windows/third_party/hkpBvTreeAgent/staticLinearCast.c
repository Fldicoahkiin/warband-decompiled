// hkpBvTreeAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x688d00

void FUN_00688d00(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  LPVOID pvVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 auStack_4a2 [22];
  undefined1 auStack_48c [12];
  undefined1 local_480 [32];
  undefined1 local_460 [44];
  undefined4 *puStack_434;
  int iStack_430;
  undefined1 *puStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 auStack_420 [508];
  undefined1 auStack_224 [544];
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LtBvTree";
    puVar1[3] = "StQueryTree";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  FUN_006450c0(param_2[2],param_1[2]);
  (**(code **)(*(int *)*param_1 + 0x1c))(local_460,param_3[1],local_480);
  piVar5 = (int *)*param_2;
  puStack_42c = auStack_420;
  uStack_428 = 0;
  uStack_424 = 0x80000080;
  (**(code **)(*piVar5 + 0x30))(auStack_48c,&puStack_42c);
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar8 = puStack_434;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StNarrowPhase";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  puVar1 = puStack_434 + iStack_430;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
  for (; puVar8 != puVar1; puVar8 = puVar8 + 1) {
    pcVar6 = (char *)(**(code **)(*(int *)(param_3[2] + 0xc) + 4))
                               (auStack_4a2 + -7,param_3,param_1,param_2,piVar5,*puVar8);
    if (*pcVar6 != '\0') {
      iVar7 = (**(code **)(*piVar5 + 0x14))(*puVar8,auStack_224);
      (**(code **)(*param_3 + 0x9a4 +
                  (uint)*(byte *)(((int)puVar1 + 0xd) * 0x20 + *(int *)(iVar7 + 0xc) + *param_3) *
                  0x14))(param_1,auStack_4a2 + -10,param_3,param_4);
      if (*(char *)(param_4 + 4) != '\0') break;
    }
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar3 = puStack_42c;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_007c0b54;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  if (-1 < (int)puStack_42c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_434,(int)puVar3 * 4,0x18);
  }
  return;
}

