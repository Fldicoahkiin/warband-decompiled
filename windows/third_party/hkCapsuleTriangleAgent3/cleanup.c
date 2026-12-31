// hkCapsuleTriangleAgent3::cleanup(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&)  Windows 0x6f3cc0

int FUN_006f3cc0(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    sVar1 = *(short *)(param_2 + iVar2 * 2);
    if (sVar1 != -1) {
      (**(code **)(*param_3 + 0x14))(sVar1,param_4);
      *(undefined2 *)(param_2 + iVar2 * 2) = 0xffff;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return param_2 + 0x20;
}

