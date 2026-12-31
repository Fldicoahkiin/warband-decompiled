// FUN_10087cb90  macOS 0x10087cb90

int FUN_10087cb90(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(long **)(param_1 + 0x28) + 0x90))
                    (*(long **)(param_1 + 0x28),param_2,param_3 + -0x80);
  iVar2 = -1;
  if ((-1 < iVar1) && (iVar1 <= param_3 + -0x80)) {
    if (*(long *)(param_1 + 0x28) == param_1 + 0x80) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      iVar2 = iVar1 + 0x80;
    }
    else {
      *(int *)(param_1 + 0x30) = iVar1;
      iVar2 = 0x80;
    }
  }
  return iVar2;
}

