// FUN_00658c10  Windows 0x658c10

void __fastcall FUN_00658c10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_4;
  
  iVar2 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x1c) < 1) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  }
  do {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar2);
    if (*(char *)(puVar3 + 2) != '\0') {
      uVar1 = puVar3[1];
      TlsGetValue(DAT_02dad240);
      FUN_00645d20(uVar1);
    }
    if (*(char *)((int)puVar3 + 9) != '\0') {
      uVar1 = *puVar3;
      TlsGetValue(DAT_02dad240);
      FUN_00645d20(uVar1);
    }
    local_4 = local_4 + 1;
    iVar2 = iVar2 + 0xc;
  } while (local_4 < *(int *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

