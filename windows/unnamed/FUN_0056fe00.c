// FUN_0056fe00  Windows 0x56fe00

undefined1 __fastcall FUN_0056fe00(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x108) != '\0') {
    return *(undefined1 *)(param_1 + 0x10b);
  }
  if ((DAT_008b8270 != 0) && (DAT_008619dc == 0x20)) {
    cVar1 = FUN_0043a520();
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x104) + 0x28))
                        (*(int **)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x114),
                         *(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x24c),1,3,0x6f)
      ;
      if (-1 < iVar2) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x104) + 0x28))
                          (*(int **)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x114),
                           *(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x24c),0x401,3
                           ,0x6f);
        if ((-1 < iVar2) && (iVar2 != 0x876086f)) {
          uVar3 = *(undefined4 *)(param_1 + 0x110);
          iVar2 = (**(code **)(**(int **)(param_1 + 0x104) + 0x28))
                            (*(int **)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x114),uVar3,
                             *(undefined4 *)(param_1 + 0x24c),0x80001,3,0x71);
          cVar1 = (char)((uint)uVar3 >> 0x18);
          if (-1 < iVar2) {
            cVar1 = '\x01';
          }
          if (cVar1 == '\0') {
            (**(code **)(**(int **)(param_1 + 0x104) + 0x30))
                      (*(int **)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x114),
                       *(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x24c),0x71,0x4d);
            return 0;
          }
          return 1;
        }
      }
    }
  }
  return 0;
}

