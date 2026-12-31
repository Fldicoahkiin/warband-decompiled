// hkMeshVertexBufferUtil::stridedCopy(void const*, int, void*, int, int, int)  Linux 0x11d5860

/* hkMeshVertexBufferUtil::stridedCopy(void const*, int, void*, int, int, int) */

void hkMeshVertexBufferUtil::stridedCopy
               (void *param_1,int param_2,void *param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_5 == 0) {
    return;
  }
  if ((param_2 == param_5) && (param_2 == param_4)) {
    hkString::memCpy(param_3,param_1,param_5 * param_6);
    return;
  }
  puVar3 = (undefined4 *)((long)(param_2 * param_6) + (long)param_1);
  if ((param_5 & 3U) == 0) {
    iVar2 = param_5 >> 2;
    if (iVar2 == 2) {
      for (; param_1 != puVar3; param_1 = (void *)((long)param_1 + (long)param_2)) {
        *(undefined4 *)param_3 = *(undefined4 *)param_1;
        *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_1 + 4);
        param_3 = (void *)((long)param_3 + (long)param_4);
      }
      return;
    }
    if (iVar2 < 3) {
      if (iVar2 == 1) {
        if (param_1 == puVar3) {
          return;
        }
        do {
          uVar1 = *(undefined4 *)param_1;
          param_1 = (void *)((long)param_1 + (long)param_2);
          *(undefined4 *)param_3 = uVar1;
          param_3 = (void *)((long)param_3 + (long)param_4);
        } while (puVar3 != param_1);
        return;
      }
    }
    else {
      if (iVar2 == 3) {
        for (; param_1 != puVar3; param_1 = (void *)((long)param_1 + (long)param_2)) {
          *(undefined4 *)param_3 = *(undefined4 *)param_1;
          *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_1 + 4);
          *(undefined4 *)((long)param_3 + 8) = *(undefined4 *)((long)param_1 + 8);
          param_3 = (void *)((long)param_3 + (long)param_4);
        }
        return;
      }
      if (iVar2 == 4) {
        for (; param_1 != puVar3; param_1 = (void *)((long)param_1 + (long)param_2)) {
          *(undefined4 *)param_3 = *(undefined4 *)param_1;
          *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_1 + 4);
          *(undefined4 *)((long)param_3 + 8) = *(undefined4 *)((long)param_1 + 8);
          *(undefined4 *)((long)param_3 + 0xc) = *(undefined4 *)((long)param_1 + 0xc);
          param_3 = (void *)((long)param_3 + (long)param_4);
        }
        return;
      }
    }
  }
  if (param_1 != puVar3) {
    do {
      hkString::memCpy(param_3,param_1,param_5);
      param_1 = (void *)((long)param_1 + (long)param_2);
      param_3 = (void *)((long)param_3 + (long)param_4);
    } while (param_1 != puVar3);
  }
  return;
}

