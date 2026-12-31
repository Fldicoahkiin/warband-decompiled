// hkpGsk::exitAndExportCacheImpl(hkpGskCache&) const  Windows 0x707830

void __thiscall FUN_00707830(int *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  
  *(char *)(param_2 + 4) = (char)*param_1;
  *(char *)((int)param_2 + 9) = (char)param_1[1];
  uVar2 = *(ushort *)(param_1 + 0xb);
  if (1 < *param_1) {
    uVar4 = *(ushort *)(param_1 + 0xf);
    cVar5 = uVar2 < uVar4;
    uVar1 = uVar2;
    if ((bool)cVar5) {
      uVar1 = uVar4;
      uVar4 = uVar2;
    }
    uVar2 = uVar1;
    if (2 < *param_1) {
      uVar3 = *(ushort *)(param_1 + 0x13);
      if (uVar1 < uVar3) {
        cVar5 = cVar5 + '\x01';
        uVar2 = uVar3;
        uVar3 = uVar1;
      }
      uVar1 = uVar4;
      if (cVar5 == '\x01') {
        uVar1 = uVar3;
        uVar3 = uVar4;
      }
      uVar4 = uVar1;
      param_2[2] = uVar3;
    }
    param_2[1] = uVar4;
  }
  *param_2 = uVar2;
  uVar2 = *(ushort *)(param_1 + 0x3b);
  if (param_1[1] < 2) {
    param_2[*param_1] = uVar2;
    return;
  }
  uVar4 = *(ushort *)(param_1 + 0x3f);
  cVar5 = uVar2 < uVar4;
  uVar1 = uVar2;
  if ((bool)cVar5) {
    uVar1 = uVar4;
    uVar4 = uVar2;
  }
  if (2 < param_1[1]) {
    uVar2 = *(ushort *)(param_1 + 0x43);
    uVar3 = uVar1;
    if (uVar1 < uVar2) {
      cVar5 = cVar5 + '\x01';
      uVar3 = uVar2;
      uVar2 = uVar1;
    }
    uVar1 = uVar3;
    uVar3 = uVar4;
    if (cVar5 == '\x01') {
      uVar3 = uVar2;
      uVar2 = uVar4;
    }
    uVar4 = uVar3;
    param_2[*param_1 + 2] = uVar2;
  }
  param_2[*param_1 + 1] = uVar4;
  param_2[*param_1] = uVar1;
  return;
}

