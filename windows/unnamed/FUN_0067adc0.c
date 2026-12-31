// FUN_0067adc0  Windows 0x67adc0

undefined4 * __thiscall FUN_0067adc0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_00671ce0(param_2);
  *param_1 = hkpStorageMeshShape::vftable;
  param_1[4] = hkpStorageMeshShape::vftable;
  if ((param_2 != 0) && (iVar3 = 0, 0 < (int)param_1[0xe])) {
    iVar5 = 0;
    do {
      iVar1 = *(int *)(param_1[0x18] + iVar3 * 4);
      puVar2 = (undefined4 *)(param_1[0xd] + iVar5);
      *puVar2 = *(undefined4 *)(iVar1 + 8);
      if (*(char *)(puVar2 + 4) == '\x01') {
        uVar4 = *(undefined4 *)(iVar1 + 0x14);
      }
      else {
        uVar4 = *(undefined4 *)(iVar1 + 0x20);
      }
      puVar2[3] = uVar4;
      if (*(char *)((int)puVar2 + 0x11) == '\x01') {
        uVar4 = *(undefined4 *)(iVar1 + 0x2c);
      }
      else {
        uVar4 = *(undefined4 *)(iVar1 + 0x44);
      }
      puVar2[8] = uVar4;
      iVar3 = iVar3 + 1;
      puVar2[10] = *(undefined4 *)(iVar1 + 0x38);
      iVar5 = iVar5 + 0x38;
    } while (iVar3 < (int)param_1[0xe]);
  }
  return param_1;
}

