// hkpWorldLinearCaster::addBroadPhaseHandle(hkpBroadPhaseHandle const*, int)  Windows 0x77b0e0

float10 __thiscall FUN_0077b0e0(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(char *)(param_2 + 5) + param_2);
  iVar3 = *(char *)(param_2 + 5) + param_2;
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x14) == iVar3)) {
    return (float10)*(float *)(*(int *)(param_1 + 0xc) + 4);
  }
  pcVar2 = (char *)(**(code **)(**(int **)(param_1 + 8) + 4))
                             (&param_2,*(int *)(param_1 + 0x14),iVar3);
  if (*pcVar2 != '\0') {
    (**(code **)(*(int *)(param_1 + 0x20) + 0x9ac +
                (uint)*(byte *)((*(int *)(param_1 + 0x18) + 0xd) * 0x20 + *(int *)(iVar1 + 0xc) +
                               *(int *)(param_1 + 0x20)) * 0x14))
              (*(undefined4 *)(param_1 + 0x14),iVar3,param_1 + 0x20,*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x10));
  }
  return (float10)*(float *)(*(int *)(param_1 + 0xc) + 4);
}

