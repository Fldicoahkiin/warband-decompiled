// hkpSaveContactPointsEndianUtil::swapEndianTypeIn1nTrack(hkpProcessCollisionInput const*, hkpSerializedTrack1nInfo&)  Linux 0x1333a50

/* hkpSaveContactPointsEndianUtil::swapEndianTypeIn1nTrack(hkpProcessCollisionInput const*,
   hkpSerializedTrack1nInfo&) */

void hkpSaveContactPointsEndianUtil::swapEndianTypeIn1nTrack
               (hkpProcessCollisionInput *param_1,hkpSerializedTrack1nInfo *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  long lVar6;
  long local_60;
  undefined1 local_58 [16];
  int local_48 [6];
  
  lVar6 = 0;
  iVar5 = -1;
  if (*(int *)(param_2 + 0x18) != 0) {
    iVar5 = 0;
    lVar6 = **(long **)(param_2 + 0x10);
  }
  local_58[0] = 0;
  local_60 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    do {
      puVar2 = *(uint **)(*(long *)param_2 + local_60 * 8);
      puVar1 = puVar2 + 4;
      puVar2 = (uint *)((long)puVar2 + (ulong)*puVar2 + 0x10);
      if (puVar1 < puVar2) {
        puVar4 = puVar1;
        do {
          local_48[0] = 0;
          if ((lVar6 != 0) &&
             ((*(int *)(lVar6 + 0x20) != (int)local_60 ||
              ((long)*(int *)(lVar6 + 0x24) < (long)puVar4 - (long)puVar1)))) {
            iVar3 = iVar5 + 1;
            lVar6 = 0;
            local_58[0] = 0;
            if (iVar3 < *(int *)(param_2 + 0x18)) {
              lVar6 = *(long *)(*(long *)(param_2 + 0x10) + (long)iVar3 * 8);
              iVar5 = iVar3;
            }
          }
          swapEndianTypeInEntry(param_1,puVar4,lVar6,0,local_48,local_58);
          puVar4 = (uint *)((long)puVar4 + (long)local_48[0]);
        } while (puVar4 < puVar2);
      }
      iVar3 = (int)local_60 + 1;
      local_60 = local_60 + 1;
    } while (iVar3 < *(int *)(param_2 + 8));
  }
  return;
}

