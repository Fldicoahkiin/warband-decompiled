// int hkAlgorithm::removeDuplicatesFromSortedList<unsigned int, hkAlgorithm::eq<unsigned int>>(unsigned int*, int, hkAlgorithm::eq<unsigned int>)  Linux 0x1163660

/* int hkAlgorithm::removeDuplicatesFromSortedList<unsigned int, hkAlgorithm::eq<unsigned int>
   >(unsigned int*, int, hkAlgorithm::eq<unsigned int>) */

int hkAlgorithm::removeDuplicatesFromSortedList<unsigned_int,hkAlgorithm::eq<unsigned_int>>
              (long param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  
  iVar1 = 0;
  if (param_2 != 0) {
    if (1 < param_2) {
      piVar2 = (int *)(param_1 + 4);
      lVar3 = 0;
      do {
        if (*(int *)(param_1 + lVar3 * 4) != *piVar2) {
          iVar1 = iVar1 + 1;
          lVar3 = (long)iVar1;
          *(int *)(param_1 + lVar3 * 4) = *piVar2;
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 != (int *)(param_1 + 8 + (ulong)(param_2 - 2) * 4));
      return iVar1 + 1;
    }
    iVar1 = 1;
  }
  return iVar1;
}

