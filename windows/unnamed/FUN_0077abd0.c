// FUN_0077abd0  Windows 0x77abd0

void __fastcall FUN_0077abd0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)(param_1 + 0x100);
  *(undefined2 *)(param_1 + 0x106) = 1;
  *(undefined ***)(param_1 + 0x108) = hkpBroadPhaseListener::vftable;
  *puVar1 = hkpNullBroadPhaseListener::vftable;
  *(undefined ***)(param_1 + 0x108) = hkpNullBroadPhaseListener::vftable;
  piVar3 = (int *)(param_1 + 8);
  iVar2 = 8;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 0x108;
    }
    piVar3[-2] = iVar4;
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 0x108;
    }
    piVar3[-1] = iVar4;
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 0x108;
    }
    *piVar3 = iVar4;
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 0x108;
    }
    piVar3[1] = iVar4;
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 0x108;
    }
    piVar3[2] = iVar4;
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 0x108;
    }
    piVar3[3] = iVar4;
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 0x108;
    }
    piVar3[4] = iVar4;
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 + 0x108;
    }
    piVar3[5] = iVar4;
    piVar3 = piVar3 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

