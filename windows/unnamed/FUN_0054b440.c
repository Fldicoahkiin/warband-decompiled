// FUN_0054b440  Windows 0x54b440

undefined4 * __thiscall FUN_0054b440(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *local_4;
  
  local_4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_4[1] + 0x2d) == '\0') {
    uVar1 = *(uint *)(param_2 + 0x18);
    uVar2 = *(uint *)(param_2 + 0x14);
    puVar8 = (undefined4 *)local_4[1];
    do {
      if (uVar1 < 0x10) {
        piVar7 = (int *)(param_2 + 4);
      }
      else {
        piVar7 = (int *)*(int *)(param_2 + 4);
      }
      uVar3 = puVar8[8];
      uVar6 = uVar3;
      if (uVar2 <= uVar3) {
        uVar6 = uVar2;
      }
      if ((uint)puVar8[9] < 0x10) {
        puVar4 = puVar8 + 4;
      }
      else {
        puVar4 = (undefined4 *)puVar8[4];
      }
      iVar5 = FUN_0053d980(puVar4,piVar7,uVar6);
      if (((iVar5 == 0) && (uVar3 < uVar2)) || (iVar5 < 0)) {
        puVar4 = (undefined4 *)puVar8[2];
      }
      else {
        puVar4 = (undefined4 *)*puVar8;
        local_4 = puVar8;
      }
      puVar8 = puVar4;
    } while (*(char *)((int)puVar4 + 0x2d) == '\0');
  }
  return local_4;
}

