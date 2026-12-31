// rglPhysicsManager::remove_entity(hkpEntity*)  Windows 0x426870

bool __thiscall FUN_00426870(int param_1,int *param_2)

{
  char *pcVar1;
  
  if (*(void **)(param_1 + 0x20) == (void *)0x0) {
    return true;
  }
  pcVar1 = (char *)FUN_006a5390(*(void **)(param_1 + 0x20),(undefined1 *)&param_2,param_2);
  return *pcVar1 != '\0';
}

