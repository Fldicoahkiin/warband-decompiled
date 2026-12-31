// hkpSimpleContactConstraintData::freeContactPoint(hkpConstraintOwner&, unsigned short)  Windows 0x6cea70

int __thiscall FUN_006cea70(int param_1,int param_2,ushort param_3)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint local_8;
  uint local_4;
  
  bVar2 = *(byte *)((uint)param_3 + *(int *)(param_1 + 0xc));
  iVar7 = 0;
  iVar4 = *(int *)(param_1 + 0x28);
  *(undefined1 *)((uint)param_3 + *(int *)(param_1 + 0xc)) = 0xff;
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  param_3 = param_3 & 0xff00;
  uVar3 = *(ushort *)(iVar4 + 4);
  bVar8 = uVar3 == 2;
  if (bVar8) {
    iVar7 = 0x20;
  }
  local_4 = (uint)bVar8;
  local_8 = (uint)bVar8;
  if ((uVar3 & 1) == 0) {
    iVar7 = iVar7 + 0x40;
  }
  else {
    iVar7 = iVar7 + 0x30;
  }
  FUN_006cf300(iVar4,bVar2);
  pbVar1 = (byte *)((uint)*(ushort *)(iVar4 + 6) * 0x20 + 0x3f +
                   (uint)*(byte *)(iVar4 + 10) * (int)(short)(ushort)bVar2 + iVar4);
  *pbVar1 = *pbVar1 & 0xfd;
  iVar6 = FUN_006df730(*(undefined4 *)(param_1 + 0x28),1,&param_3);
  *(int *)(param_1 + 0x28) = iVar6;
  FUN_006cf190(bVar2);
  iVar4 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar4 + 0x30) != 0) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - iVar7;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - (local_8 + 1);
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) - (local_4 + 1);
    iVar4 = *(int *)(iVar4 + 0x30);
    *(short *)(iVar4 + 0x16) = *(short *)(iVar4 + 0x16) - (short)(local_8 + 1);
    *(short *)(iVar4 + 0x18) = *(short *)(iVar4 + 0x18) - (short)(local_4 + 1);
    *(short *)(iVar4 + 0x14) = *(short *)(iVar4 + 0x14) - (short)iVar7;
  }
  if ((char)param_3 != '\0') {
    FUN_006d3a20(*(undefined4 *)(param_1 + 0x24),uVar5,*(int *)(param_1 + 0x28),
                 *(undefined2 *)(*(int *)(param_1 + 0x28) + 2));
    *(uint *)(param_1 + 0x2c) = (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 2);
  }
  *(ushort *)(iVar6 + 0x10) = *(ushort *)(iVar6 + 0x10) | 5;
  return uVar3 - 1;
}

