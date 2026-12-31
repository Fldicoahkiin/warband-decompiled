// Mission_object::set_mob_position(rglMatrix_frame const&)  macOS 0x100a21bea

void FUN_100a21bea(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  
  *(undefined8 *)(param_1 + 0x54) = param_2[7];
  *(undefined8 *)(param_1 + 0x4c) = param_2[6];
  *(undefined8 *)(param_1 + 0x44) = param_2[5];
  *(undefined8 *)(param_1 + 0x3c) = param_2[4];
  *(undefined8 *)(param_1 + 0x34) = param_2[3];
  *(undefined8 *)(param_1 + 0x2c) = param_2[2];
  uVar2 = *param_2;
  *(undefined8 *)(param_1 + 0x24) = param_2[1];
  *(undefined8 *)(param_1 + 0x1c) = uVar2;
  plVar3 = *(long **)(param_1 + 0x268);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0xd0))(plVar3,param_1 + 0x1c,param_1 + 0x15c);
    local_38 = 0;
    FUN_100a21dcc(*(undefined8 *)(param_1 + 0x268));
    if ((*(byte *)(DAT_1028261f8 + 0x9a + (long)*(int *)(param_1 + 0x1b8) * 0x118) & 0x20) != 0) {
      iVar1 = *(int *)(DAT_1018450c8 + 1);
      if (iVar1 < 1) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        do {
          if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar6 >> 4) * 8) + 8 +
                      (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < iVar1);
      }
      if ((int)uVar6 < iVar1) {
        puVar5 = DAT_1018450c8;
        do {
          uVar7 = (ulong)(uVar6 >> 4);
          lVar4 = *(long *)(puVar5[5] + uVar7 * 8);
          lVar8 = (ulong)(uVar6 & 0xf) * 0x94a0;
          if (*(int *)(*(long *)(lVar4 + 0x370 + lVar8) + 0x10) ==
              *(int *)(*(long *)(param_1 + 0x268) + 0x10)) {
            FUN_1009a86dc(*puVar5,lVar4 + 0x44 + lVar8,local_3c,&local_38);
            puVar5 = DAT_1018450c8;
            if (CONCAT44(uStack_34,local_38) != 0) {
              lVar4 = DAT_1018450c8[5];
              *(long *)(*(long *)(lVar4 + uVar7 * 8) + 0x370 + lVar8) = CONCAT44(uStack_34,local_38)
              ;
              *(undefined4 *)(*(long *)(lVar4 + uVar7 * 8) + 0x378 + lVar8) = 5;
            }
            if ((DAT_101464ca8 == 1) && (uVar6 == *(uint *)(puVar5 + 0x1a))) {
              puVar5[0xa77a] = 0;
              puVar5[0xb37b] = 0;
            }
          }
          uVar6 = uVar6 + 1;
          iVar1 = *(int *)(puVar5 + 1);
          if ((int)uVar6 < iVar1) {
            do {
              if (*(int *)(*(long *)(puVar5[5] + (ulong)(uVar6 >> 4) * 8) + 8 +
                          (ulong)(uVar6 & 0xf) * 0x94a0) != 0) break;
              uVar6 = uVar6 + 1;
            } while ((int)uVar6 < iVar1);
          }
        } while ((int)uVar6 < iVar1);
      }
    }
  }
  return;
}

