// hkpMoppEarlyExitObbVirtualMachine::queryOBBOnTree(hkpMoppEarlyExitObbVirtualMachineQuery const*, unsigned char const*)  Linux 0x1316810

/* hkpMoppEarlyExitObbVirtualMachine::queryOBBOnTree(hkpMoppEarlyExitObbVirtualMachineQuery const*,
   unsigned char const*) */

void __thiscall
hkpMoppEarlyExitObbVirtualMachine::queryOBBOnTree
          (hkpMoppEarlyExitObbVirtualMachine *this,hkpMoppEarlyExitObbVirtualMachineQuery *param_1,
          uchar *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  code *pcVar7;
  undefined4 uVar8;
  hkpMoppEarlyExitObbVirtualMachine hVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  bVar11 = *param_2;
  bVar4 = param_2[1];
  bVar5 = param_2[2];
  bVar6 = param_2[3];
  hVar9 = this[0x50];
LAB_01316853:
  if (hVar9 != (hkpMoppEarlyExitObbVirtualMachine)0x0) {
switchD_0131686f_caseD_0:
    return;
  }
  uVar13 = (ulong)bVar11;
  uVar15 = (ulong)bVar4;
  pbVar16 = param_2;
  uVar19 = (ulong)bVar5;
  uVar20 = (ulong)bVar6;
LAB_0131685a:
  bVar11 = (byte)uVar13;
  iVar10 = (int)uVar13;
  iVar14 = (int)uVar15;
  iVar18 = (int)uVar19;
  iVar12 = (int)uVar20;
  uVar8 = local_48._4_4_;
  switch(uVar13) {
  case 0:
    goto switchD_0131686f_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    iVar10 = iVar10 + *(int *)(param_1 + 0x40);
    iVar14 = iVar14 + *(int *)(param_1 + 0x30) << (bVar11 & 0x1f);
    iVar18 = iVar18 + *(int *)(param_1 + 0x34) << (bVar11 & 0x1f);
    iVar12 = iVar12 + *(int *)(param_1 + 0x38) << (bVar11 & 0x1f);
    local_58 = CONCAT44(iVar18,iVar14);
    bVar11 = 0x10 - (char)iVar10;
    local_48 = CONCAT44(local_48._4_4_,iVar10);
    local_50 = CONCAT44(local_50._4_4_,iVar12);
    local_78 = CONCAT44((*(int *)(this + 0x34) >> (bVar11 & 0x1f)) - iVar18,
                        (*(int *)(this + 0x30) >> (bVar11 & 0x1f)) - iVar14);
    local_70 = CONCAT44(local_70._4_4_,(*(int *)(this + 0x38) >> (bVar11 & 0x1f)) - iVar12);
    local_88 = CONCAT44(((*(int *)(this + 0x24) >> (bVar11 & 0x1f)) + 1) - iVar18,
                        ((*(int *)(this + 0x20) >> (bVar11 & 0x1f)) + 1) - iVar14);
    local_80 = CONCAT44(local_80._4_4_,((*(int *)(this + 0x28) >> (bVar11 & 0x1f)) + 1) - iVar12);
    uVar15 = (ulong)pbVar16[5];
    uVar19 = (ulong)pbVar16[6];
    local_68 = CONCAT44((*(int *)(this + 0x44) >> (bVar11 & 0x1f)) - iVar18,
                        (*(int *)(this + 0x40) >> (bVar11 & 0x1f)) - iVar14);
    uVar20 = (ulong)pbVar16[7];
    uVar13 = (ulong)pbVar16[4];
    pbVar16 = pbVar16 + 4;
    local_60 = CONCAT44((*(int *)(this + 0x4c) >> (bVar11 & 0x1f)) + 1,
                        (*(int *)(this + 0x48) >> (bVar11 & 0x1f)) - iVar12);
    local_48 = CONCAT44(*(undefined4 *)(param_1 + 0x44),iVar10);
    local_50 = CONCAT44(*(undefined4 *)(param_1 + 0x3c),iVar12);
    param_1 = (hkpMoppEarlyExitObbVirtualMachineQuery *)&local_88;
    goto LAB_0131685a;
  case 5:
    param_2 = pbVar16 + uVar15 + 2;
    break;
  case 6:
    param_2 = pbVar16 + (long)(iVar14 * 0x100 + iVar18) + 3;
    break;
  case 7:
    param_2 = pbVar16 + (ulong)(uint)(iVar14 * 0x10000 + iVar18 * 0x100 + iVar12) + 4;
    break;
  case 8:
    param_2 = pbVar16 + (ulong)(iVar14 * 0x1000000 +
                               iVar18 * 0x10000 + iVar12 * 0x100 + (uint)pbVar16[4]) + 5;
    break;
  case 9:
    if (param_1 != (hkpMoppEarlyExitObbVirtualMachineQuery *)&local_88) {
      local_88 = *(undefined8 *)param_1;
      local_80 = *(undefined8 *)(param_1 + 8);
      local_78 = *(undefined8 *)(param_1 + 0x10);
      local_70 = *(undefined8 *)(param_1 + 0x18);
      local_68 = *(undefined8 *)(param_1 + 0x20);
      local_60 = *(undefined8 *)(param_1 + 0x28);
      local_58 = *(undefined8 *)(param_1 + 0x30);
      local_50 = *(undefined8 *)(param_1 + 0x38);
      local_48 = *(undefined8 *)(param_1 + 0x40);
    }
    local_50 = CONCAT44(local_50._4_4_ + iVar14,(undefined4)local_50);
    pbVar17 = pbVar16 + 4;
    pbVar1 = pbVar16 + 5;
    pbVar16 = pbVar16 + 2;
    uVar13 = uVar19;
    uVar15 = uVar20;
    param_1 = (hkpMoppEarlyExitObbVirtualMachineQuery *)&local_88;
    uVar19 = (ulong)*pbVar17;
    uVar20 = (ulong)*pbVar1;
    goto LAB_0131685a;
  case 10:
    if (param_1 != (hkpMoppEarlyExitObbVirtualMachineQuery *)&local_88) {
      local_88 = *(undefined8 *)param_1;
      local_80 = *(undefined8 *)(param_1 + 8);
      local_78 = *(undefined8 *)(param_1 + 0x10);
      local_70 = *(undefined8 *)(param_1 + 0x18);
      local_68 = *(undefined8 *)(param_1 + 0x20);
      local_60 = *(undefined8 *)(param_1 + 0x28);
      local_58 = *(undefined8 *)(param_1 + 0x30);
      local_50 = *(undefined8 *)(param_1 + 0x38);
      local_48 = *(undefined8 *)(param_1 + 0x40);
    }
    pbVar17 = pbVar16 + 5;
    local_50 = CONCAT44(local_50._4_4_ + iVar14 * 0x100 + iVar18,(undefined4)local_50);
    pbVar1 = pbVar16 + 4;
    pbVar2 = pbVar16 + 6;
    pbVar16 = pbVar16 + 3;
    uVar13 = uVar20;
    uVar15 = (ulong)*pbVar1;
    param_1 = (hkpMoppEarlyExitObbVirtualMachineQuery *)&local_88;
    uVar19 = (ulong)*pbVar17;
    uVar20 = (ulong)*pbVar2;
    goto LAB_0131685a;
  case 0xb:
    if (param_1 != (hkpMoppEarlyExitObbVirtualMachineQuery *)&local_88) {
      local_88 = *(undefined8 *)param_1;
      local_80 = *(undefined8 *)(param_1 + 8);
      local_78 = *(undefined8 *)(param_1 + 0x10);
      local_70 = *(undefined8 *)(param_1 + 0x18);
      local_68 = *(undefined8 *)(param_1 + 0x20);
      local_60 = *(undefined8 *)(param_1 + 0x28);
      local_58 = *(undefined8 *)(param_1 + 0x30);
      local_50 = *(undefined8 *)(param_1 + 0x38);
      local_48 = *(undefined8 *)(param_1 + 0x40);
    }
    pbVar17 = pbVar16 + 5;
    local_50 = CONCAT44(iVar12 * 0x100 + iVar18 * 0x10000 + iVar14 * 0x1000000 + (uint)pbVar16[4],
                        (undefined4)local_50);
    pbVar1 = pbVar16 + 6;
    pbVar2 = pbVar16 + 7;
    pbVar3 = pbVar16 + 8;
    pbVar16 = pbVar16 + 5;
    uVar13 = (ulong)*pbVar17;
    uVar15 = (ulong)*pbVar1;
    param_1 = (hkpMoppEarlyExitObbVirtualMachineQuery *)&local_88;
    uVar19 = (ulong)*pbVar2;
    uVar20 = (ulong)*pbVar3;
    goto LAB_0131685a;
  default:
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  case 0x10:
  case 0x11:
  case 0x12:
    if (*(int *)(param_1 + (uVar13 - 0x10) * 4) <= iVar18) goto LAB_01316ae8;
    param_2 = pbVar16 + uVar20 + 4;
    if (iVar14 <= *(int *)(param_1 + (uVar13 - 0x10) * 4 + 0x10)) break;
    goto LAB_01316bf8;
  case 0x13:
    iVar10 = *(int *)(param_1 + 0x24);
    goto LAB_01316b97;
  case 0x14:
    iVar10 = 0xff - *(int *)(param_1 + 0x28);
    goto LAB_01316b67;
  case 0x15:
    iVar10 = *(int *)(param_1 + 0x20);
LAB_01316b97:
    iVar18 = iVar18 * 2;
    iVar14 = iVar14 * 2;
    iVar10 = iVar10 + *(int *)(param_1 + 0x28);
    iVar12 = *(int *)(param_1 + 0x2c) + 1 + (*(int *)(param_1 + 0x2c) >> 1);
LAB_01316a85:
    if (iVar10 + iVar12 <= iVar18) {
LAB_01316ae8:
      pbVar17 = pbVar16 + 6;
      pbVar1 = pbVar16 + 7;
      uVar13 = (ulong)pbVar16[4];
      uVar15 = (ulong)pbVar16[5];
      pbVar16 = pbVar16 + 4;
      uVar19 = (ulong)*pbVar17;
      uVar20 = (ulong)*pbVar1;
      goto LAB_0131685a;
    }
LAB_01316a92:
    param_2 = pbVar16 + uVar20 + 4;
    if (iVar10 < iVar14 + iVar12) {
LAB_01316bf8:
      pbVar16 = param_2 + -uVar20;
      goto LAB_01316bfe;
    }
    break;
  case 0x16:
    iVar10 = *(int *)(param_1 + 0x28);
    goto LAB_01316b4a;
  case 0x17:
    iVar10 = *(int *)(param_1 + 0x20);
LAB_01316b67:
    iVar18 = iVar18 * 2;
    iVar14 = iVar14 * 2;
    iVar10 = iVar10 + *(int *)(param_1 + 0x24);
    iVar12 = *(int *)(param_1 + 0x2c) + 1 + (*(int *)(param_1 + 0x2c) >> 1);
    goto LAB_01316a85;
  case 0x18:
    iVar10 = *(int *)(param_1 + 0x24);
LAB_01316b4a:
    iVar18 = iVar18 * 2;
    iVar14 = iVar14 * 2;
    iVar10 = (0xff - iVar10) + *(int *)(param_1 + 0x20);
    iVar12 = *(int *)(param_1 + 0x2c) + 1 + (*(int *)(param_1 + 0x2c) >> 1);
    goto LAB_01316a85;
  case 0x19:
    iVar14 = iVar14 * 3;
    iVar18 = iVar18 * 3;
    iVar12 = *(int *)(param_1 + 0x2c) << 2;
    iVar10 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x28);
    goto LAB_01316a85;
  case 0x1a:
    iVar10 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24);
    goto LAB_01316a77;
  case 0x1b:
    iVar14 = iVar14 * 3;
    iVar12 = *(int *)(param_1 + 0x2c) * 4;
    iVar10 = (0xff - *(int *)(param_1 + 0x24)) + *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28)
    ;
    if (iVar10 + iVar12 <= iVar18 * 3) goto LAB_01316ae8;
    goto LAB_01316a92;
  case 0x1c:
    iVar10 = (0xff - *(int *)(param_1 + 0x24)) + *(int *)(param_1 + 0x20);
