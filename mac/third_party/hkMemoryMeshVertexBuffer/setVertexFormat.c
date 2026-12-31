// hkMemoryMeshVertexBuffer::setVertexFormat(hkVertexFormat const&)  macOS 0x100739710

void FUN_100739710(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  int iVar6;
  
  FUN_10072ef10(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  iVar3 = *(int *)(param_2 + 0x100);
  if (iVar3 < 1) {
    iVar6 = 4;
    uVar1 = 0;
  }
  else {
    puVar4 = (uint *)(param_1 + 0x110);
    pbVar5 = (byte *)(param_2 + 1);
    iVar6 = 4;
    uVar1 = 0;
    iVar2 = iVar3;
    do {
      if (pbVar5[-1] == 0xb) {
        *puVar4 = uVar1;
        uVar1 = uVar1 + (uint)*pbVar5 * 0x10;
        iVar6 = 0x10;
      }
      puVar4 = puVar4 + 1;
      pbVar5 = pbVar5 + 8;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar4 = (uint *)(param_1 + 0x110);
    pbVar5 = (byte *)(param_2 + 1);
    do {
      if (pbVar5[-1] != 0xb) {
        *puVar4 = uVar1;
        iVar2 = 4;
        if ((ulong)pbVar5[-1] != 8) {
          iVar2 = (uint)*pbVar5 * (uint)(byte)(&DAT_100b43960)[pbVar5[-1]];
        }
        uVar1 = uVar1 + 3 + iVar2 & 0xfffffffc;
      }
      puVar4 = puVar4 + 1;
      pbVar5 = pbVar5 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(uint *)(param_1 + 0x1a0) = -iVar6 & iVar6 + -1 + uVar1;
  iVar3 = FUN_10072f090(param_2);
  *(bool *)(param_1 + 0x1ad) = iVar3 == 0;
  return;
}

