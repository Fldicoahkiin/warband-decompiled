// FUN_0041bf20  Windows 0x41bf20

void __thiscall FUN_0041bf20(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  
  param_1[2] = param_2[2];
  puVar5 = (uint *)0x0;
  if (param_1[1] != 0) {
    FUN_00625b52(param_1[1]);
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    FUN_0041b540(3);
    *param_1 = 0;
  }
  if (param_2[2] != 0) {
    iVar2 = FUN_00623e32(-(uint)((int)((ulonglong)(uint)param_1[2] * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)(uint)param_1[2] * 4));
    uVar1 = param_1[2];
    param_1[1] = iVar2;
    uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x20 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x20);
    puVar3 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar3 != (uint *)0x0) {
      puVar5 = puVar3 + 1;
      *puVar3 = uVar1;
      _vector_constructor_iterator_(puVar5,0x20,uVar1,FUN_0041bc80);
    }
    *param_1 = (int)puVar5;
    iVar2 = 0;
    if (0 < param_1[2]) {
      iVar6 = 0;
      do {
        FUN_0041bda0(*param_2 + iVar6);
        iVar2 = iVar2 + 1;
        iVar6 = iVar6 + 0x20;
      } while (iVar2 < param_1[2]);
    }
    _memcpy((void *)param_1[1],(void *)param_2[1],param_1[2] * 4);
  }
  return;
}

