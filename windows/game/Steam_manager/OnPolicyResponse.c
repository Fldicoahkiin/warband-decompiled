// Steam_manager::OnPolicyResponse(GSPolicyResponse_t*)  Windows 0x566140

void FUN_00566140(void)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)SteamGameServer();
  cVar1 = (**(code **)(*piVar2 + 0x24))();
  if (cVar1 == '\0') {
    (**(code **)(PTR_vftable_008617a0 + 0x28))();
    return;
  }
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  return;
}

