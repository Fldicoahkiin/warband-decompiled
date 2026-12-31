// hkMemoryResourceHandle::addExternalLink(char const*, char const*)  Windows 0x658d50

void __thiscall FUN_00658d50(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar3 = 0;
    while( true ) {
      iVar2 = FUN_00650150(*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar3),param_2);
      if (iVar2 == 0) break;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
      if (*(int *)(param_1 + 0x1c) <= iVar4) {
        return;
      }
    }
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar4 * 0xc);
    if (*(char *)(puVar5 + 2) != '\0') {
      uVar1 = puVar5[1];
      TlsGetValue(DAT_02dad240);
      FUN_00645d20(uVar1);
    }
    if (*(char *)((int)puVar5 + 9) != '\0') {
      uVar1 = *puVar5;
      TlsGetValue(DAT_02dad240);
      FUN_00645d20(uVar1);
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    iVar2 = *(int *)(param_1 + 0x18);
    iVar3 = iVar2 + *(int *)(param_1 + 0x1c) * 0xc;
    puVar5 = (undefined4 *)(iVar2 + iVar4 * 0xc);
    *puVar5 = *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x1c) * 0xc);
    puVar5[1] = *(undefined4 *)(iVar3 + 4);
    puVar5[2] = *(undefined4 *)(iVar3 + 8);
  }
  return;
}

