// FUN_1007f3d40  macOS 0x1007f3d40

void FUN_1007f3d40(long param_1,long param_2)

{
  short *psVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  uint uVar6;
  ulong uVar7;
  bool bVar8;
  
  uVar2 = *(uint *)(param_1 + 0x88);
  uVar3 = (ulong)(int)uVar2;
  if ((int)uVar2 < *(int *)(param_1 + 0x8c)) {
    lVar4 = uVar3 * 0xc + 0x26;
    bVar8 = false;
    uVar7 = uVar3;
    do {
      if ((*(int *)(param_2 + lVar4 * 2) != 0) &&
         (bVar8 = true, *(short *)(param_2 + 0x2a + uVar7 * 2) != 0)) goto LAB_1007f3df3;
      uVar7 = uVar7 + 1;
      lVar4 = lVar4 + 0xc;
    } while ((int)uVar7 < *(int *)(param_1 + 0x8c));
  }
  else {
    bVar8 = false;
    uVar7 = (ulong)uVar2;
  }
  if ((int)uVar7 < *(int *)(param_1 + 0x70)) {
    piVar5 = (int *)(param_2 + 0x4c + (long)(int)uVar7 * 0x18);
    do {
      if (*piVar5 != 0) goto LAB_1007f3dc6;
      piVar5 = piVar5 + 6;
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar6;
    } while ((int)uVar6 < *(int *)(param_1 + 0x70));
  }
  if (bVar8) {
LAB_1007f3dc6:
    uVar7 = uVar3;
    while ((int)uVar2 < *(int *)(param_1 + 0xe8)) {
      if (*(short *)(param_2 + 0x2a + uVar7 * 2) != 0) {
LAB_1007f3df3:
        psVar1 = (short *)(param_2 + 0x2a + (long)(int)uVar7 * 2);
        *psVar1 = *psVar1 + -1;
        thunk_FUN_1008162a0(*(undefined8 *)(param_1 + 0xc0 + (long)(int)uVar7 * 8),1);
        return;
      }
      uVar7 = uVar7 + 1;
      uVar2 = (uint)uVar7;
    }
  }
  return;
}

