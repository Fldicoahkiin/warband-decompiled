// hkBaseSystem::quitSingletons()  Windows 0x646a70

void FUN_00646a70(void)

{
  uint uVar1;
  int iVar2;
  undefined1 *local_20c;
  uint local_208;
  uint local_204;
  undefined1 local_200 [512];
  
  local_20c = local_200;
  local_208 = 0;
  local_204 = 0x80000080;
  for (iVar2 = DAT_02dad268; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    if (local_208 == (local_204 & 0x3fffffff)) {
      FUN_00645410(&local_20c,4);
    }
    *(int *)(local_20c + local_208 * 4) = iVar2;
    local_208 = local_208 + 1;
  }
  iVar2 = local_208 - 1;
  uVar1 = local_204;
  while (local_204 = uVar1, -1 < iVar2) {
    FUN_00644640();
    iVar2 = iVar2 + -1;
    **(undefined4 **)(*(int *)(local_20c + iVar2 * 4 + 4) + 8) = 0;
    uVar1 = local_204;
  }
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_20c,uVar1 * 4,0x18);
  }
  return;
}

