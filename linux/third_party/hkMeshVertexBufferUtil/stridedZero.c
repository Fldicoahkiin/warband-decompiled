// hkMeshVertexBufferUtil::stridedZero(void*, int, int, int)  Linux 0x11d56e0

/* hkMeshVertexBufferUtil::stridedZero(void*, int, int, int) */

void hkMeshVertexBufferUtil::stridedZero(void *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  
  if (param_3 == 0) {
    return;
  }
  if (param_2 == param_3) {
    hkString::memSet(param_1,0,param_2 * param_4);
    return;
  }
  pauVar2 = (undefined1 (*) [16])((long)(param_3 * param_4) + (long)param_1);
  if ((param_3 & 3U) == 0) {
    iVar1 = param_3 >> 2;
    if (iVar1 == 2) {
      for (; param_1 != pauVar2; param_1 = *(undefined1 (*) [16])param_1 + param_2) {
        *(undefined4 *)*(undefined1 (*) [16])param_1 = 0;
        *(undefined4 *)(*(undefined1 (*) [16])param_1 + 4) = 0;
      }
      return;
    }
    if (iVar1 < 3) {
      if (iVar1 == 1) {
        if (param_1 == pauVar2) {
          return;
        }
        do {
          *(undefined4 *)*(undefined1 (*) [16])param_1 = 0;
          param_1 = *(undefined1 (*) [16])param_1 + param_2;
        } while (pauVar2 != param_1);
        return;
      }
    }
    else {
      if (iVar1 == 3) {
        for (; param_1 != pauVar2; param_1 = *(undefined1 (*) [16])param_1 + param_2) {
          *(undefined4 *)*(undefined1 (*) [16])param_1 = 0;
          *(undefined4 *)(*(undefined1 (*) [16])param_1 + 4) = 0;
          *(undefined4 *)(*(undefined1 (*) [16])param_1 + 8) = 0;
        }
        return;
      }
      if (iVar1 == 4) {
        for (; param_1 != pauVar2; param_1 = *(undefined1 (*) [16])param_1 + param_2) {
          *(undefined1 (*) [16])param_1 = (undefined1  [16])0x0;
        }
        return;
      }
    }
  }
  for (; param_1 != pauVar2; param_1 = *(undefined1 (*) [16])param_1 + param_2) {
    hkString::memSet(param_1,0,param_3);
  }
  return;
}

