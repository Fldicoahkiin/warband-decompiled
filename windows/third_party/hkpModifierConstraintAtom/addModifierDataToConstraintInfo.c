// hkpModifierConstraintAtom::addModifierDataToConstraintInfo(hkpConstraintInfo&, unsigned char&) const  Windows 0x6b1d30

undefined4 __thiscall FUN_006b1d30(undefined2 *param_1,int param_2)

{
  undefined4 uVar1;
  
  switch(*param_1) {
  case 0x17:
  case 0x19:
    goto switchD_006b1d3d_default;
  case 0x18:
  case 0x1a:
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x50;
    return 0;
  case 0x1b:
    uVar1 = FUN_006b1cd0();
    return uVar1;
  case 0x1c:
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0xd0;
switchD_006b1d3d_default:
    return 2;
  default:
    return 0;
  }
}

