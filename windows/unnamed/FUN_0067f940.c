// FUN_0067f940  Windows 0x67f940

void __thiscall FUN_0067f940(int param_1,ushort *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (0 < (int)param_3) {
    iVar1 = param_3;
    iVar3 = param_4;
    do {
      param_3 = *param_2 & 0xff;
      uVar2 = (uint)(*param_2 >> 8);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + uVar2 * 4) + 0x3c))(&param_3,1,iVar3);
      *(uint *)(iVar3 + 0xc) = (*(uint *)(iVar3 + 0xc) & 0xc0ffffff) + uVar2 * 0x100 | 0x3f000000;
      param_2 = param_2 + 1;
      iVar3 = iVar3 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

