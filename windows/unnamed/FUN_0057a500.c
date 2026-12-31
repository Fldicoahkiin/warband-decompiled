// FUN_0057a500  Windows 0x57a500

void __thiscall FUN_0057a500(int param_1,int *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_206 [518];
  
  (**(code **)(*param_2 + 0x54))(param_1);
  (**(code **)(*param_2 + 0x54))(param_1 + 0x90);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x120);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x1bc);
  (**(code **)(*param_2 + 0x54))(param_1 + 0x124);
  puVar1 = (uint *)(param_1 + 0x1b8);
  (**(code **)(*param_2 + 0x4c))(puVar1);
  uVar2 = FUN_00623e32(-(uint)((int)((ulonglong)*puVar1 * 0x84 >> 0x20) != 0) |
                       (uint)((ulonglong)*puVar1 * 0x84));
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x1b4) = uVar2;
  if (0 < (int)*puVar1) {
    do {
      FUN_0057a390(param_2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)*puVar1);
  }
  uVar2 = FUN_00452f30();
  __snprintf(acStack_206 + -0x12,0x200,"Mission Template %s",uVar2);
  FUN_00578b30(param_2,acStack_206 + -0x12);
  FUN_00578c50(2);
  FUN_00453530();
  return;
}

