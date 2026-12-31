// FUN_005ab6a0  Windows 0x5ab6a0

void __fastcall FUN_005ab6a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar2 != (undefined4 *)0x0) {
      do {
        if (*(char *)(puVar2 + 4) == '\0') {
          puVar2 = (undefined4 *)*puVar2;
        }
        else {
          FUN_00585500(puVar2);
          FUN_005ab4c0(puVar2);
          puVar2 = *(undefined4 **)(param_1 + 0x2c);
        }
      } while (puVar2 != (undefined4 *)0x0);
      return;
    }
  }
  else if (*(int *)(param_1 + 0x5c) == 1) {
    puVar2 = *(undefined4 **)(param_1 + 0x3c);
    if (puVar2 != (undefined4 *)0x0) {
      do {
        if (*(char *)(puVar2 + 6) == '\0') {
          puVar2 = (undefined4 *)*puVar2;
        }
        else {
          FUN_00590e40(puVar2);
          puVar2 = *(undefined4 **)(param_1 + 0x3c);
        }
      } while (puVar2 != (undefined4 *)0x0);
      return;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x4c);
    while (iVar1 != 0) {
      if (*(char *)(iVar1 + 0x5c) == '\0') {
        iVar1 = *(int *)(iVar1 + 0x10);
      }
      else {
        FUN_00590db0(iVar1,1);
        FUN_0040f890(iVar1);
        iVar1 = *(int *)(param_1 + 0x4c);
      }
    }
  }
  return;
}

