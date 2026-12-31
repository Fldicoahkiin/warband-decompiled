// FUN_00689560  Windows 0x689560

void __thiscall FUN_00689560(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_3 * 0x20 + 0xc + param_1);
  puVar1 = (undefined4 *)(param_1 + 0xc + param_3 * 4);
  iVar2 = 8;
  do {
    FUN_00644790();
    FUN_00644830();
    *puVar1 = param_2;
    FUN_00644790();
    FUN_00644830();
    *puVar3 = param_2;
    puVar3 = puVar3 + 1;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

