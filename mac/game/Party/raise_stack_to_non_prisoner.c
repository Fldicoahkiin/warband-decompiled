// Party::raise_stack_to_non_prisoner(int)  macOS 0x100912eaa

void FUN_100912eaa(long param_1,int param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = *(long *)(param_1 + 0x260);
  lVar6 = (long)param_2 * 0x20;
  if ((((*(uint *)(lVar7 + 8 + lVar6) & 1) == 0) && (0 < param_2)) &&
     ((*(byte *)(lVar7 + -0x18 + lVar6) & 1) != 0)) {
    lVar8 = (long)param_2 + 1;
    do {
      uVar2 = *(undefined8 *)(lVar7 + -8 + lVar6);
      uVar3 = *(undefined8 *)(lVar7 + -0x10 + lVar6);
      uVar4 = *(undefined8 *)(lVar7 + -0x20 + lVar6);
      uVar5 = *(undefined8 *)(lVar7 + -0x18 + lVar6);
      *(undefined8 *)(lVar7 + -8 + lVar6) = *(undefined8 *)(lVar7 + 0x18 + lVar6);
      *(undefined8 *)(lVar7 + -0x10 + lVar6) = *(undefined8 *)(lVar7 + 0x10 + lVar6);
      *(undefined8 *)(lVar7 + -0x18 + lVar6) = *(undefined8 *)(lVar7 + 8 + lVar6);
      *(undefined8 *)(lVar7 + -0x20 + lVar6) = *(undefined8 *)(lVar7 + lVar6);
      lVar7 = *(long *)(param_1 + 0x260);
      *(undefined8 *)(lVar7 + 0x18 + lVar6) = uVar2;
      *(undefined8 *)(lVar7 + 0x10 + lVar6) = uVar3;
      *(undefined8 *)(lVar7 + 8 + lVar6) = uVar5;
      *(undefined8 *)(lVar7 + lVar6) = uVar4;
      lVar8 = lVar8 + -1;
      if (lVar8 < 2) break;
      lVar7 = *(long *)(param_1 + 0x260);
      pbVar1 = (byte *)(lVar7 + -0x38 + lVar6);
      lVar6 = lVar6 + -0x20;
    } while ((*pbVar1 & 1) != 0);
  }
  *(undefined1 *)(param_1 + 0x288) = 1;
  return;
}

