// FUN_0048b670  Windows 0x48b670

/* WARNING: Removing unreachable block (ram,0x0048b6f1) */

void __fastcall FUN_0048b670(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + 4);
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
      }
      puVar3 = *(undefined4 **)(param_1 + 8);
      if ((uint)((int)puVar3 - iVar2 >> 2) < uVar4) {
        *puVar3 = *puVar1;
        *(undefined4 **)(param_1 + 8) = puVar3 + 1;
      }
      else {
        FUN_00438900(puVar3,1,puVar1);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2));
  }
  if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x18)) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x14);
  }
  return;
}

