// FUN_0059caa0  Windows 0x59caa0

int __fastcall FUN_0059caa0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_retaddr;
  int iStack00000004;
  
  iVar6 = 0;
  DAT_00dd10c0 = 0;
  DAT_00dd10c4 = 0;
  cVar1 = FUN_00488650(0xc,0,0);
  if (cVar1 != '\0') {
    return DAT_00dd10c0;
  }
  uVar2 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
  }
  uVar2 = FUN_004a1f70(uVar2);
  iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  iStack00000004 = 1;
  if (1 < *(int *)(iVar3 + 0x250)) {
    iVar5 = 0x20;
    do {
      iVar4 = iVar5 + *(int *)(iVar3 + 0x244);
      if ((*(byte *)(iVar5 + 8 + *(int *)(iVar3 + 0x244)) & 1) != 0) {
        return iVar6;
      }
      if ((*(uint *)(*(int *)(iVar4 + 4) * 0xfc8 + 0x248 + *(int *)(param_1 + 0x140f0)) & 0x10) == 0
         ) {
        iVar6 = *(int *)(iVar3 + 0x244);
        iVar4 = FUN_00540ea0(*(undefined4 *)(iVar5 + 4 + iVar6));
        iVar4 = iVar4 * *(int *)(iVar5 + iVar6);
      }
      else {
        iVar4 = FUN_00540ea0(*(undefined4 *)(iVar4 + 4));
        unaff_retaddr = iVar6;
      }
      iVar6 = unaff_retaddr + iVar4;
      iStack00000004 = iStack00000004 + 1;
      iVar5 = iVar5 + 0x20;
      unaff_retaddr = iVar6;
    } while (iStack00000004 < *(int *)(iVar3 + 0x250));
  }
  return iVar6;
}

