// hkpSaveContactPointsEndianUtil::swapEndianTypeInCollisionEntry(hkpProcessCollisionInput const*, hkpSerializedAgentNnEntry&)  Windows 0x74cd20

void __thiscall FUN_0074cd20(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 local_4;
  
  iVar3 = param_3;
  local_4 = CONCAT31((int3)((uint)param_1 >> 8),1);
  FUN_0074caf0(param_2,param_3 + 0x74,param_3 + 0xf4,local_4,&local_4,&param_3);
  bVar1 = *(byte *)(iVar3 + 0x2a);
  param_3 = *(int *)(iVar3 + 0x54) / (int)(uint)bVar1;
  *(undefined4 *)(iVar3 + 0x10c) = 0x103;
  if (0 < param_3) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)(iVar3 + 0x50);
      uVar2 = *(undefined1 *)(iVar5 + 0x10 + iVar6);
      puVar4 = (undefined1 *)(iVar5 + iVar6);
      puVar4[0x10] = *(undefined1 *)(iVar5 + 0x13 + iVar6);
      puVar4[0x13] = uVar2;
      uVar2 = puVar4[0x11];
      puVar4[0x11] = puVar4[0x12];
      puVar4[0x12] = uVar2;
      uVar2 = *puVar4;
      *puVar4 = puVar4[3];
      puVar4[3] = uVar2;
      uVar2 = puVar4[1];
      puVar4[1] = puVar4[2];
      puVar4[2] = uVar2;
      uVar2 = puVar4[4];
      puVar4[4] = puVar4[7];
      puVar4[7] = uVar2;
      uVar2 = puVar4[5];
      puVar4[5] = puVar4[6];
      puVar4[6] = uVar2;
      uVar2 = puVar4[8];
      puVar4[8] = puVar4[0xb];
      puVar4[0xb] = uVar2;
      uVar2 = puVar4[9];
      puVar4[9] = puVar4[10];
      puVar4[10] = uVar2;
      iVar5 = 0;
      if (*(char *)(iVar3 + 0x28) != '\0') {
        puVar4 = puVar4 + 0x17;
        do {
          uVar2 = puVar4[-3];
          puVar4[-3] = *puVar4;
          *puVar4 = uVar2;
          uVar2 = puVar4[-2];
          puVar4[-2] = puVar4[-1];
          puVar4[-1] = uVar2;
          iVar5 = iVar5 + 1;
          puVar4 = puVar4 + 4;
        } while (iVar5 < (int)((uint)*(byte *)(iVar3 + 0x28) * 2));
      }
      iVar6 = iVar6 + (uint)bVar1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

