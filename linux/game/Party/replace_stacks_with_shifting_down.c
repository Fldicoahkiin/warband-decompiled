// Party::replace_stacks_with_shifting_down(int, int)  Linux 0xe6c780

/* Party::replace_stacks_with_shifting_down(int, int) */

void __thiscall Party::replace_stacks_with_shifting_down(Party *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  lVar10 = *(long *)(this + 0x260);
  puVar11 = (undefined8 *)((long)param_2 * 0x20 + lVar10);
  uVar3 = *(undefined4 *)puVar11;
  uVar4 = *(undefined4 *)((long)puVar11 + 4);
  uVar5 = *(undefined4 *)(puVar11 + 1);
  uVar6 = *(undefined4 *)((long)puVar11 + 0xc);
  uVar7 = *(undefined4 *)(puVar11 + 2);
  uVar8 = *(undefined4 *)((long)puVar11 + 0x14);
  uVar2 = *(undefined4 *)(puVar11 + 3);
  uVar9 = *(undefined4 *)((long)puVar11 + 0x1c);
  if (param_1 < param_2) {
    do {
      puVar12 = puVar11 + -4;
      *puVar11 = puVar11[-4];
      puVar11[1] = puVar11[-3];
      puVar11[2] = puVar11[-2];
      puVar11[3] = puVar11[-1];
      puVar11 = puVar12;
    } while (puVar12 !=
             (undefined8 *)
             (lVar10 + -0x20 + ((long)param_2 - (ulong)(uint)(param_2 + ~param_1)) * 0x20));
  }
  puVar1 = (undefined4 *)(lVar10 + (long)param_1 * 0x20);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  puVar1[6] = uVar2;
  puVar1[2] = uVar5;
  puVar1[3] = uVar6;
  puVar1[4] = uVar7;
  puVar1[5] = uVar8;
  puVar1[7] = uVar9;
  return;
}

