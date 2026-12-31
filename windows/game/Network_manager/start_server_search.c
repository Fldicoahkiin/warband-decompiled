// Network_manager::start_server_search(int const&)  Windows 0x487d80

void __thiscall FUN_00487d80(int param_1,undefined4 *param_2)

{
  int iVar1;
  uintptr_t uVar2;
  
  if (*(char *)(param_1 + 0x58) == '\0') {
    FUN_004987e0();
    *(undefined1 *)(param_1 + 0x58) = 1;
  }
  iVar1 = FUN_004976c0(0);
  *(int *)(param_1 + 0x8c) = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x59) = 1;
    DAT_00dd9cf8 = 1;
    uVar2 = __beginthread(FUN_00486830,0x40000,(void *)*param_2);
    *(uintptr_t *)(param_1 + 0xa0) = uVar2;
  }
  return;
}

