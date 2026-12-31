// FUN_005475c0  Windows 0x5475c0

float10 __thiscall FUN_005475c0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 == param_3) {
    return (float10)1;
  }
  if (*(uint *)(param_1 + 0x140c4) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_2);
  }
  uVar2 = FUN_004a1f70(param_2);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x1f0 +
                  (uVar2 & 0xf) * 0x5d28);
  if (*(uint *)(param_1 + 0x140c4) <= param_3) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_3);
  }
  uVar2 = FUN_004a1f70(param_3);
  return (float10)*(float *)(*(int *)(param_1 + 0x1413c) + 300 +
                            (iVar1 * 0x329 +
                            *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4) +
                                     0x1f0 + (uVar2 & 0xf) * 0x5d28)) * 4);
}

