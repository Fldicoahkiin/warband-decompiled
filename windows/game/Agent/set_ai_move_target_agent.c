// Agent::set_ai_move_target_agent(int)  Windows 0x4b6ac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b6ac0(int param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  float local_24;
  
  iVar6 = (param_2 & 0xf) * 0x6200;
  iVar1 = (param_2 >> 4) * 4;
  if (*(int *)(param_1 + 0x597c) < 1) {
    local_24 = 1.0;
    fVar2 = 0.0;
  }
  else {
    fVar7 = (float10)FUN_00623ff0();
    local_24 = (float)fVar7;
    fVar7 = (float10)FUN_00623ff0();
    fVar2 = (float)fVar7;
  }
  iVar3 = FUN_004b27b0();
  iVar4 = FUN_004b27b0();
  if (iVar4 != iVar3) {
    if (*(int *)(param_1 + 0x5974) != 0) {
      if (fVar2 * 0.12 <= local_24) {
        fVar7 = (float10)FUN_00623ff0();
        if (fVar2 * 0.12 <= (float)fVar7) {
          iVar3 = FUN_004b27b0();
          if (iVar3 != *(int *)(param_1 + 0x894)) goto LAB_004b6cc7;
        }
      }
      *(undefined4 *)(param_1 + 0x89c) = 0;
      goto LAB_004b6cdb;
    }
LAB_004b6cc7:
    *(undefined4 *)(param_1 + 0x89c) = 1;
  }
  *(undefined4 *)(param_1 + 0x5974) = 0;
LAB_004b6cdb:
  *(uint *)(param_1 + 0x968) = param_2;
  iVar3 = *(int *)(*(int *)(DAT_008b829c + 0x20) + iVar1);
  *(undefined4 *)(param_1 + 0x874) = *(undefined4 *)(iVar3 + 0x40 + iVar6);
  iVar3 = iVar3 + 0x40 + iVar6;
  *(undefined4 *)(param_1 + 0x878) = *(undefined4 *)(iVar3 + 4);
  *(undefined4 *)(param_1 + 0x87c) = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(param_1 + 0x880) = *(undefined4 *)(iVar3 + 0xc);
  iVar3 = *(int *)(*(int *)(DAT_008b829c + 0x20) + iVar1);
  *(undefined4 *)(param_1 + 0x884) = *(undefined4 *)(iVar3 + 0x5f78 + iVar6);
  iVar1 = iVar3 + 0x5f78 + iVar6;
  *(undefined4 *)(param_1 + 0x888) = *(undefined4 *)(iVar3 + 0x5f7c + iVar6);
  *(undefined4 *)(param_1 + 0x88c) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(param_1 + 0x890) = *(undefined4 *)(iVar1 + 0xc);
  uVar5 = FUN_004b27b0();
  *(undefined4 *)(param_1 + 0x894) = uVar5;
  *(undefined4 *)(param_1 + 0x5988) = 2;
  *(undefined1 *)(param_1 + 0x5980) = 0;
  return;
}

