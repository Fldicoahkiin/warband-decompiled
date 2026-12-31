// hkpWorld::activateRegion(hkAabb const&)  Windows 0x6a7c10

void __thiscall FUN_006a7c10(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  int local_14;
  void *local_10;
  int local_c [3];
  
  if (*(int *)(param_1 + 0x90) != 0) {
    local_14 = CONCAT31(local_14._1_3_,0x20);
    TlsGetValue(DAT_02dad240);
    local_10 = (void *)FUN_00645ab0(0x20,4);
    _memcpy(local_10,param_2,0x20);
    FUN_006a4f30(&local_14);
    return;
  }
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0x80000000;
  (**(code **)(**(int **)(param_1 + 0x54) + 0x44))(param_2,local_c);
  iVar2 = 0;
  if (0 < (int)local_10) {
    do {
      iVar1 = *(int *)(local_14 + 4 + iVar2 * 8);
      iVar1 = *(char *)(iVar1 + 5) + iVar1;
      if ((*(char *)(iVar1 + 0x18) == '\x01') && (*(char *)(iVar1 + 0x10) + iVar1 != 0)) {
        FUN_006a39a0();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)local_10);
  }
  iVar2 = local_c[0];
  if (-1 < local_c[0]) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_14,iVar2 * 8,0x18);
  }
  return;
}

