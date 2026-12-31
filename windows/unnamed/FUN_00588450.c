// FUN_00588450  Windows 0x588450

int * FUN_00588450(int *param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_2 + 300) = 100;
  (**(code **)(*param_1 + 0x54))(param_2);
  (**(code **)(*param_1 + 0x44))(param_2 + 0x98);
  (**(code **)(*param_1 + 0x44))(param_2 + 0x130);
  puVar1 = (uint *)(param_2 + 0x94);
  (**(code **)(*param_1 + 0x4c))(puVar1);
  uVar2 = FUN_00623e32(-(uint)((int)((ulonglong)*puVar1 * 0x13c >> 0x20) != 0) |
                       (uint)((ulonglong)*puVar1 * 0x13c));
  iVar3 = 0;
  *(undefined4 *)(param_2 + 0x90) = uVar2;
  if (0 < (int)*puVar1) {
    iVar4 = 0;
    do {
      FUN_00588320(param_1,*(int *)(param_2 + 0x90) + iVar4);
      iVar4 = iVar4 + 0x13c;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)*puVar1);
  }
  if ((*(uint *)(param_2 + 0x98) & 0xff000000) != 0) {
    *(uint *)(param_2 + 300) = (uint)*(byte *)(param_2 + 0x9b);
  }
  return param_1;
}

