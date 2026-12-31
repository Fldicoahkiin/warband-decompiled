// FUN_006c9660  Windows 0x6c9660

void __thiscall FUN_006c9660(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_2 + 0x30) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - *(int *)(param_3 + 4);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - *(int *)(param_3 + 8);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - *(int *)(param_3 + 0xc);
    iVar1 = *(int *)(param_2 + 0x30);
    uVar2 = *(undefined4 *)(param_3 + 4);
    uVar3 = *(undefined4 *)(param_3 + 0xc);
    *(short *)(iVar1 + 0x16) = *(short *)(iVar1 + 0x16) - *(short *)(param_3 + 8);
    *(short *)(iVar1 + 0x14) = *(short *)(iVar1 + 0x14) - (short)uVar2;
    *(short *)(iVar1 + 0x18) = *(short *)(iVar1 + 0x18) - (short)uVar3;
  }
  return;
}

