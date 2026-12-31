// hkOArchive::writeArrayGeneric(void const*, int, int)  Windows 0x654c60

void __thiscall FUN_00654c60(int param_1,void *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  size_t _Size;
  int iVar5;
  uint uVar6;
  undefined1 local_200 [512];
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))(param_2,param_3 * param_4);
    return;
  }
  _Size = 0x200;
  iVar2 = (int)(0x200 / (longlong)param_3);
  uVar6 = param_3 * param_4;
  uVar4 = uVar6 & 0x800001ff;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffe00) + 1;
  }
  for (; 0 < (int)uVar6; uVar6 = uVar6 - _Size) {
    if ((int)uVar6 < 0x200) {
      iVar2 = (int)uVar4 / param_3;
      _Size = uVar4;
    }
    _memcpy(local_200,param_2,_Size);
    if (param_3 == 2) {
      puVar3 = local_200;
      if (0 < iVar2) {
        iVar5 = iVar2;
        do {
          uVar1 = *puVar3;
          *puVar3 = puVar3[1];
          puVar3[1] = uVar1;
          puVar3 = puVar3 + 2;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if (param_3 == 4) {
      if (0 < iVar2) {
        puVar3 = local_200 + 2;
        iVar5 = iVar2;
        do {
          uVar1 = puVar3[-2];
          puVar3[-2] = puVar3[1];
          puVar3[1] = uVar1;
          uVar1 = puVar3[-1];
          puVar3[-1] = *puVar3;
          *puVar3 = uVar1;
          puVar3 = puVar3 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if ((param_3 == 8) && (0 < iVar2)) {
      puVar3 = local_200 + 6;
      iVar5 = iVar2;
      do {
        uVar1 = puVar3[-6];
        puVar3[-6] = puVar3[1];
        puVar3[1] = uVar1;
        uVar1 = puVar3[-5];
        puVar3[-5] = *puVar3;
        *puVar3 = uVar1;
        uVar1 = puVar3[-4];
        puVar3[-4] = puVar3[-1];
        puVar3[-1] = uVar1;
        uVar1 = puVar3[-3];
        puVar3[-3] = puVar3[-2];
        puVar3[-2] = uVar1;
        puVar3 = puVar3 + 8;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x10))(local_200,_Size);
    param_2 = (void *)((int)param_2 + _Size);
  }
  return;
}

