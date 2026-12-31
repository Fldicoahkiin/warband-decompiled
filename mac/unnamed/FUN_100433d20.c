// FUN_100433d20  macOS 0x100433d20

void FUN_100433d20(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar1 = param_1[1];
  uVar2 = param_2[1];
  iVar3 = FUN_10080e440(uVar1);
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      puVar8 = (undefined8 *)FUN_10080e460(uVar1,iVar3);
      lVar9 = FUN_10080e550(uVar2,*puVar8);
      if (((lVar9 != 0) && (*(char *)(puVar8 + 3) == *(char *)(lVar9 + 0x18))) &&
         (*(char *)((long)puVar8 + 0x19) == *(char *)(lVar9 + 0x19))) {
        iVar4 = FUN_1007fcbf0(puVar8);
        iVar5 = FUN_1007fcbf0(lVar9);
        if (iVar4 == iVar5) {
          FUN_1007f3190(&local_40,*param_1,puVar8);
          local_50 = local_40;
          uStack_4c = uStack_3c;
          uStack_48 = uStack_38;
          uStack_44 = uStack_34;
          FUN_1007f3190(&local_40,*param_2,lVar9);
          local_60 = local_40;
          uStack_5c = uStack_3c;
          uStack_58 = uStack_38;
          uStack_54 = uStack_34;
          uVar6 = (uint)*(byte *)(puVar8 + 3);
          if (uVar6 - 1 < 0x12) {
LAB_100433e61:
            uVar10 = FUN_1007f3240(&local_50);
            uVar11 = FUN_1007f3240(&local_60);
            uVar7 = FUN_1007fcbf0(puVar8);
            FUN_10080c4b0(uVar10,uVar11,uVar7);
          }
          else if (uVar6 == 0x19) {
            auVar12 = FUN_1007f33c0(&local_50);
            local_70 = auVar12;
            auVar12 = FUN_1007f33c0(&local_60);
            local_80 = auVar12;
            FUN_100433d20(local_70,local_80);
          }
          else if (uVar6 == 0x18) goto LAB_100433e61;
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = FUN_10080e440(uVar1);
    } while (iVar3 < iVar4);
  }
  return;
}

