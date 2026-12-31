// FUN_006c64c0  Windows 0x6c64c0

void __thiscall FUN_006c64c0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_ESI;
  int *unaff_EDI;
  
  iVar2 = 0;
  if (0 < param_1) {
    do {
      *(undefined4 *)(*unaff_EDI + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  iVar2 = 0;
  if (0 < unaff_ESI[1]) {
    do {
      iVar1 = *(int *)(*unaff_ESI + iVar2 * 4);
      uVar3 = (uint)*(ushort *)(iVar1 + 0xec);
      if ((uint)*(byte *)(param_3 + 0x2f6) == (int)uVar3 >> 0xe) {
        uVar3 = (int)uVar3 >> 7;
      }
      uVar5 = (uint)*(ushort *)(iVar1 + 0xea);
      if ((uint)*(byte *)(param_3 + 0x2f5) == (int)uVar5 >> 0xe) {
        uVar5 = (int)uVar5 >> 7;
      }
      uVar4 = uVar3 & 0x7f;
      if ((uVar3 & 0x7f) < (uVar5 & 0x7f)) {
        uVar4 = uVar5 & 0x7f;
      }
      if (uVar4 < 6) {
        *(undefined4 *)(*unaff_EDI + *(int *)(*(int *)*param_2 + iVar2 * 4) * 4) = 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_ESI[1]);
  }
  return;
}

