// FUN_005672e0  Windows 0x5672e0

void FUN_005672e0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  while (iVar6 = param_3, iVar5 = param_2, param_1 != iVar5) {
    param_2 = iVar5 + -0x1c;
    param_3 = iVar6 + -0x1c;
    if (param_3 != param_2) {
      uVar1 = *(undefined4 *)(iVar6 + -0x18);
      uVar2 = *(undefined4 *)(iVar6 + -0x14);
      uVar3 = *(undefined4 *)(iVar6 + -0x10);
      uVar4 = *(undefined4 *)(iVar6 + -0xc);
      *(undefined4 *)(iVar6 + -0x18) = *(undefined4 *)(iVar5 + -0x18);
      *(undefined4 *)(iVar6 + -0x14) = *(undefined4 *)(iVar5 + -0x14);
      *(undefined4 *)(iVar6 + -0x10) = *(undefined4 *)(iVar5 + -0x10);
      *(undefined4 *)(iVar6 + -0xc) = *(undefined4 *)(iVar5 + -0xc);
      *(undefined4 *)(iVar5 + -0x18) = uVar1;
      *(undefined4 *)(iVar5 + -0x14) = uVar2;
      *(undefined4 *)(iVar5 + -0x10) = uVar3;
      *(undefined4 *)(iVar5 + -0xc) = uVar4;
      uVar1 = *(undefined4 *)(iVar6 + -8);
      *(undefined4 *)(iVar6 + -8) = *(undefined4 *)(iVar5 + -8);
      *(undefined4 *)(iVar5 + -8) = uVar1;
      uVar1 = *(undefined4 *)(iVar6 + -4);
      *(undefined4 *)(iVar6 + -4) = *(undefined4 *)(iVar5 + -4);
      *(undefined4 *)(iVar5 + -4) = uVar1;
    }
  }
  return;
}

