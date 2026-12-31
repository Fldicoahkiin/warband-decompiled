// FUN_00588520  Windows 0x588520

int * FUN_00588520(int *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *unaff_retaddr;
  
  if (*param_2 != 0) {
    FUN_0046b8c0(3);
  }
  puVar1 = (uint *)(param_2 + 1);
  (**(code **)(*param_1 + 0x4c))(puVar1);
  uVar2 = *puVar1;
  uVar5 = -(uint)((int)((ulonglong)uVar2 * 0x134 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x134);
  puVar3 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
  if (puVar3 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = puVar3 + 1;
    *puVar3 = uVar2;
    _vector_constructor_iterator_(puVar4,0x134,uVar2,FUN_005723f0);
    param_1 = unaff_retaddr;
  }
  iVar7 = 0;
  *param_2 = (int)puVar4;
  if ((int)*puVar1 < 1) {
    return param_1;
  }
  iVar6 = 0;
  do {
    FUN_00588450(unaff_retaddr,*param_2 + iVar6);
    iVar7 = iVar7 + 1;
    iVar6 = iVar6 + 0x134;
  } while (iVar7 < (int)*puVar1);
  return unaff_retaddr;
}

