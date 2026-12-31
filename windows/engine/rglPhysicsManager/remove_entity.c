// rglPhysicsManager::remove_entity(hkpEntity*)  Windows 0x426870

bool __thiscall FUN_00426870(int param_1,undefined4 param_2)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return true;
  }
  pcVar1 = (char *)FUN_006a5390(&param_2,param_2);
  return *pcVar1 != '\0';
}

