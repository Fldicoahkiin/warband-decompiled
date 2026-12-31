// FUN_00545000  Windows 0x545000

void __thiscall FUN_00545000(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(param_1 + 0x14154);
  (**(code **)(*param_2 + 0x20))(piVar1);
  iVar2 = 0;
  if (0 < *piVar1) {
    do {
      FUN_00542de0(unaff_retaddr);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *piVar1);
  }
  return;
}

