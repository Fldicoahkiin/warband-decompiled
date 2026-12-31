// FUN_00401f40  Windows 0x401f40

void __fastcall FUN_00401f40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(uint *)(param_1 + 0x118) = (uint)*(byte *)(param_1 + 0x48);
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar3 = *(undefined4 *)(param_1 + 0xa4);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x6c);
  }
  *(undefined4 *)(param_1 + 0x108) = uVar3;
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar3 = *(undefined4 *)(param_1 + 0xa8);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x70);
  }
  *(undefined4 *)(param_1 + 0x10c) = uVar3;
  *(uint *)(param_1 + 0x11c) = (uint)*(byte *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x110) = 1;
  *(HWND *)(param_1 + 0x114) = *(HWND *)(param_1 + 0xc0);
  if (*(byte *)(param_1 + 0x40) == 0) {
    *(undefined4 *)(param_1 + 0x124) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x124) = 2;
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0xa0);
    }
    else {
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x68);
    }
  }
  if (*(char *)(param_1 + 0xb4) == '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x58);
    if (*(char *)(param_1 + 0x48) == '\0') {
      puVar1 = (undefined4 *)(param_1 + 0x90);
    }
    *(undefined4 *)(param_1 + 0xf8) = *puVar1;
    iVar2 = param_1 + 0x58;
    if (*(char *)(param_1 + 0x48) == '\0') {
      iVar2 = param_1 + 0x90;
    }
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(iVar2 + 4);
    if (*(char *)(param_1 + 0x48) == '\0') {
      iVar2 = *(int *)(param_1 + 0x8c);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x54);
    }
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x98);
    if (*(char *)(param_1 + 0x48) != '\0') {
      uVar3 = *(undefined4 *)(param_1 + 0x78);
      goto LAB_004020e9;
    }
  }
  else {
    GetWindowRect(*(HWND *)(param_1 + 0xc0),(LPRECT)(param_1 + 0xd0));
    GetClientRect(*(HWND *)(param_1 + 0xc0),(LPRECT)(param_1 + 0xe0));
    *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xe8) - ((LPRECT)(param_1 + 0xe0))->left;
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe4);
    if (*(char *)(param_1 + 0x48) == '\0') {
      iVar2 = *(int *)(param_1 + 0x8c);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x54);
    }
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(param_1 + 0x128) = 0;
    if (*(char *)(param_1 + 0x48) != '\0') {
      uVar3 = *(undefined4 *)(param_1 + 0x78);
      goto LAB_004020e9;
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0xb0);
LAB_004020e9:
  *(undefined4 *)(param_1 + 300) = uVar3;
  *(uint *)(param_1 + 0x104) = (*(int *)(param_1 + 300) != -0x80000000) + 1;
  return;
}