LAB_01316a77:
    iVar18 = iVar18 * 3;
    iVar14 = iVar14 * 3;
    iVar10 = iVar10 + (0xff - *(int *)(param_1 + 0x28));
    iVar12 = *(int *)(param_1 + 0x2c) << 2;
    goto LAB_01316a85;
  case 0x20:
  case 0x21:
  case 0x22:
    if (*(int *)(param_1 + (uVar13 - 0x20) * 4) <= iVar14) {
      pbVar17 = pbVar16 + 5;
      pbVar1 = pbVar16 + 6;
      uVar13 = uVar20;
      uVar15 = (ulong)pbVar16[4];
      pbVar16 = pbVar16 + 3;
      uVar19 = (ulong)*pbVar17;
      uVar20 = (ulong)*pbVar1;
      goto LAB_0131685a;
    }
    param_2 = pbVar16 + 3 + uVar19;
    if (*(int *)(param_1 + (uVar13 - 0x20) * 4 + 0x10) <= iVar14) {
      pbVar16 = param_2 + -uVar19;
      goto LAB_01316bfe;
    }
    break;
  case 0x23:
  case 0x24:
  case 0x25:
    uVar15 = (ulong)(iVar12 * 0x100 + (uint)pbVar16[4]);
    if (iVar18 < *(int *)(param_1 + (uVar13 - 0x23) * 4)) {
      param_2 = pbVar16 + (ulong)CONCAT11(pbVar16[5],pbVar16[6]) + 7;
      if (*(int *)(param_1 + (uVar13 - 0x23) * 4 + 0x10) < iVar14) goto code_r0x01316f3b;
    }
    else {
      param_2 = pbVar16 + uVar15 + 7;
    }
    break;
  case 0x26:
  case 0x27:
  case 0x28:
    if (iVar18 <= *(int *)(param_1 + (uVar13 - 0x26) * 4 + 0x10)) {
      return;
    }
    if (*(int *)(param_1 + (uVar13 - 0x26) * 4) < iVar14) {
      return;
    }
    pbVar17 = pbVar16 + 5;
    pbVar1 = pbVar16 + 6;
    uVar13 = uVar20;
    uVar15 = (ulong)pbVar16[4];
    pbVar16 = pbVar16 + 3;
    uVar19 = (ulong)*pbVar17;
    uVar20 = (ulong)*pbVar1;
    goto LAB_0131685a;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if ((int)((uint)pbVar16[5] * 0x100 + (uint)pbVar16[4] * 0x10000 + (uint)pbVar16[6]) <
        *(int *)(this + uVar13 * 4 + -0x74)) {
      return;
    }
    if (*(int *)(this + uVar13 * 4 + -0x84) < iVar14 * 0x10000 + iVar18 * 0x100 + iVar12) {
      return;
    }
    pbVar17 = pbVar16 + 9;
    pbVar1 = pbVar16 + 10;
    uVar13 = (ulong)pbVar16[7];
    uVar15 = (ulong)pbVar16[8];
    pbVar16 = pbVar16 + 7;
    uVar19 = (ulong)*pbVar17;
    uVar20 = (ulong)*pbVar1;
    goto LAB_0131685a;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
    this[0x50] = (hkpMoppEarlyExitObbVirtualMachine)0x1;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar17 = pbVar16 + 2;
    *(int *)((long)&local_48 + (ulong)(iVar10 - 0x60) * 4 + 4) = iVar14;
    goto LAB_013168a0;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    pbVar17 = pbVar16 + 3;
    *(int *)((long)&local_48 + (ulong)(iVar10 - 100) * 4 + 4) = iVar14 * 0x100 + iVar18;
    goto LAB_013168a0;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    pbVar17 = pbVar16 + 5;
    *(uint *)((long)&local_48 + (ulong)(iVar10 - 0x68) * 4 + 4) =
         iVar12 * 0x100 + iVar18 * 0x10000 + iVar14 * 0x1000000 + (uint)pbVar16[4];
