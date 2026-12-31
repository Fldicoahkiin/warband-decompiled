// hkpWorld::reenableCollisionBetweenEntityPair(hkpEntity*, hkpEntity*)  Windows 0x6a5120

void __thiscall FUN_006a5120(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 uStack00000000;
  int iStack_28;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_006a4f30();
    return;
  }
  iStack_28 = param_3 + 0x24;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x54) + 0x4c))(param_2 + 0x24);
  if (cVar1 != '\0') {
    pcVar2 = (char *)(**(code **)(*(int *)(*(int *)(param_1 + 0x78) + 8) + 4))
                               (&uStack00000000,param_2 + 0x10,param_3 + 0x10);
    if (*pcVar2 != '\0') {
      iVar3 = FUN_00718950(param_2 + 0x10,param_3 + 0x10);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0x78) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x78) + 8;
        }
        FUN_0077acc0(&iStack_28,1,iVar3);
      }
    }
  }
  return;
}

