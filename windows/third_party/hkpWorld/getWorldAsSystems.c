// hkpWorld::getWorldAsSystems(hkArray<hkpPhysicsSystem*, hkContainerHeapAllocator>&) const  Windows 0x6a7450

void __thiscall FUN_006a7450(int param_1,int *param_2)

{
  int *piVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  pvVar2 = TlsGetValue(DAT_02dad240);
  puVar3 = (undefined4 *)FUN_00645ab0(pvVar2,0x44,0x2f);
  *(undefined2 *)(puVar3 + 1) = 0x44;
  iVar4 = FUN_006adfb0(puVar3);
  pcVar5 = (char *)FUN_006a60e0((int)&uStack_4 + 3,param_1,iVar4);
  piVar1 = param_2;
  if (*pcVar5 == '\0') {
    if (iVar4 != 0) goto LAB_006a74ec;
  }
  else {
    *(undefined1 *)(iVar4 + 0x40) = 0;
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      FUN_00645410(param_2,4);
    }
    *(int *)(*piVar1 + piVar1[1] * 4) = iVar4;
    piVar1[1] = piVar1[1] + 1;
  }
  pvVar2 = TlsGetValue(DAT_02dad240);
  puVar3 = (undefined4 *)FUN_00645ab0(pvVar2,0x44,0x2f);
  *(undefined2 *)(puVar3 + 1) = 0x44;
  iVar4 = FUN_006adfb0(puVar3);
LAB_006a74ec:
  if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
    FUN_00645410(piVar1,4);
  }
  puVar3 = &param_2;
  *(int *)(*piVar1 + piVar1[1] * 4) = iVar4;
  piVar1[1] = piVar1[1] + 1;
  iVar6 = param_1;
  iVar7 = iVar4;
  FUN_006a61a0(puVar3,param_1);
  FUN_006a6390(iVar4,puVar3,iVar6,iVar7);
  FUN_006a62a0(iVar4);
  FUN_006a6300(param_1,iVar4);
  return;
}

