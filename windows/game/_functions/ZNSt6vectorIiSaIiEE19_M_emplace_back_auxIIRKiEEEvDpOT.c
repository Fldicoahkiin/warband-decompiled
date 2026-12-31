// __ZNSt6vectorIiSaIiEE19_M_emplace_back_auxIIRKiEEEvDpOT_  Windows 0x48a530

void __thiscall
FUN_0048a530(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_0048a210(param_2,param_3,param_4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  FUN_00479cb0(iVar2 + param_4);
  FUN_00479cb0(iVar2);
  FUN_004890f0(uVar1,0,uVar1,0,&param_5);
  return;
}

