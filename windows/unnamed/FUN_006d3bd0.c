// FUN_006d3bd0  Windows 0x6d3bd0

undefined4 FUN_006d3bd0(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint local_8 [2];
  
  local_8[0] = param_1;
  local_8[1] = param_2;
  iVar5 = 0;
  puVar4 = (uint *)register0x00000010;
  do {
    puVar4 = puVar4 + -1;
    uVar1 = local_8[iVar5];
    iVar3 = 0;
    if (*(ushort *)(uVar1 + 0xac) != 0) {
      puVar2 = (uint *)(*(int *)(uVar1 + 0xa8) + 4);
      do {
        if ((puVar2[1] ^ *puVar2 ^ uVar1) == *puVar4) {
          return *(undefined4 *)(iVar3 * 0x30 + *(int *)(uVar1 + 0xa8));
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 0xc;
      } while (iVar3 < (int)(uint)*(ushort *)(uVar1 + 0xac));
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  return 0;
}

