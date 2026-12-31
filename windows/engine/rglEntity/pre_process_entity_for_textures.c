// rglEntity::pre_process_entity_for_textures(rglVec3 const&) const  Windows 0x418ab0

undefined4 __fastcall FUN_00418ab0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  cVar2 = FUN_004162d0();
  if (cVar2 != '\0') {
    uVar6 = 0;
    if (param_1[0x43] - param_1[0x42] >> 2 != 0) {
      do {
        FUN_00417a70();
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(param_1[0x43] - param_1[0x42] >> 2));
    }
    uVar6 = 0;
    if (param_1[0x3f] - param_1[0x3e] >> 2 != 0) {
      do {
        iVar1 = *(int *)(param_1[0x3e] + uVar6 * 4);
        iVar4 = *(int *)(iVar1 + 0x9c) * 0x10;
        iVar3 = iVar4 + 0x48 + iVar1;
        uVar5 = 0;
        if (*(int *)(iVar4 + 0x50 + iVar1) - *(int *)(iVar3 + 4) >> 2 != 0) {
          do {
            FUN_00417a70();
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2));
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(param_1[0x3f] - param_1[0x3e] >> 2));
    }
    iVar3 = (**(code **)(*param_1 + 4))();
    if ((iVar3 == 9) && (iVar3 = param_1[0xb5], iVar3 != 0)) {
      uVar6 = 0;
      if (*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 2 != 0) {
        do {
          FUN_00417a70();
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 2));
      }
      uVar6 = 0;
      if (*(int *)(param_1[0xb5] + 0x48) - *(int *)(param_1[0xb5] + 0x44) >> 2 != 0) {
        do {
          iVar1 = *(int *)(*(int *)(param_1[0xb5] + 0x44) + uVar6 * 4);
          iVar4 = *(int *)(iVar1 + 0x9c) * 0x10;
          iVar3 = iVar4 + 0x48 + iVar1;
          uVar5 = 0;
          if (*(int *)(iVar4 + 0x50 + iVar1) - *(int *)(iVar3 + 4) >> 2 != 0) {
            do {
              FUN_00417a70();
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2));
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(*(int *)(param_1[0xb5] + 0x48) - *(int *)(param_1[0xb5] + 0x44) >> 2
                               ));
      }
    }
  }
  return 0;
}

