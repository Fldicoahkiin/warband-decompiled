// Face_generator::set_numeric_key(unsigned long long const*)  Linux 0xee6320

/* Face_generator::set_numeric_key(unsigned long long const*) */

void __thiscall Face_generator::set_numeric_key(Face_generator *this,ulonglong *param_1)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  Face_generator *pFVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  uVar2 = *param_1;
  uVar3 = (int)DAT_019dc770 - 1;
  lVar6 = (long)*(int *)(this + 8) * 0x478 + *(long *)(this + 0x18);
  uVar10 = (uint)(uVar2 >> 0xc) & uVar3;
  uVar9 = (uint)(uVar2 >> 0x12) & uVar3;
  iVar8 = ((uint)(uVar2 >> 6) & uVar3) - 1;
  iVar11 = (uVar3 & (uint)uVar2) - 1;
  *(uint *)(this + 0x14) = uVar10;
  *(uint *)(this + 0xc) = uVar9;
  iVar1 = *(int *)(lVar6 + 1000);
  *(int *)(this + 4) = iVar11;
  *(int *)this = iVar8;
  if (iVar1 <= iVar11) {
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  if (*(int *)(lVar6 + 0x1e0) <= iVar8) {
    *(undefined4 *)this = 0xffffffff;
  }
  if (*(int *)(lVar6 + 0x3ec) <= (int)uVar10) {
    *(undefined4 *)(this + 0x14) = 0;
  }
  if (*(int *)(lVar6 + 0x3f0) <= (int)uVar9) {
    *(undefined4 *)(this + 0xc) = 0;
  }
  iVar1 = *(int *)(lVar6 + 0x168);
  *(float *)(this + 0x134) = (float)(int)((uint)(uVar2 >> 0x18) & uVar3) / 63.0;
  *(float *)(this + 0x130) = (float)(int)((uint)(uVar2 >> 0x1e) & uVar3) / 63.0;
  if (0 < iVar1) {
    pFVar7 = this + 0x34;
    iVar11 = 0;
    iVar8 = (int)DAT_019dc758;
    lVar6 = 1;
    iVar4 = 0;
    while( true ) {
      iVar5 = iVar4 + 1;
      *(float *)pFVar7 =
           (float)(int)((uint)(param_1[lVar6] >> ((char)iVar11 * '\x03' & 0x3fU)) & iVar8 - 1U) /
           7.0;
      if (iVar5 == iVar1) break;
      if (iVar5 < 0x15) {
        lVar6 = 1;
        iVar11 = iVar5;
      }
      else {
        iVar11 = iVar4 + -0x14;
        lVar6 = 2;
      }
      pFVar7 = pFVar7 + 4;
      iVar4 = iVar5;
    }
  }
  return;
}

