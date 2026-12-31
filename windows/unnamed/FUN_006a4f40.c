// FUN_006a4f40  Windows 0x6a4f40

void __thiscall
FUN_006a4f40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_1 + 0x84);
  FUN_00644710();
  piVar1 = (int *)(*(int *)(iVar2 + 0xc) + 0x8c);
  *piVar1 = *piVar1 + 1;
  if (*(uint *)(iVar2 + 0x20) == (*(uint *)(iVar2 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar2 + 0x1c),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar2 + 0x20) * 0x10 + *(int *)(iVar2 + 0x1c));
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
  puVar3[2] = param_4;
  *puVar3 = param_2;
  puVar3[1] = param_3;
  puVar3[3] = param_5;
  FUN_00644790();
  FUN_00644790();
  FUN_00644760();
  return;
}

