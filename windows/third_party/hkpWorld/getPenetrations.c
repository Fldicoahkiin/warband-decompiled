// hkpWorld::getPenetrations(hkpCollidable const*, hkpCollisionInput const&, hkpCdBodyPairCollector&) const  Windows 0x6aad90

void __thiscall FUN_006aad90(int param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  LPVOID pvVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  undefined1 uStack_461;
  int iStack_460;
  int iStack_45c;
  int local_458;
  float local_454;
  undefined1 auStack_44c [8];
  int local_444;
  undefined1 local_440 [12];
  int iStack_434;
  int iStack_430;
  undefined1 *puStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 auStack_420 [1052];
  
  local_444 = param_1;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LthkpWorld::getPenetrations";
    puVar1[3] = "Stbroadphase";
    uVar2 = rdtsc();
    local_458 = (int)uVar2;
    puVar1[1] = local_458;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  local_454 = (float)param_3[1] - *(float *)(*(int *)(param_1 + 0x74) + 4) * 0.5;
  (**(code **)(*(int *)*param_2 + 0x1c))(param_2[2],local_454,local_440);
  puStack_42c = auStack_420;
  uStack_428 = 0;
  uStack_424 = 0x80000080;
  (**(code **)(**(int **)(param_1 + 0x54) + 0x44))(auStack_44c,&puStack_42c);
  iStack_45c = *(int *)(*param_2 + 0xc);
  iStack_460 = iStack_434;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "Stnarrowphase";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar5 = iStack_430 + -1;
  if (-1 < iVar5) {
    piVar6 = (int *)(iStack_460 + 4);
    do {
      piVar8 = (int *)((int)*(char *)(*piVar6 + 5) + *piVar6);
      if (param_2 != piVar8) {
        pcVar7 = (char *)(**(code **)(*(int *)(*(int *)(local_458 + 0x78) + 8) + 4))
                                   (&uStack_461,param_2,piVar8);
        if ((*pcVar7 != '\0') && (*piVar8 != 0)) {
          (**(code **)(*param_3 + 0x9a4 +
                      (uint)*(byte *)((iStack_45c + 0xd) * 0x20 + *(int *)(*piVar8 + 0xc) + *param_3
                                     ) * 0x14))(param_2,piVar8,param_3,param_4);
          if (*(char *)(param_4 + 4) != '\0') break;
        }
      }
      piVar6 = piVar6 + 2;
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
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
    FUN_00645b20(iStack_434,(int)puVar3 * 8,0x18);
  }
  return;
}

