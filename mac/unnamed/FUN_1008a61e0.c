// FUN_1008a61e0  macOS 0x1008a61e0

int FUN_1008a61e0(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(long **)(param_1 + 0x28) + 0x90))
                    (*(long **)(param_1 + 0x28),param_2,param_3 + -0x60);
  iVar2 = -1;
  if ((-1 < iVar1) && (iVar1 <= param_3 + -0x60)) {
    if (*(long *)(param_1 + 0x28) == param_1 + 0x60) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      iVar2 = iVar1 + 0x60;
    }
    else {
      *(int *)(param_1 + 0x30) = iVar1;
      iVar2 = 0x60;
    }
  }
  return iVar2;
}

