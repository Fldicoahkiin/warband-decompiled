// FUN_006c96b0  Windows 0x6c96b0

void __thiscall FUN_006c96b0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_2 + 0x30) != 0) {
    iVar3 = *param_3;
    if (*param_3 < *(int *)(param_1 + 8)) {
      iVar3 = *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar3;
    if (iVar3 <= param_3[1]) {
      iVar3 = param_3[1];
    }
    *(int *)(param_1 + 8) = iVar3;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3[1];
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_3[2];
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3[3];
    iVar3 = *(int *)(param_2 + 0x30);
    iVar1 = param_3[3];
    iVar2 = param_3[1];
    *(short *)(iVar3 + 0x16) = *(short *)(iVar3 + 0x16) + (short)param_3[2];
    *(short *)(iVar3 + 0x18) = *(short *)(iVar3 + 0x18) + (short)iVar1;
    *(short *)(iVar3 + 0x14) = *(short *)(iVar3 + 0x14) + (short)iVar2;
    uVar4 = (uint)*(ushort *)(*(int *)(param_2 + 0x30) + 0x14);
    if ((int)uVar4 < (int)*(uint *)(param_1 + 8)) {
      uVar4 = *(uint *)(param_1 + 8);
    }
    *(uint *)(param_1 + 8) = uVar4;
  }
  return;
}

