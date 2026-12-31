// FUN_0053db10  Windows 0x53db10

undefined4 __fastcall FUN_0053db10(int param_1)

{
  int iVar1;
  uint *puVar2;
  undefined1 local_100 [2];
  byte abStack_fe [254];
  
  if (*(int *)(param_1 + 4) != 0) {
    _memset(local_100,0,0x100);
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x24))(*(int **)(param_1 + 4));
    if (iVar1 < 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))(*(int **)(param_1 + 4));
      if (iVar1 == -0x7ff8ffe2) {
        do {
          iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))(*(int **)(param_1 + 4));
        } while (iVar1 == -0x7ff8ffe2);
        return 0;
      }
    }
    else {
      iVar1 = 0;
      puVar2 = (uint *)(param_1 + 0xc);
      do {
        *puVar2 = (byte)local_100[iVar1 + -0xc] & 0x80;
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar1 < 0xe0);
    }
  }
  return 0;
}

