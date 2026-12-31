// hkVariantDataUtil::stridedCopy(void const*, int, void*, int, int, int)  Linux 0x1106ea0

/* hkVariantDataUtil::stridedCopy(void const*, int, void*, int, int, int) */

void hkVariantDataUtil::stridedCopy
               (void *param_1,int param_2,void *param_3,int param_4,int param_5,int param_6)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  
  if ((param_5 == param_4) && (param_5 == param_2)) {
    hkString::memCpy(param_3,param_1,param_5 * param_6);
    return;
  }
  switch(param_5) {
  case 1:
    iVar6 = 0;
    if (param_6 < 1) {
      return;
    }
    do {
      uVar1 = *(undefined1 *)param_1;
      iVar6 = iVar6 + 1;
      param_1 = (void *)((long)param_1 + (long)param_2);
      *(undefined1 *)param_3 = uVar1;
      param_3 = (void *)((long)param_3 + (long)param_4);
    } while (iVar6 != param_6);
    return;
  case 2:
    if ((((ulong)param_3 | (ulong)param_1 | (long)param_4 | (long)param_2) & 1) == 0) {
      if (param_6 < 1) {
        return;
      }
      iVar6 = 0;
      do {
        uVar2 = *(undefined2 *)param_1;
        iVar6 = iVar6 + 1;
        param_1 = (void *)((long)param_1 + (long)param_2);
        *(undefined2 *)param_3 = uVar2;
        param_3 = (void *)((long)param_3 + (long)param_4);
      } while (iVar6 != param_6);
      return;
    }
    break;
  case 4:
    if ((((ulong)param_3 | (ulong)param_1 | (long)param_4 | (long)param_2) & 3) == 0) {
      if (param_6 < 1) {
        return;
      }
      iVar6 = 0;
      do {
        uVar3 = *(undefined4 *)param_1;
        iVar6 = iVar6 + 1;
        param_1 = (void *)((long)param_1 + (long)param_2);
        *(undefined4 *)param_3 = uVar3;
        param_3 = (void *)((long)param_3 + (long)param_4);
      } while (iVar6 != param_6);
      return;
    }
    break;
  case 8:
    if ((((ulong)param_3 | (ulong)param_1 | (long)param_4 | (long)param_2) & 7) == 0) {
      iVar6 = 0;
      if (param_6 < 1) {
        return;
      }
      do {
        uVar4 = *(undefined8 *)param_1;
        iVar6 = iVar6 + 1;
        param_1 = (void *)((long)param_1 + (long)param_2);
        *(undefined8 *)param_3 = uVar4;
        param_3 = (void *)((long)param_3 + (long)param_4);
      } while (iVar6 != param_6);
      return;
    }
    break;
  case 0x10:
    if ((((ulong)param_3 | (ulong)param_1 | (long)param_4 | (long)param_2) & 0xf) == 0) {
      if (param_6 < 1) {
        return;
      }
      iVar6 = 0;
      do {
        uVar4 = *(undefined8 *)param_1;
        uVar5 = *(undefined8 *)((long)param_1 + 8);
        iVar6 = iVar6 + 1;
        param_1 = (void *)((long)param_1 + (long)param_2);
        *(undefined8 *)param_3 = uVar4;
        *(undefined8 *)((long)param_3 + 8) = uVar5;
        param_3 = (void *)((long)param_3 + (long)param_4);
      } while (iVar6 != param_6);
      return;
    }
  }
  iVar6 = 0;
  if (0 < param_6) {
    do {
      hkString::memCpy(param_3,param_1,param_5);
      iVar6 = iVar6 + 1;
      param_1 = (void *)((long)param_1 + (long)param_2);
      param_3 = (void *)((long)param_3 + (long)param_4);
    } while (iVar6 != param_6);
  }
  return;
}

