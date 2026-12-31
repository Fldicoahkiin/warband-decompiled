// hkxEnum::getNameOfValue(int, char const**) const  Linux 0x134a950

/* hkxEnum::getNameOfValue(int, char const**) const */

undefined8 __thiscall hkxEnum::getNameOfValue(hkxEnum *this,int param_1,char **param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(this + 0x18) < 1) {
    return 1;
  }
  piVar3 = *(int **)(this + 0x10);
  if (*piVar3 != param_1) {
    piVar1 = piVar3 + 4;
    piVar2 = piVar1;
    do {
      piVar3 = piVar2;
      if (piVar3 == piVar1 + (ulong)(*(int *)(this + 0x18) - 1) * 4) {
        return 1;
      }
      piVar2 = piVar3 + 4;
    } while (*piVar3 != param_1);
  }
  *param_2 = (char *)(*(ulong *)(piVar3 + 2) & 0xfffffffffffffffe);
  return 0;
}

