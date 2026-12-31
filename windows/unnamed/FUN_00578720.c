// FUN_00578720  Windows 0x578720

void __fastcall FUN_00578720(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    *(undefined1 *)(iVar1 + 0x5c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (iVar1 != 0) {
      do {
        iVar2 = 0;
        if (0 < *(int *)(iVar1 + 0x44)) {
          piVar3 = (int *)(iVar1 + 0x34);
          do {
            if (*(char *)(*piVar3 + 0x10) != '\0') {
              *(undefined1 *)(iVar1 + 0x5c) = 1;
              break;
            }
            iVar2 = iVar2 + 1;
            piVar3 = piVar3 + 1;
          } while (iVar2 < *(int *)(iVar1 + 0x44));
        }
        iVar1 = *(int *)(iVar1 + 0x10);
        if (iVar1 == 0) {
          return;
        }
      } while( true );
    }
  }
  else {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
      iVar2 = 0;
      if (0 < *(int *)(iVar1 + 0x44)) {
        do {
          if (*(char *)(*(int *)(iVar1 + iVar2 * 4) + 0x18) != '\0') {
            *(undefined1 *)(iVar1 + 0x5c) = 1;
            break;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(iVar1 + 0x44));
      }
    }
  }
  return;
}

