// FUN_100881980  macOS 0x100881980

int FUN_100881980(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x90))
                    (*(long **)(param_1 + 0x20),param_2,param_3 + -0x80);
  iVar2 = -1;
  if ((-1 < iVar1) && (iVar1 <= param_3 + -0x80)) {
    if (*(long *)(param_1 + 0x20) == param_1 + 0x80) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      iVar2 = iVar1 + 0x80;
    }
    else {
      *(int *)(param_1 + 0x28) = iVar1;
      iVar2 = 0x80;
    }
  }
  return iVar2;
}

