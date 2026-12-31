// FUN_0066f650  Windows 0x66f650

undefined4 * __thiscall FUN_0066f650(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  int iVar5;
  
  FUN_00673870(param_2);
  *param_1 = hkpStorageExtendedMeshShape::vftable;
  param_1[4] = hkpStorageExtendedMeshShape::vftable;
  if (param_2 == 0) {
    return param_1;
  }
  iVar5 = 0;
  if (0 < (int)param_1[0x2e]) {
    iVar4 = 0;
    do {
      iVar3 = param_1[0x2d] + iVar4;
      if (*(int *)(param_1[0x38] + iVar5 * 4) != 0) {
        FUN_0066f630(param_2);
        iVar3 = extraout_EDX;
      }
      iVar1 = *(int *)(param_1[0x38] + iVar5 * 4);
      *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar1 + 8);
      if (*(char *)(iVar3 + 0x48) == '\x01') {
        uVar2 = *(undefined4 *)(iVar1 + 0x14);
      }
      else if (*(char *)(iVar3 + 0x48) == '\x02') {
        uVar2 = *(undefined4 *)(iVar1 + 0x20);
      }
      else {
        uVar2 = *(undefined4 *)(iVar1 + 0x2c);
      }
      *(undefined4 *)(iVar3 + 0x40) = uVar2;
      if (*(char *)(iVar3 + 1) == '\x01') {
        uVar2 = *(undefined4 *)(iVar1 + 0x38);
      }
      else {
        uVar2 = *(undefined4 *)(iVar1 + 0x50);
      }
      *(undefined4 *)(iVar3 + 4) = uVar2;
      iVar5 = iVar5 + 1;
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar1 + 0x44);
      iVar4 = iVar4 + 0x60;
    } while (iVar5 < (int)param_1[0x2e]);
  }
  iVar5 = 0;
  if (0 < (int)param_1[0x31]) {
    iVar4 = 0;
    do {
      iVar3 = param_1[0x30] + iVar4;
      if (*(int *)(param_1[0x3b] + iVar5 * 4) != 0) {
        FUN_0066f640(param_2);
        iVar3 = extraout_EDX_00;
      }
      iVar1 = *(int *)(param_1[0x3b] + iVar5 * 4);
      if (*(char *)(iVar3 + 1) == '\x01') {
        uVar2 = *(undefined4 *)(iVar1 + 0x14);
      }
      else {
        uVar2 = *(undefined4 *)(iVar1 + 0x2c);
      }
      *(undefined4 *)(iVar3 + 4) = uVar2;
      iVar5 = iVar5 + 1;
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar1 + 0x20);
      iVar4 = iVar4 + 0x40;
    } while (iVar5 < (int)param_1[0x31]);
  }
  return param_1;
}

