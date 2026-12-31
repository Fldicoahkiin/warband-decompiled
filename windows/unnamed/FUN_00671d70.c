// FUN_00671d70  Windows 0x671d70

uint __thiscall FUN_00671d70(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  ushort *puVar5;
  
  bVar3 = (byte)*(undefined4 *)(param_1 + 0x30);
  uVar4 = param_2 >> (0x20 - bVar3 & 0x1f);
  iVar2 = *(int *)(*(int *)(param_1 + 0x34) + 0x20 + uVar4 * 0x38);
  iVar1 = *(int *)(param_1 + 0x34) + uVar4 * 0x38;
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  puVar5 = (ushort *)((0xffffffffU >> (bVar3 & 0x1f) & param_2) * *(int *)(iVar1 + 0x24) + iVar2);
  if (*(char *)(iVar1 + 0x11) == '\x01') {
    return (uint)(byte)*puVar5;
  }
  return (uint)*puVar5;
}

