// rglEntity::clear_meshes()  Windows 0x447f10

/* WARNING: Removing unreachable block (ram,0x00447f89) */
/* WARNING: Removing unreachable block (ram,0x00448079) */

void __fastcall FUN_00447f10(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uStack_4;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x108) + uVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2));
  }
  iVar2 = *(int *)(param_1 + 0x108);
  if ((*(int *)(param_1 + 0x10c) - iVar2 >> 2 != 0) && (iVar2 != *(int *)(param_1 + 0x10c))) {
    *(int *)(param_1 + 0x10c) = iVar2;
  }
  uStack_4 = 0;
  if (*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xf8) + uStack_4 * 4);
      if (iVar2 != 0) {
        iVar4 = 0;
        if (0 < *(int *)(iVar2 + 0x98)) {
          do {
            FUN_0043e830();
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar2 + 0x98));
        }
        FUN_00452ed0();
        iVar4 = 4;
        do {
          FUN_0043e7c0();
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
        FUN_00624159(iVar2);
      }
      uStack_4 = uStack_4 + 1;
    } while (uStack_4 < (uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2));
  }
  iVar2 = *(int *)(param_1 + 0xf8);
  if ((*(int *)(param_1 + 0xfc) - iVar2 >> 2 != 0) && (iVar2 != *(int *)(param_1 + 0xfc))) {
    *(int *)(param_1 + 0xfc) = iVar2;
  }
  return;
}

