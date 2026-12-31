// hkpShapeCollectionAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x69b650

void FUN_0069b650(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iStack_230;
  int local_228;
  undefined4 uStack_224;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtShapeCollection";
    uVar2 = rdtsc();
    local_228 = (int)uVar2;
    puVar1[1] = local_228;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  piVar4 = (int *)(**(code **)(*(int *)*param_1 + 0x10))();
  uStack_218 = param_1[2];
  puStack_214 = param_1;
  local_228 = *(int *)(*param_2 + 0xc);
  for (iVar5 = (**(code **)(*piVar4 + 8))(); iVar5 != -1;
      iVar5 = (**(code **)(*piVar4 + 0xc))(iVar5)) {
    pcVar6 = (char *)(**(code **)(*(int *)(param_3[2] + 0xc) + 4))
                               ((int)&uStack_224 + 3,param_3,param_2,param_1,piVar4,iVar5);
    if (*pcVar6 != '\0') {
      local_228 = (**(code **)(*piVar4 + 0x14))(iVar5,auStack_210);
      uStack_224 = iVar5;
      (**(code **)(*param_3 + 0x9a4 +
                  (uint)*(byte *)((*(int *)(local_228 + 0xc) + 0xd) * 0x20 + *param_3 + iStack_230)
                  * 0x14))(&local_228,param_2,param_3,param_4);
      if (*(char *)(param_4 + 4) != '\0') break;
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

