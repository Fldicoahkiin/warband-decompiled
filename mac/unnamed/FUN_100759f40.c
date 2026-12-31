// FUN_100759f40  macOS 0x100759f40

undefined8 FUN_100759f40(long param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x38) < 1) {
    fVar5 = -3.40282e+38;
    uVar7 = 0;
  }
  else {
    iVar4 = 0;
    lVar3 = 0;
    fVar8 = -3.40282e+38;
    do {
      lVar2 = *(long *)(param_1 + 0x30);
      puVar1 = (undefined4 *)(lVar2 + lVar3);
      local_58 = *puVar1;
      uStack_54 = puVar1[1];
      uStack_50 = puVar1[2];
      uStack_4c = puVar1[3];
      puVar1 = (undefined4 *)(lVar2 + 0x10 + lVar3);
      local_48 = *puVar1;
      uStack_44 = puVar1[1];
      uStack_40 = puVar1[2];
      uStack_3c = puVar1[3];
      puVar1 = (undefined4 *)(lVar2 + 0x20 + lVar3);
      local_38 = *puVar1;
      uStack_34 = puVar1[1];
      uStack_30 = puVar1[2];
      uStack_2c = puVar1[3];
      uVar6 = FUN_100749200(*(undefined8 *)(lVar2 + 0x30 + lVar3),&local_58,param_2);
      uVar7 = (undefined4)((ulong)uVar6 >> 0x20);
      fVar5 = (float)uVar6;
      if ((float)uVar6 <= fVar8) {
        fVar5 = fVar8;
      }
      lVar3 = lVar3 + 0x50;
      iVar4 = iVar4 + 1;
      fVar8 = fVar5;
    } while (iVar4 < *(int *)(param_1 + 0x38));
  }
  return CONCAT44(uVar7,fVar5);
}

