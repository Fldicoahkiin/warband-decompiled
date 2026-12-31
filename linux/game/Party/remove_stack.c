// Party::remove_stack(int, int (*) [32][32])  Linux 0xe78af0

/* Party::remove_stack(int, int (*) [32][32]) */

undefined8 * Party::remove_stack(int param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long in_RCX;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int in_EDX;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined4 in_register_0000003c;
  undefined8 *puVar13;
  
  puVar13 = (undefined8 *)CONCAT44(in_register_0000003c,param_1);
  lVar8 = (long)in_EDX;
  lVar9 = *(long *)(param_2 + 0x98);
  puVar10 = (undefined8 *)(lVar8 * 0x20 + lVar9);
  *puVar13 = *puVar10;
  puVar13[1] = puVar10[1];
  puVar13[2] = puVar10[2];
  puVar13[3] = puVar10[3];
  iVar3 = param_2[0x9e];
  iVar1 = iVar3 + -1;
  if (in_EDX < iVar1) {
    do {
      puVar11 = puVar10 + 4;
      *puVar10 = puVar10[4];
      puVar10[2] = puVar10[6];
      puVar10[1] = puVar10[5];
      puVar10[3] = puVar10[7];
      puVar10 = puVar11;
    } while (puVar11 !=
             (undefined8 *)((lVar8 + 1 + (ulong)(uint)((iVar3 + -2) - in_EDX)) * 0x20 + lVar9));
  }
  lVar2 = *(long *)(param_2 + 0x9a);
  puVar4 = (undefined4 *)((long)iVar1 * 0x20 + lVar9);
  puVar4[1] = 0xffffffff;
  *puVar4 = 0;
  iVar3 = 0x20;
  if (0x1f < iVar1) {
    iVar3 = iVar1;
  }
  uVar5 = (ulong)iVar3;
  uVar12 = lVar2 - lVar9 >> 5;
  if (uVar12 < uVar5) {
    std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
              ((vector<Party_stack,std::allocator<Party_stack>> *)(param_2 + 0x98),uVar5 - uVar12);
  }
  else if (uVar5 < uVar12) {
    *(ulong *)(param_2 + 0x9a) = lVar9 + uVar5 * 0x20;
  }
  param_2[0x9e] = iVar1;
  *(undefined1 *)(param_2 + 0xa2) = 1;
  if (((in_RCX != 0) && (in_EDX < 0x1f)) && (in_EDX < iVar1)) {
    lVar9 = (lVar8 + 1) * -0x80;
    puVar4 = (undefined4 *)(in_RCX + (lVar8 + 1) * 0x80);
    do {
      in_EDX = in_EDX + 1;
      puVar6 = puVar4;
      do {
        puVar7 = puVar6 + 1;
        *(undefined4 *)((long)puVar4 + (long)puVar6 + (-0x80 - in_RCX) + lVar9) = *puVar6;
        puVar6 = puVar7;
      } while (puVar7 != puVar4 + 0x20);
      lVar9 = lVar9 + -0x80;
    } while ((in_EDX < param_2[0x9e]) && (puVar4 = puVar7, in_EDX < 0x1f));
  }
  return puVar13;
}

