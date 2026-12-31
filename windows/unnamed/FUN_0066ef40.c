// FUN_0066ef40  Windows 0x66ef40

undefined4
FUN_0066ef40(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  
  iVar2 = (**(code **)(*param_5 + 0x10))(param_7);
  if (iVar2 == -1) {
    iVar3 = *(int *)(param_2 + 0xc);
    iVar2 = param_2;
    while (iVar1 = iVar3, iVar1 != 0) {
      iVar2 = iVar1;
      iVar3 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  iVar3 = (**(code **)(*param_5 + 0x10))(param_7);
  if (iVar3 == -1) {
    iVar3 = *(int *)(param_2 + 0xc);
    while (iVar1 = iVar3, iVar1 != 0) {
      param_2 = iVar1;
      iVar3 = *(int *)(iVar1 + 0xc);
    }
    iVar3 = *(int *)(param_2 + 0x1c);
  }
  FUN_0066ec90(unaff_ESI,iVar2,iVar3);
  return unaff_ESI;
}

