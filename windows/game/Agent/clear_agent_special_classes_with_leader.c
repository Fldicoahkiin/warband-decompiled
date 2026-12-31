// Agent::clear_agent_special_classes_with_leader()  Windows 0x4b4350

void __fastcall FUN_004b4350(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_c;
  
  iVar6 = DAT_008b829c;
  local_c = *(int *)(param_1 + 0x7b8);
  if (DAT_00dd8048 == 0) {
    if ((local_c < 0) || (7 < local_c)) {
      local_c = 7;
    }
  }
  else if ((local_c < 0) || (0xfa < local_c)) {
    local_c = 0xfa;
  }
  iVar1 = DAT_008b829c + (local_c * 5 + 0x28aa) * 4;
  piVar7 = (int *)(DAT_008b829c + 4);
  uVar3 = FUN_0040f7b0(piVar7);
  if ((int)uVar3 < *piVar7) {
    do {
      iVar5 = (uVar3 & 0xf) * 0x6200 + *(int *)(*(int *)(iVar6 + 0x20) + (uVar3 >> 4) * 4);
      iVar4 = *(int *)(iVar5 + 0x7b8);
      if (DAT_00dd8048 == 0) {
        if ((iVar4 < 0) || (7 < iVar4)) {
          iVar4 = 7;
        }
      }
      else if ((iVar4 < 0) || (0xfa < iVar4)) {
        iVar4 = 0xfa;
      }
      if (iVar4 == local_c) {
        if (-1 < *(int *)(iVar5 + 0x7bc)) {
          iVar4 = *(int *)(iVar1 + 8);
          uVar2 = *(uint *)(*(int *)(iVar5 + 0x7bc) * 0x10b8 + iVar4);
          if ((((int)uVar2 < 0) || (piVar7[1] <= (int)uVar2)) ||
             (*(int *)(*(int *)(piVar7[7] + (uVar2 >> 4) * 4) + 4 + (uVar2 & 0xf) * 0x6200) == 0)) {
            if ((-1 < *(int *)(iVar5 + 0x298)) &&
               (*(int *)(*(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc +
                                 *(int *)(iVar5 + 0x298) * 0xfc8) * 0x10b8 + iVar4) ==
                *(int *)(param_1 + 8))) {
              FUN_004a46b0();
              iVar6 = DAT_008b829c;
            }
          }
        }
      }
      iVar4 = *(int *)(iVar6 + 4);
      piVar7 = (int *)(iVar6 + 4);
      uVar3 = uVar3 + 1;
      if (iVar4 <= (int)uVar3) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(iVar6 + 0x20) + (uVar3 >> 4) * 4) + 4 +
                    (uVar3 & 0xf) * 0x6200) != 0) break;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < iVar4);
    } while ((int)uVar3 < iVar4);
  }
  return;
}

