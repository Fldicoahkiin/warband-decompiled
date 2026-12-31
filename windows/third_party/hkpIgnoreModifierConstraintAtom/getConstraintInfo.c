// hkpIgnoreModifierConstraintAtom::getConstraintInfo(hkpConstraintInfo&) const  Windows 0x6b1cd0

undefined4 __thiscall FUN_006b1cd0(ushort *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  
  uVar2 = 0;
  uVar1 = *param_1;
  while (0x16 < uVar1) {
    uVar2 = param_1[9];
    param_1 = *(ushort **)(param_1 + 10);
    uVar1 = *param_1;
  }
  if ((*param_1 != 0x16) && (*param_1 != 1)) {
    FUN_006b1de0(param_1,uVar2,local_18);
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - local_c;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) - local_10;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) - local_14;
  }
  return 0;
}

