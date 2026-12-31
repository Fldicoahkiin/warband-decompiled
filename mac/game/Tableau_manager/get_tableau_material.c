// Tableau_manager::get_tableau_material(int const&, int const&)  macOS 0x10095ea66

long FUN_10095ea66(long param_1,undefined4 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  if (DAT_1014651e8 < 0x3c) {
    iVar5 = (uint)(DAT_1014651e8 < 0x19) * 2 + 2;
    iVar3 = *(int *)(param_1 + 0xa0) / iVar5;
    iVar5 = *(int *)(param_1 + 0xa4) / iVar5;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa0);
    iVar5 = *(int *)(param_1 + 0xa4);
  }
  *(int *)(param_1 + 0xa8) = iVar3;
  *(int *)(param_1 + 0xac) = iVar5;
  lVar4 = FUN_100a5d5c0(iVar3,iVar5,0x15,1);
  *(undefined4 *)(lVar4 + 0x1a0) = 0;
  *(undefined4 *)(lVar4 + 0x19c) = *param_2;
  *(undefined4 *)(*(long *)(lVar4 + 0x170) + 0x10c) = 0;
  lVar1 = *(long *)(param_1 + 0x180);
  if (lVar1 != 0) {
    *(undefined8 *)(lVar4 + 0x168) = *(undefined8 *)(lVar1 + 0x168);
    FUN_100ab1816(lVar4 + 0xb8,lVar1 + 0xb8);
    lVar1 = *(long *)(param_1 + 0x180);
    *(uint *)(lVar4 + 0xb0) = *(uint *)(lVar1 + 0xb0) | 0x20000000;
    FUN_100ab1816(lVar4 + 8,lVar1 + 8);
    uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x150);
    *(undefined8 *)(lVar4 + 0x158) = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x158);
    *(undefined8 *)(lVar4 + 0x150) = uVar2;
    lVar1 = *(long *)(param_1 + 0x180);
    *(undefined4 *)(lVar4 + 0x160) = *(undefined4 *)(lVar1 + 0x160);
    *(undefined8 *)(lVar4 + 0x180) = *(undefined8 *)(lVar1 + 0x180);
    *(undefined8 *)(lVar4 + 0x178) = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x178);
    *(undefined8 *)(lVar4 + 0x188) = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x188);
    *(undefined8 *)(lVar4 + 400) = *(undefined8 *)(*(long *)(param_1 + 0x180) + 400);
  }
  return lVar4;
}

