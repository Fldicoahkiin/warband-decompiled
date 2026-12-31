// FUN_00747cc0  Windows 0x747cc0

void __fastcall FUN_00747cc0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  puVar1 = param_1 + 0xc;
  *param_1 = hkpDisableEntityCollisionFilter::vftable;
  param_1[2] = hkpDisableEntityCollisionFilter::vftable;
  param_1[3] = hkpDisableEntityCollisionFilter::vftable;
  param_1[4] = hkpDisableEntityCollisionFilter::vftable;
  param_1[5] = hkpDisableEntityCollisionFilter::vftable;
  *puVar1 = hkpDisableEntityCollisionFilter::vftable;
  if (0 < (int)param_1[0xe]) {
    do {
      puVar2 = (undefined4 *)FUN_00747e60();
      iVar4 = 0;
      if (*(ushort *)(puVar2 + 1) != 0) {
        piVar3 = (int *)*puVar2;
        do {
          if ((undefined4 *)*piVar3 == puVar1) {
            if (-1 < iVar4) {
              FUN_006a40b0(puVar1);
            }
            break;
          }
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar2 + 1));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1[0xe]);
  }
  iVar5 = param_1[0xf];
  if (-1 < iVar5) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xd],iVar5 * 4,0x18);
  }
  param_1[5] = hkpRayCollidableFilter::vftable;
  param_1[4] = hkpRayShapeCollectionFilter::vftable;
  param_1[3] = hkpShapeCollectionFilter::vftable;
  param_1[2] = hkpCollidableCollidableFilter::vftable;
  *param_1 = hkBaseObject::vftable;
  *puVar1 = hkpEntityListener::vftable;
  return;
}

