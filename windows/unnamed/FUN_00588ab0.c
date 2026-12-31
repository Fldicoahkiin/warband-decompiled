// FUN_00588ab0  Windows 0x588ab0

void __thiscall FUN_00588ab0(int *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_126 [2];
  undefined1 auStack_124 [148];
  undefined1 local_90 [144];
  
  FUN_00452e40();
  FUN_00452e40();
  (**(code **)(*param_2 + 0x54))(local_90);
  (**(code **)(*param_2 + 0x54))(auStack_124);
  (**(code **)(*param_2 + 0x4c))(auStack_126 + -6);
  puVar1 = (uint *)(param_1 + 1);
  (**(code **)(*param_2 + 0x4c))(puVar1);
  if (*param_1 != 0) {
    FUN_0046bcb0(3);
    *param_1 = 0;
  }
  uVar2 = *puVar1;
  param_1[2] = 0;
  uVar5 = -(uint)((int)((ulonglong)uVar2 * 0x134 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x134);
  puVar4 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
  if (puVar4 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
    _vector_constructor_iterator_(puVar4,0x134,uVar2,FUN_00572960);
  }
  iVar6 = 0;
  *param_1 = (int)puVar4;
  if (0 < (int)*puVar1) {
    do {
      cVar3 = FUN_00572990(param_2);
      if (cVar3 != '\0') {
        param_1[2] = param_1[2] + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)*puVar1);
  }
  FUN_00572a50();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

