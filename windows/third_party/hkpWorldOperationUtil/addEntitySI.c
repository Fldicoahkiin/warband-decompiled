// hkpWorldOperationUtil::addEntitySI(hkpWorld*, hkpEntity*, hkpEntityActivation)  Windows 0x6c6250

void FUN_006c6250(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  LPVOID this;
  void *this_00;
  int *piVar3;
  bool bVar4;
  
  *(int *)(param_2 + 8) = param_1;
  if (*(char *)(param_2 + 0xe8) == '\x05') {
    FUN_006d18a0(param_2);
    return;
  }
  if (*(char *)(param_1 + 0xc4) == '\0') {
    iVar2 = **(int **)(param_1 + 0x28);
  }
  else {
    bVar4 = param_3 == 1;
    if (bVar4) {
      piVar3 = (int *)(param_1 + 0x28);
      iVar2 = FUN_006c5f70(param_1,4,0);
      if (iVar2 != 0) {
        FUN_006d18a0(param_2);
        return;
      }
    }
    else {
      piVar3 = (int *)(param_1 + 0x34);
    }
    this = TlsGetValue(DAT_02dad240);
    this_00 = (void *)FUN_00645ab0(this,0x6c,0x32);
    *(undefined2 *)((int)this_00 + 4) = 0x6c;
    iVar2 = FUN_006d1eb0(this_00,param_1);
    *(byte *)(iVar2 + 0x26) = *(byte *)(iVar2 + 0x26) & 0xf0 | bVar4 * '\x04' | bVar4;
    iVar1 = piVar3[1];
    *(short *)(iVar2 + 0x20) = (short)iVar1;
    *(char *)(iVar2 + 0x24) = (char)iVar1;
    if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
      FUN_00645410(piVar3,4);
    }
    *(int *)(*piVar3 + piVar3[1] * 4) = iVar2;
    piVar3[1] = piVar3[1] + 1;
  }
  FUN_006d18a0(param_2);
  *(undefined1 *)(iVar2 + 0x24) = *(undefined1 *)(param_2 + 0xd0);
  return;
}

