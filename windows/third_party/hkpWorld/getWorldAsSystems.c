// hkpWorld::getWorldAsSystems(hkArray<hkpPhysicsSystem*, hkContainerHeapAllocator>&) const  Windows 0x6a7450

void __thiscall FUN_006a7450(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  TlsGetValue(DAT_02dad240);
  iVar2 = FUN_00645ab0(0x44,0x2f);
  *(undefined2 *)(iVar2 + 4) = 0x44;
  iVar2 = FUN_006adfb0();
  pcVar3 = (char *)FUN_006a60e0((int)&uStack_4 + 3,param_1,iVar2);
  piVar1 = param_2;
  if (*pcVar3 == '\0') {
    if (iVar2 != 0) goto LAB_006a74ec;
  }
  else {
    *(undefined1 *)(iVar2 + 0x40) = 0;
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      FUN_00645410(param_2,4);
    }
    *(int *)(*piVar1 + piVar1[1] * 4) = iVar2;
    piVar1[1] = piVar1[1] + 1;
  }
  TlsGetValue(DAT_02dad240);
  iVar2 = FUN_00645ab0(0x44,0x2f);
  *(undefined2 *)(iVar2 + 4) = 0x44;
  iVar2 = FUN_006adfb0();
LAB_006a74ec:
  if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
    FUN_00645410(piVar1,4);
  }
  *(int *)(*piVar1 + piVar1[1] * 4) = iVar2;
  piVar1[1] = piVar1[1] + 1;
  FUN_006a61a0(&param_2,param_1,iVar2);
  FUN_006a6390(iVar2);
  FUN_006a62a0(iVar2);
  FUN_006a6300(param_1,iVar2);
  return;
}

