// Simple_trigger_list::read(rglIO_Stream&, char const*, int)  Windows 0x4e2300

int __thiscall FUN_004e2300(uint *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_2 + 0x4c))(param_1);
  *param_1 = *param_1 + param_3;
  if (0 < (int)*param_1) {
    if (param_1[1] != 0) {
      FUN_0046b780(3);
      param_1[1] = 0;
    }
    uVar1 = *param_1;
    uVar3 = -(uint)((int)((ulonglong)uVar1 * 0xb0 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0xb0);
    puVar2 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
    if (puVar2 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      puVar4 = puVar2 + 1;
      *puVar2 = uVar1;
      _vector_constructor_iterator_(puVar4,0xb0,uVar1,FUN_004e22c0);
    }
    param_1[1] = (uint)puVar4;
  }
  iVar6 = 0;
  if (0 < (int)*param_1) {
    iVar5 = 0;
    do {
      puVar2 = (uint *)(iVar5 + 0xa0 + param_1[1]);
      uVar1 = param_1[2];
      *puVar2 = uVar1;
      puVar2[2] = (&DAT_008b84c8)[uVar1 * 2];
      puVar2[3] = (&DAT_008b84cc)[uVar1 * 2];
      if (iVar6 < (int)(*param_1 - param_3)) {
        FUN_004e1ff0(unaff_retaddr,param_2,iVar6);
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0xb0;
    } while (iVar6 < (int)*param_1);
  }
  return *param_1 - param_3;
}

