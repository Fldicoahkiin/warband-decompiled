// FUN_0059caa0  Windows 0x59caa0

int __fastcall FUN_0059caa0(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int iStack_4;
  
  iVar6 = 0;
  DAT_00dd10c0 = 0;
  DAT_00dd10c4 = 0;
  local_8 = 0;
  cVar2 = FUN_00488650(0xc,0,0);
  if (cVar2 != '\0') {
    return DAT_00dd10c0;
  }
  uVar3 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar3 = FUN_004a1f70(uVar3);
  iVar4 = (uVar3 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4);
  iStack_4 = 1;
  if (1 < *(int *)(iVar4 + 0x250)) {
    iVar5 = 0x20;
    do {
      iVar6 = iVar5 + *(int *)(iVar4 + 0x244);
      if ((*(byte *)(iVar5 + 8 + *(int *)(iVar4 + 0x244)) & 1) != 0) {
        return local_8;
      }
      if ((*(uint *)(*(int *)(iVar6 + 4) * 0xfc8 + 0x248 + *(int *)(param_1 + 0x140f0)) & 0x10) == 0
         ) {
        iVar1 = *(int *)(iVar4 + 0x244);
        iVar6 = FUN_00540ea0(*(undefined4 *)(iVar5 + 4 + iVar1));
        iVar6 = iVar6 * *(int *)(iVar5 + iVar1);
      }
      else {
        iVar6 = FUN_00540ea0(*(undefined4 *)(iVar6 + 4));
      }
      iVar6 = local_8 + iVar6;
      iStack_4 = iStack_4 + 1;
      iVar5 = iVar5 + 0x20;
      local_8 = iVar6;
    } while (iStack_4 < *(int *)(iVar4 + 0x250));
  }
  return iVar6;
}

