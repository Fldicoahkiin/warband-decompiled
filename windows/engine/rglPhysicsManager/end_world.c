// rglPhysicsManager::end_world(int)  Windows 0x427880

/* WARNING: Removing unreachable block (ram,0x00427943) */
/* WARNING: Removing unreachable block (ram,0x00427988) */

void __thiscall FUN_00427880(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_2 * 0x30;
  iVar1 = *(int *)(iVar4 + 8 + *(int *)(param_1 + 4));
  if (iVar1 != 0) {
    FUN_006ab6a0(iVar1);
    FUN_00644830(*(undefined4 **)(iVar4 + 8 + *(int *)(param_1 + 4)));
    *(undefined4 *)(iVar4 + 8 + *(int *)(param_1 + 4)) = 0;
    uVar3 = 0;
    if (*(int *)(iVar4 + 0x24 + *(int *)(param_1 + 4)) -
        *(int *)(iVar4 + 0x20 + *(int *)(param_1 + 4)) >> 2 != 0) {
      do {
        if (*(void **)(param_1 + 0x20) != (void *)0x0) {
          FUN_006a5390(*(void **)(param_1 + 0x20),(undefined1 *)&param_2,
                       *(int **)(*(int *)(iVar4 + 0x20 + *(int *)(param_1 + 4)) + uVar3 * 4));
        }
        *(undefined4 *)(*(int *)(iVar4 + 0x20 + *(int *)(param_1 + 4)) + uVar3 * 4) = 0;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(iVar4 + 0x24 + *(int *)(param_1 + 4)) -
                              *(int *)(iVar4 + 0x20 + *(int *)(param_1 + 4)) >> 2));
    }
    iVar1 = iVar4 + 0x1c + *(int *)(param_1 + 4);
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != *(int *)(iVar4 + 0x24 + *(int *)(param_1 + 4))) {
      *(int *)(iVar1 + 8) = iVar2;
    }
    *(undefined4 *)(iVar4 + 4 + *(int *)(param_1 + 4)) = 0;
    iVar1 = iVar4 + 0xc + *(int *)(param_1 + 4);
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != *(int *)(iVar4 + 0x14 + *(int *)(param_1 + 4))) {
      *(int *)(iVar1 + 8) = iVar2;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  }
  return;
}

