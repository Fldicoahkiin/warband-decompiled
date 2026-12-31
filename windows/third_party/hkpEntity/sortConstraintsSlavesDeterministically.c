// hkpEntity::sortConstraintsSlavesDeterministically()  Windows 0x6a4740

void __fastcall FUN_006a4740(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  if (*(char *)(param_1 + 0xe8) == '\x05') {
    if (1 < *(int *)(param_1 + 0xb4)) {
      FUN_006a49b0(*(undefined4 *)(param_1 + 0xb0),0,*(int *)(param_1 + 0xb4) + -1,param_1);
    }
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0xb4)) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + iVar6 * 4);
        iVar4 = 0;
        uVar3 = *(uint *)(iVar1 + 0x18) ^ *(uint *)(iVar1 + 0x14) ^ param_1;
        uVar5 = (uint)*(ushort *)(uVar3 + 0xac);
        if (uVar5 != 0) {
          piVar2 = *(int **)(uVar3 + 0xa8);
          piVar7 = piVar2;
          do {
            if (*piVar7 == iVar1) {
              *(short *)(iVar4 * 0x30 + 0x22 + (int)piVar2) = (short)iVar6;
              break;
            }
            iVar4 = iVar4 + 1;
            piVar7 = piVar7 + 0xc;
          } while (iVar4 < (int)uVar5);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0xb4));
    }
  }
  return;
}

