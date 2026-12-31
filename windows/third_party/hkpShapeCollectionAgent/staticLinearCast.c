// hkpShapeCollectionAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x69b420

void FUN_0069b420(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_232 [10];
  undefined4 local_228;
  undefined1 auStack_221 [9];
  undefined4 uStack_218;
  undefined4 *puStack_214;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtShapeCollection";
    uVar2 = rdtsc();
    local_228 = (undefined4)uVar2;
    puVar1[1] = local_228;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  piVar4 = (int *)(**(code **)(*(int *)*param_1 + 0x10))();
  uStack_218 = param_1[2];
  puStack_214 = param_1;
  local_228 = *(undefined4 *)(*param_2 + 0xc);
  for (iVar5 = (**(code **)(*piVar4 + 8))(); iVar5 != -1;
      iVar5 = (**(code **)(*piVar4 + 0xc))(iVar5)) {
    piVar8 = piVar4;
    pcVar6 = (char *)(**(code **)(*(int *)(param_3[2] + 0xc) + 4))
                               (auStack_221,param_3,param_2,param_1,piVar4,iVar5);
    if (*pcVar6 != '\0') {
      iVar7 = (**(code **)(*piVar4 + 0x14))(iVar5,&local_228);
      (**(code **)(*param_3 + 0x9ac +
                  (uint)*(byte *)((*(int *)(iVar7 + 0xc) + 0xd) * 0x20 + *param_3 + (int)piVar8) *
                  0x14))(auStack_232 + -0xe,param_2,param_3,param_4,param_5);
    }
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

