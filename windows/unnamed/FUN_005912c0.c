// FUN_005912c0  Windows 0x5912c0

void __thiscall FUN_005912c0(int *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined1 auStack_124 [2];
  undefined1 auStack_122 [146];
  undefined1 local_90 [144];
  
  FUN_00452e40();
  FUN_00452e40();
  (**(code **)(*param_2 + 0x54))(local_90);
  (**(code **)(*param_2 + 0x54))(auStack_124);
  (**(code **)(*param_2 + 0x4c))(auStack_124 + -8);
  (**(code **)(*param_2 + 0x4c))(param_1 + 1);
  if (*param_1 != 0) {
    FUN_0046bd70(3);
    *param_1 = 0;
  }
  uVar1 = param_1[1];
  uVar3 = -(uint)((int)((ulonglong)uVar1 * 0xa4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0xa4);
  puVar2 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
  if (puVar2 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = puVar2 + 1;
    *puVar2 = uVar1;
    _vector_constructor_iterator_(puVar4,0xa4,uVar1,FUN_0057a9f0);
  }
  iVar5 = 0;
  *param_1 = (int)puVar4;
  if (0 < param_1[1]) {
    do {
      FUN_0057aa10(param_2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[1]);
  }
  FUN_00572690();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

