// hkpWorldObject::editProperty(unsigned int, hkSimplePropertyValue, hkpWorldObject::MtChecks)  Linux 0x1276a40

/* hkpWorldObject::editProperty(unsigned int, hkSimplePropertyValue, hkpWorldObject::MtChecks) */

void hkpWorldObject::editProperty(long param_1,int param_2,undefined8 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0xc0) < 1) {
    return;
  }
  piVar3 = *(int **)(param_1 + 0xb8);
  if (*piVar3 != param_2) {
    piVar1 = piVar3 + 4;
    piVar2 = piVar1;
    do {
      piVar3 = piVar2;
      if (piVar3 == piVar1 + (ulong)(*(int *)(param_1 + 0xc0) - 1) * 4) {
        return;
      }
      piVar2 = piVar3 + 4;
    } while (*piVar3 != param_2);
  }
  *(undefined8 *)(piVar3 + 2) = param_3;
  return;
}

