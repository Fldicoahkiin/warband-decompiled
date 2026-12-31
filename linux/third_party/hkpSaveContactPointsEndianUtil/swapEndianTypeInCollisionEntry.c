// hkpSaveContactPointsEndianUtil::swapEndianTypeInCollisionEntry(hkpProcessCollisionInput const*, hkpSerializedAgentNnEntry&)  Linux 0x13340f0

/* hkpSaveContactPointsEndianUtil::swapEndianTypeInCollisionEntry(hkpProcessCollisionInput const*,
   hkpSerializedAgentNnEntry&) */

void hkpSaveContactPointsEndianUtil::swapEndianTypeInCollisionEntry
               (hkpProcessCollisionInput *param_1,hkpSerializedAgentNnEntry *param_2)

{
  hkpSerializedAgentNnEntry hVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  long lVar8;
  undefined1 local_18 [16];
  
  swapEndianTypeInEntry(param_1,param_2 + 0xa0,param_2 + 0x160,1,local_18);
  lVar8 = 0;
  hVar1 = param_2[0x4a];
  iVar7 = 0;
  *(undefined4 *)(param_2 + 0x180) = 0x103;
  iVar4 = *(int *)(param_2 + 0x78) / (int)(uint)(byte)hVar1;
  if (0 < iVar4) {
    do {
      iVar5 = 0;
      puVar6 = (undefined1 *)(*(long *)(param_2 + 0x70) + lVar8);
      uVar2 = puVar6[0x17];
      puVar6[0x17] = puVar6[0x14];
      puVar6[0x14] = uVar2;
      uVar2 = puVar6[0x16];
      puVar6[0x16] = puVar6[0x15];
      puVar6[0x15] = uVar2;
      uVar2 = puVar6[3];
      puVar6[3] = *puVar6;
      *puVar6 = uVar2;
      uVar2 = puVar6[2];
      puVar6[2] = puVar6[1];
      puVar6[1] = uVar2;
      uVar2 = puVar6[7];
      puVar6[7] = puVar6[4];
      puVar6[4] = uVar2;
      uVar2 = puVar6[6];
      puVar6[6] = puVar6[5];
      puVar6[5] = uVar2;
      puVar6 = puVar6 + 0x18;
      if (param_2[0x48] != (hkpSerializedAgentNnEntry)0x0) {
        do {
          iVar5 = iVar5 + 1;
          uVar2 = *puVar6;
          *puVar6 = puVar6[3];
          uVar3 = puVar6[1];
          puVar6[3] = uVar2;
          puVar6[1] = puVar6[2];
          puVar6[2] = uVar3;
          puVar6 = puVar6 + 4;
        } while (iVar5 < (int)((uint)(byte)param_2[0x48] * 2));
      }
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + (ulong)(byte)hVar1;
    } while (iVar7 != iVar4);
  }
  return;
}

