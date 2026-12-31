// Tableau_manager::get_tableau_material(int const&, int const&)  macOS 0x10095ea66

long FUN_10095ea66(long param_1,undefined4 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (DAT_1014651e8 < 0x3c) {
    iVar4 = (uint)(DAT_1014651e8 < 0x19) * 2 + 2;
    uVar6 = (long)*(int *)(param_1 + 0xa0) / (long)iVar4 & 0xffffffff;
    uVar5 = (long)*(int *)(param_1 + 0xa4) / (long)iVar4 & 0xffffffff;
  }
  else {
    uVar6 = (ulong)*(uint *)(param_1 + 0xa0);
    uVar5 = (ulong)*(uint *)(param_1 + 0xa4);
  }
  *(int *)(param_1 + 0xa8) = (int)uVar6;
  *(int *)(param_1 + 0xac) = (int)uVar5;
  lVar3 = FUN_100a5d5c0(uVar6,uVar5,0x15,1);
  *(undefined4 *)(lVar3 + 0x1a0) = 0;
  *(undefined4 *)(lVar3 + 0x19c) = *param_2;
  *(undefined4 *)(*(long *)(lVar3 + 0x170) + 0x10c) = 0;
  lVar1 = *(long *)(param_1 + 0x180);
  if (lVar1 != 0) {
    *(undefined8 *)(lVar3 + 0x168) = *(undefined8 *)(lVar1 + 0x168);
    FUN_100ab1816(lVar3 + 0xb8,lVar1 + 0xb8);
    lVar1 = *(long *)(param_1 + 0x180);
    *(uint *)(lVar3 + 0xb0) = *(uint *)(lVar1 + 0xb0) | 0x20000000;
    FUN_100ab1816(lVar3 + 8,lVar1 + 8);
    uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x150);
    *(undefined8 *)(lVar3 + 0x158) = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x158);
    *(undefined8 *)(lVar3 + 0x150) = uVar2;
    lVar1 = *(long *)(param_1 + 0x180);
    *(undefined4 *)(lVar3 + 0x160) = *(undefined4 *)(lVar1 + 0x160);
    *(undefined8 *)(lVar3 + 0x180) = *(undefined8 *)(lVar1 + 0x180);
    *(undefined8 *)(lVar3 + 0x178) = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x178);
    *(undefined8 *)(lVar3 + 0x188) = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x188);
    *(undefined8 *)(lVar3 + 400) = *(undefined8 *)(*(long *)(param_1 + 0x180) + 400);
  }
  return lVar3;
}

