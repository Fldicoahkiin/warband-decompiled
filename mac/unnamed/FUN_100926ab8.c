// FUN_100926ab8  macOS 0x100926ab8

void FUN_100926ab8(undefined8 param_1,char *param_2,long param_3,long param_4)

{
  char cVar1;
  uint uVar2;
  size_t sVar3;
  ulong uVar4;
  
  *(undefined4 *)(param_3 + 0x14) = 0;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_3 + 8) = 0;
  }
  *(undefined4 *)(param_4 + 0x14) = 0;
  if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_4 + 8) = 0;
  }
  sVar3 = _strlen(param_2);
  if (0 < (int)sVar3) {
    uVar4 = sVar3 & 0xffffffff;
    uVar2 = 0;
    do {
      cVar1 = *param_2;
      if ((cVar1 < '!') || (cVar1 == '=')) {
        if (uVar2 == 1) {
          uVar2 = 2;
        }
        else if (uVar2 == 3) {
          uVar2 = 4;
        }
      }
      else if (uVar2 - 2 < 2) {
        FUN_100ab15ea(param_4,*(int *)(param_4 + 0x14) + 1);
        *(char *)(*(long *)(param_4 + 8) + (long)*(int *)(param_4 + 0x14)) = cVar1;
        *(undefined1 *)(*(long *)(param_4 + 8) + 1 + (long)*(int *)(param_4 + 0x14)) = 0;
        *(int *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) + 1;
        uVar2 = 3;
      }
      else if (uVar2 < 2) {
        FUN_100ab15ea(param_3,*(int *)(param_3 + 0x14) + 1);
        *(char *)(*(long *)(param_3 + 8) + (long)*(int *)(param_3 + 0x14)) = cVar1;
        *(undefined1 *)(*(long *)(param_3 + 8) + 1 + (long)*(int *)(param_3 + 0x14)) = 0;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        uVar2 = 1;
      }
      param_2 = param_2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}

