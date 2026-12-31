// hkBindingClassNameRegistry::getClassByName(char const*) const  Windows 0x661e10

int __thiscall FUN_00661e10(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint unaff_retaddr;
  undefined1 auStack_e [14];
  
  iVar1 = (**(code **)(*param_1 + 0x2c))(param_2);
  if ((iVar1 == 0) && (param_1[7] != 0)) {
    uVar2 = FUN_006610e0(param_2);
    iVar1 = FUN_00662100(uVar2);
    if (iVar1 != 0) {
      pbVar3 = (byte *)FUN_006491e0();
      if ((*pbVar3 & 1) == 0) {
        FUN_00756240(unaff_retaddr & 0xffffff00);
        FUN_00661b50(iVar1,param_1,param_1 + 0xf,auStack_e + -6);
        FUN_00661060();
        (**(code **)(*param_1 + 0x28))(auStack_e + -6);
        FUN_00756290();
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

