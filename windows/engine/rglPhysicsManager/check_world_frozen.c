// rglPhysicsManager::check_world_frozen(int)  Windows 0x426640

bool __thiscall FUN_00426640(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2 * 0x30;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar4) = 2;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8 + iVar4);
  iVar3 = 0;
  if (0 < *(int *)(iVar1 + 0xc)) {
    while (pcVar2 = (char *)FUN_006a37d0(*(void **)(*(int *)(iVar1 + 8) + iVar3 * 4),
                                         (byte *)&param_2), *pcVar2 == '\0') {
      iVar3 = iVar3 + 1;
      if (*(int *)(iVar1 + 0xc) <= iVar3) {
        return *(int *)(*(int *)(param_1 + 4) + 4 + iVar4) == 2;
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar4) = 1;
  }
  return *(int *)(*(int *)(param_1 + 4) + 4 + iVar4) == 2;
}

