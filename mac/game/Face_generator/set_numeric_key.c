// Face_generator::set_numeric_key(unsigned long long const*)  macOS 0x10090db10

void FUN_10090db10(int *param_1,ulong *param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  
  uVar7 = *param_2;
  uVar9 = (uint)uVar7 & 0x3f;
  param_1[1] = uVar9 - 1;
  uVar2 = (uint)(uVar7 >> 6) & 0x3f;
  *param_1 = uVar2 - 1;
  uVar5 = (uint)(uVar7 >> 0xc) & 0x3f;
  param_1[5] = uVar5;
  uVar4 = (uint)(uVar7 >> 0x12) & 0x3f;
  param_1[3] = uVar4;
  lVar1 = *(long *)(param_1 + 6);
  lVar8 = (long)param_1[2] * 0x478;
  if (*(int *)(lVar1 + 1000 + lVar8) < (int)uVar9) {
    param_1[1] = -1;
  }
  if (*(int *)(lVar1 + 0x1e0 + lVar8) < (int)uVar2) {
    *param_1 = -1;
  }
  if (*(int *)(lVar1 + 0x3ec + lVar8) <= (int)uVar5) {
    param_1[5] = 0;
  }
  if (*(int *)(lVar1 + 0x3f0 + lVar8) <= (int)uVar4) {
    param_1[3] = 0;
  }
  param_1[0x4d] = (int)((float)((uint)(uVar7 >> 0x18) & 0x3f) / 63.0);
  param_1[0x4c] = (int)((float)((uint)(uVar7 >> 0x1e) & 0x3f) / 63.0);
  uVar7 = (ulong)*(int *)(lVar1 + 0x168 + lVar8);
  if (0 < (long)uVar7) {
    uVar6 = 0;
    do {
      cVar3 = (char)uVar6 + -0x15;
      if (uVar6 < 0x15) {
        cVar3 = (char)uVar6;
      }
      param_1[uVar6 + 0xd] =
           (int)((float)((uint)(param_2[(ulong)(0x14 < uVar6) + 1] >> (cVar3 * '\x03' & 0x3fU)) & 7)
                / 7.0);
      uVar6 = uVar6 + 1;
    } while (uVar7 != uVar6);
  }
  return;
}

