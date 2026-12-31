// FUN_006fcfc0  Windows 0x6fcfc0

void __fastcall
FUN_006fcfc0(int *param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar1 = param_3[1];
  if (unaff_EDI[1] != iVar1) {
    unaff_EDI[1] = iVar1;
    uVar2 = (**(code **)(*param_1 + 0x14))(iVar1,param_2);
    *param_7 = uVar2;
    param_7[1] = iVar1;
  }
  iVar1 = *param_3;
  if (*unaff_EDI != iVar1) {
    *unaff_EDI = iVar1;
    iVar3 = (**(code **)(*param_4 + 0x14))(iVar1,param_5);
    *param_4 = iVar3;
    param_4[1] = iVar1;
  }
  return;
}

