// hkMemUtil::memCpyBackwards(void*, void const*, int)  Linux 0x10f8e40

/* hkMemUtil::memCpyBackwards(void*, void const*, int) */

void hkMemUtil::memCpyBackwards(void *param_1,void *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  
  if (((((param_3 & 0xfffffff8U) == 0) || ((param_3 & 7U) != 0)) || (((ulong)param_1 & 7) != 0)) ||
     (((ulong)param_2 & 7) != 0)) {
    if ((((param_3 & 0xfffffffcU) == 0) || ((param_3 & 3U) != 0)) ||
       ((((ulong)param_1 & 3) != 0 || (((ulong)param_2 & 3) != 0)))) {
      if ((param_3 & 0xfffffffeU) == 0) {
        if (param_3 == 0) {
          return;
        }
      }
      else if ((((param_3 & 1U) == 0) && (((ulong)param_1 & 1) == 0)) && (((ulong)param_2 & 1) == 0)
              ) {
        iVar1 = (int)((ulong)(long)param_3 >> 1);
        uVar2 = iVar1 - 1;
        if ((uint)param_3 < 2) {
          return;
        }
        do {
          uVar3 = (ulong)uVar2;
          uVar2 = uVar2 - 1;
          *(undefined2 *)((long)param_1 + uVar3 * 2) = *(undefined2 *)((long)param_2 + uVar3 * 2);
        } while (uVar2 != (iVar1 + -2) - (param_3 - 2U >> 1));
        return;
      }
      uVar2 = param_3 - 1;
      uVar4 = uVar2 - param_3;
      do {
        uVar3 = (ulong)uVar2;
        uVar2 = uVar2 - 1;
        *(undefined1 *)((long)param_1 + uVar3) = *(undefined1 *)((long)param_2 + uVar3);
      } while (uVar2 != uVar4);
    }
    else {
      iVar1 = (int)((ulong)(long)param_3 >> 2);
      uVar2 = iVar1 - 1;
      if (3 < (uint)param_3) {
        do {
          uVar3 = (ulong)uVar2;
          uVar2 = uVar2 - 1;
          *(undefined4 *)((long)param_1 + uVar3 * 4) = *(undefined4 *)((long)param_2 + uVar3 * 4);
        } while (uVar2 != (iVar1 + -2) - (param_3 - 4U >> 2));
        return;
      }
    }
  }
  else {
    iVar1 = (int)((ulong)(long)param_3 >> 3);
    uVar2 = iVar1 - 1;
    if (7 < (uint)param_3) {
      do {
        uVar3 = (ulong)uVar2;
        uVar2 = uVar2 - 1;
        *(undefined8 *)((long)param_1 + uVar3 * 8) = *(undefined8 *)((long)param_2 + uVar3 * 8);
      } while (uVar2 != (iVar1 + -2) - (param_3 - 8U >> 3));
      return;
    }
  }
  return;
}

