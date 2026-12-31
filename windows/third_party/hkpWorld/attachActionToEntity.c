// hkpWorld::attachActionToEntity(hkpAction*, hkpEntity*)  Windows 0x6a6700

void __thiscall FUN_006a6700(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(ushort *)(param_3 + 0x20c) == (*(ushort *)(param_3 + 0x20e) & 0x3fff)) {
    FUN_00758b00((int *)(param_3 + 0x208),4);
  }
  *(int *)(*(int *)(param_3 + 0x208) + (uint)*(ushort *)(param_3 + 0x20c) * 4) = param_2;
  *(short *)(param_3 + 0x20c) = *(short *)(param_3 + 0x20c) + 1;
  iVar1 = *(int *)(param_2 + 0xc);
  if ((*(short *)(iVar1 + 0x20) == -1) && (*(char *)(param_3 + 0xe8) != '\x05')) {
    FUN_006d1820(param_2);
    FUN_006d1b50(param_2);
    return;
  }
  if ((*(int *)(param_3 + 200) != iVar1) && (*(char *)(param_3 + 0xe8) != '\x05')) {
    FUN_006c77a0(param_1,param_3,**(undefined4 **)(iVar1 + 0x48));
  }
  return;
}

