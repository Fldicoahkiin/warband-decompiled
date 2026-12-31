// FUN_0077f580  Windows 0x77f580

float10 __thiscall FUN_0077f580(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(char *)(param_2 + 5) + param_2);
  iVar3 = *(char *)(param_2 + 5) + param_2;
  if (iVar1 == 0) {
    return (float10)*(float *)(*(int *)(param_1 + 8) + 4);
  }
  if (*(int *)(param_1 + 0xc) != iVar3) {
    pcVar2 = (char *)(**(code **)(*(int *)(*(int *)(param_1 + 4) + 8) + 4))
                               (&param_2,*(int *)(param_1 + 0xc),iVar3);
    if (*pcVar2 == '\0') {
      return (float10)*(float *)(*(int *)(param_1 + 8) + 4);
    }
    (**(code **)(*(int *)(param_1 + 0x20) + 0x9ac +
                (uint)*(byte *)((*(int *)(param_1 + 0x10) + 0xd) * 0x20 + *(int *)(iVar1 + 0xc) +
                               *(int *)(param_1 + 0x20)) * 0x14))
              (*(undefined4 *)(param_1 + 0xc),iVar3,param_1 + 0x20,*(undefined4 *)(param_1 + 8),0);
  }
  return (float10)*(float *)(*(int *)(param_1 + 8) + 4);
}