LAB_013168a0:
    if (param_1 != (hkpMoppEarlyExitObbVirtualMachineQuery *)&local_88) {
      local_88 = *(undefined8 *)param_1;
      local_80 = *(undefined8 *)(param_1 + 8);
      local_78 = *(undefined8 *)(param_1 + 0x10);
      local_70 = *(undefined8 *)(param_1 + 0x18);
      local_68 = *(undefined8 *)(param_1 + 0x20);
      local_60 = *(undefined8 *)(param_1 + 0x28);
      local_58 = *(undefined8 *)(param_1 + 0x30);
      local_50 = *(undefined8 *)(param_1 + 0x38);
      local_48 = *(undefined8 *)(param_1 + 0x40);
    }
    local_48 = CONCAT44(uVar8,(undefined4)local_48);
    uVar13 = (ulong)*pbVar17;
    uVar15 = (ulong)pbVar17[1];
    pbVar16 = pbVar17;
    param_1 = (hkpMoppEarlyExitObbVirtualMachineQuery *)&local_88;
    uVar19 = (ulong)pbVar17[2];
    uVar20 = (ulong)pbVar17[3];
    goto LAB_0131685a;
  }
  uVar13 = (ulong)*param_2;
  uVar15 = (ulong)param_2[1];
  pbVar16 = param_2;
  uVar19 = (ulong)param_2[2];
  uVar20 = (ulong)param_2[3];
  goto LAB_0131685a;
code_r0x01316f3b:
  pbVar16 = param_2 + (uVar15 - CONCAT11(pbVar16[5],pbVar16[6]));
LAB_01316bfe:
  queryOBBOnTree(this,param_1,pbVar16);
  bVar11 = *param_2;
  bVar4 = param_2[1];
  bVar5 = param_2[2];
  bVar6 = param_2[3];
  hVar9 = this[0x50];
  goto LAB_01316853;
}

