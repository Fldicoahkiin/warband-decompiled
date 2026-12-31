// Conversation_manager::read(rglIO_Stream&, int const&)  Windows 0x4dfc20

void __thiscall FUN_004dfc20(uint *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_2 + 0x4c))(param_1);
  if (param_1[1] != 0) {
    FUN_004e0460(3);
    param_1[1] = 0;
  }
  uVar1 = *param_1;
  uVar3 = -(uint)((int)((ulonglong)uVar1 * 0x2f4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x2f4);
  puVar2 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
  if (puVar2 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = puVar2 + 1;
    *puVar2 = uVar1;
    _vector_constructor_iterator_(puVar4,0x2f4,uVar1,FUN_004e03a0);
  }
  iVar5 = 0;
  param_1[1] = (uint)puVar4;
  if (0 < (int)*param_1) {
    do {
      FUN_004df9b0(unaff_retaddr,param_2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)*param_1);
  }
  return;
}

