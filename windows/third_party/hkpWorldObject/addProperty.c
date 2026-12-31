// hkpWorldObject::addProperty(unsigned int, hkSimplePropertyValue)  Windows 0x6b44d0

void __thiscall FUN_006b44d0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x7c)) {
    piVar2 = *(int **)(param_1 + 0x78);
    do {
      if (*piVar2 == param_2) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < *(int *)(param_1 + 0x7c));
  }
  if (*(uint *)(param_1 + 0x7c) == (*(uint *)(param_1 + 0x80) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x78),0x10);
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x7c) * 0x10 + *(int *)(param_1 + 0x78));
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  piVar2[2] = param_3;
  piVar2[3] = param_4;
  *piVar2 = param_2;
  return;
}

