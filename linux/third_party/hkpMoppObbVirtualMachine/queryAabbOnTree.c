// hkpMoppObbVirtualMachine::queryAabbOnTree(hkpMoppObbVirtualMachineQuery const*, unsigned char const*, int)  Linux 0x12d7740

/* hkpMoppObbVirtualMachine::queryAabbOnTree(hkpMoppObbVirtualMachineQuery const*, unsigned char
   const*, int) */

void __thiscall
hkpMoppObbVirtualMachine::queryAabbOnTree
          (hkpMoppObbVirtualMachine *this,hkpMoppObbVirtualMachineQuery *param_1,uchar *param_2,
          int param_3)

{
  long *plVar1;
  code *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_0487d570 == '\0') {
    hkpCheckKeycode();
    hkpProcessFlyingColors(&DAT_0487d570);
    if (DAT_0487d570 == '\0') {
      return;
    }
  }
  uVar5 = (uint)*param_2;
  uVar13 = (ulong)param_2[1];
  uVar15 = (ulong)param_2[2];
  uVar16 = (ulong)param_2[3];
  uVar9 = (ulong)*param_2;
LAB_012d7787:
  bVar7 = (byte)uVar5;
  if (0x70 < bVar7) {
switchD_012d7798_caseD_e:
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar12 = (int)uVar13;
  uVar4 = (uint)uVar15;
  iVar14 = (int)uVar16;
  uVar3 = local_48._4_4_;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar9) {
  case 0:
    goto switchD_012d7798_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    iVar6 = uVar5 + *(int *)(param_1 + 0x30);
    iVar12 = iVar12 + *(int *)(param_1 + 0x20) << (bVar7 & 0x1f);
    iVar8 = uVar4 + *(int *)(param_1 + 0x24) << (bVar7 & 0x1f);
    iVar14 = iVar14 + *(int *)(param_1 + 0x28) << (bVar7 & 0x1f);
    local_58 = CONCAT44(iVar8,iVar12);
    bVar7 = 0x10 - (char)iVar6;
    local_48 = CONCAT44(local_48._4_4_,iVar6);
    local_50 = CONCAT44(local_50._4_4_,iVar14);
    local_68 = CONCAT44((*(int *)(this + 0x34) >> (bVar7 & 0x1f)) - iVar8,
                        (*(int *)(this + 0x30) >> (bVar7 & 0x1f)) - iVar12);
    local_60 = CONCAT44(local_60._4_4_,(*(int *)(this + 0x38) >> (bVar7 & 0x1f)) - iVar14);
    local_78 = CONCAT44((*(int *)(this + 0x24) >> (bVar7 & 0x1f)) + (1 - iVar8),
                        (*(int *)(this + 0x20) >> (bVar7 & 0x1f)) + (1 - iVar12));
    local_70 = CONCAT44(local_70._4_4_,(*(int *)(this + 0x28) >> (bVar7 & 0x1f)) + (1 - iVar14));
    local_48 = CONCAT44(*(undefined4 *)(param_1 + 0x34),iVar6);
    local_50 = CONCAT44(*(undefined4 *)(param_1 + 0x2c),iVar14);
    uVar5 = (uint)param_2[4];
    uVar13 = (ulong)param_2[5];
    uVar15 = (ulong)param_2[6];
    uVar16 = (ulong)param_2[7];
    param_2 = param_2 + 4;
    uVar9 = (ulong)uVar5;
    param_1 = (hkpMoppObbVirtualMachineQuery *)&local_78;
    goto LAB_012d7787;
  case 5:
    pbVar11 = param_2 + uVar13 + 2;
    goto LAB_012d7970;
  case 6:
    pbVar11 = param_2 + (long)(int)(iVar12 * 0x100 + uVar4) + 3;
    goto LAB_012d7970;
  case 7:
    pbVar11 = param_2 + (ulong)(iVar12 * 0x10000 + uVar4 * 0x100 + iVar14) + 4;
    goto LAB_012d7970;
  case 8:
    pbVar11 = param_2 + (ulong)(iVar12 * 0x1000000 +
                               uVar4 * 0x10000 + iVar14 * 0x100 + (uint)param_2[4]) + 5;
    goto LAB_012d7970;
  case 9:
    if (param_1 != (hkpMoppObbVirtualMachineQuery *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      local_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      local_60 = *(undefined8 *)(param_1 + 0x18);
      local_58 = *(undefined8 *)(param_1 + 0x20);
      local_50 = *(undefined8 *)(param_1 + 0x28);
      local_48 = *(undefined8 *)(param_1 + 0x30);
      local_40 = *(undefined8 *)(param_1 + 0x38);
    }
    local_50 = CONCAT44(local_50._4_4_ + iVar12,(undefined4)local_50);
    uVar5 = (uint)param_2[2];
    uVar13 = (ulong)param_2[3];
    uVar15 = (ulong)param_2[4];
    uVar16 = (ulong)param_2[5];
    param_2 = param_2 + 2;
    uVar9 = (ulong)uVar5;
    param_1 = (hkpMoppObbVirtualMachineQuery *)&local_78;
    goto LAB_012d7787;
  case 10:
    if (param_1 != (hkpMoppObbVirtualMachineQuery *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      local_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      local_60 = *(undefined8 *)(param_1 + 0x18);
      local_58 = *(undefined8 *)(param_1 + 0x20);
      local_50 = *(undefined8 *)(param_1 + 0x28);
      local_48 = *(undefined8 *)(param_1 + 0x30);
      local_40 = *(undefined8 *)(param_1 + 0x38);
    }
    local_50 = CONCAT44(local_50._4_4_ + iVar12 * 0x100 + uVar4,(undefined4)local_50);
    uVar5 = (uint)param_2[3];
    uVar13 = (ulong)param_2[4];
    uVar15 = (ulong)param_2[5];
    uVar16 = (ulong)param_2[6];
    param_2 = param_2 + 3;
    uVar9 = (ulong)uVar5;
    param_1 = (hkpMoppObbVirtualMachineQuery *)&local_78;
    goto LAB_012d7787;
  case 0xb:
    if (param_1 != (hkpMoppObbVirtualMachineQuery *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      local_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      local_60 = *(undefined8 *)(param_1 + 0x18);
      local_58 = *(undefined8 *)(param_1 + 0x20);
      local_50 = *(undefined8 *)(param_1 + 0x28);
      local_48 = *(undefined8 *)(param_1 + 0x30);
      local_40 = *(undefined8 *)(param_1 + 0x38);
    }
    local_50 = CONCAT44(iVar14 * 0x100 + uVar4 * 0x10000 + iVar12 * 0x1000000 + (uint)param_2[4],
                        (undefined4)local_50);
    uVar5 = (uint)param_2[5];
    uVar13 = (ulong)param_2[6];
    uVar15 = (ulong)param_2[7];
    uVar16 = (ulong)param_2[8];
    param_2 = param_2 + 5;
    uVar9 = (ulong)uVar5;
    param_1 = (hkpMoppObbVirtualMachineQuery *)&local_78;
    goto LAB_012d7787;
  case 0xc:
    param_3 = (iVar12 << 8 | uVar4) << 9;
    goto LAB_012d795d;
  case 0xd:
    uVar5 = (uint)param_2[5];
    uVar13 = (ulong)param_2[6];
    uVar15 = (ulong)param_2[7];
    uVar16 = (ulong)param_2[8];
    param_2 = param_2 + 5;
    uVar9 = (ulong)uVar5;
    goto LAB_012d7787;
  case 0xe:
  case 0xf:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    goto switchD_012d7798_caseD_e;
  case 0x10:
  case 0x11:
  case 0x12:
    if ((int)uVar4 < *(int *)(param_1 + (uVar9 - 0x10) * 4)) {
      pbVar11 = param_2 + 4 + uVar16;
      if (iVar12 <= *(int *)(param_1 + (uVar9 - 0x10) * 4 + 0x10)) goto LAB_012d7970;
      pbVar10 = pbVar11 + -uVar16;
LAB_012d7eec:
      queryAabbOnTree(this,param_1,pbVar10,param_3);
      goto LAB_012d7fe6;
    }
    if (iVar12 <= *(int *)(param_1 + (uVar9 - 0x10) * 4 + 0x10)) {
      return;
    }
    uVar5 = (uint)param_2[4];
    uVar13 = (ulong)param_2[5];
    uVar15 = (ulong)param_2[6];
    uVar16 = (ulong)param_2[7];
    uVar9 = (ulong)uVar5;
    param_2 = param_2 + 4;
    goto LAB_012d7787;
  case 0x13:
    iVar12 = iVar12 * 2;
    iVar14 = uVar4 * 2;
    iVar6 = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18);
    iVar8 = *(int *)(param_1 + 4) + *(int *)(param_1 + 8);
    break;
  case 0x14:
    iVar12 = iVar12 * 2 + -0xff;
    iVar14 = uVar4 * 2 + -0xff;
    iVar6 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 8);
    iVar8 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x18);
    break;
  case 0x15:
    iVar12 = iVar12 * 2;
    iVar14 = uVar4 * 2;
    iVar6 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x18);
    iVar8 = *(int *)param_1 + *(int *)(param_1 + 8);
    break;
  case 0x16:
    iVar12 = iVar12 * 2 + -0xff;
    iVar14 = uVar4 * 2 + -0xff;
    iVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
    iVar8 = *(int *)param_1 - *(int *)(param_1 + 0x18);
    break;
  case 0x17:
    iVar12 = iVar12 * 2;
    iVar14 = uVar4 * 2;
    iVar6 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14);
    iVar8 = *(int *)param_1 + *(int *)(param_1 + 4);
    break;
  case 0x18:
    iVar12 = iVar12 * 2 + -0xff;
    iVar14 = uVar4 * 2 + -0xff;
    iVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 4);
    iVar8 = *(int *)param_1 - *(int *)(param_1 + 0x14);
    break;
  case 0x19:
    iVar12 = iVar12 * 3;
    iVar14 = uVar4 * 3;
    iVar6 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18);
    iVar8 = *(int *)param_1 + *(int *)(param_1 + 4) + *(int *)(param_1 + 8);
    break;
  case 0x1a:
    iVar12 = iVar12 * 3 + -0xff;
    iVar14 = uVar4 * 3 + -0xff;
    iVar6 = (*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14)) - *(int *)(param_1 + 8);
    iVar8 = (*(int *)param_1 + *(int *)(param_1 + 4)) - *(int *)(param_1 + 0x18);
    break;
  case 0x1b:
    iVar12 = iVar12 * 3 + -0xff;
    iVar14 = uVar4 * 3 + -0xff;
    iVar6 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 4)) + *(int *)(param_1 + 0x18);
    iVar8 = (*(int *)param_1 - *(int *)(param_1 + 0x14)) + *(int *)(param_1 + 8);
    break;
  case 0x1c:
    iVar12 = iVar12 * 3 + -0x1fe;
    iVar14 = uVar4 * 3 + -0x1fe;
    iVar6 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 4)) - *(int *)(param_1 + 8);
    iVar8 = (*(int *)param_1 - *(int *)(param_1 + 0x14)) - *(int *)(param_1 + 0x18);
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    if (iVar12 < *(int *)(param_1 + (uVar9 - 0x20) * 4)) {
      pbVar11 = param_2 + 3 + uVar15;
      if (*(int *)(param_1 + (uVar9 - 0x20) * 4 + 0x10) <= iVar12) {
        pbVar10 = pbVar11 + -uVar15;
        goto LAB_012d7eec;
      }
      goto LAB_012d7970;
    }
    uVar5 = (uint)(byte)uVar16;
    uVar13 = (ulong)param_2[4];
    uVar15 = (ulong)param_2[5];
    uVar9 = (ulong)uVar5;
    uVar16 = (ulong)param_2[6];
    param_2 = param_2 + 3;
    goto LAB_012d7787;
  case 0x23:
  case 0x24:
  case 0x25:
    uVar13 = (ulong)(iVar14 * 0x100 + (uint)param_2[4]);
    if ((int)uVar4 < *(int *)(param_1 + (uVar9 - 0x23) * 4)) {
      pbVar11 = param_2 + (ulong)CONCAT11(param_2[5],param_2[6]) + 7;
      if (*(int *)(param_1 + (uVar9 - 0x23) * 4 + 0x10) < iVar12) {
        pbVar10 = pbVar11 + (uVar13 - CONCAT11(param_2[5],param_2[6]));
        goto LAB_012d7eec;
      }
    }
    else {
      if (iVar12 <= *(int *)(param_1 + (uVar9 - 0x23) * 4 + 0x10)) {
        return;
      }
      pbVar11 = param_2 + uVar13 + 7;
    }
    goto LAB_012d7970;
  case 0x26:
  case 0x27:
  case 0x28:
    if ((int)uVar4 <= *(int *)(param_1 + (uVar9 - 0x26) * 4 + 0x10)) {
      return;
    }
    if (*(int *)(param_1 + (uVar9 - 0x26) * 4) < iVar12) {
      return;
    }
    uVar5 = (uint)(byte)uVar16;
    uVar13 = (ulong)param_2[4];
    uVar15 = (ulong)param_2[5];
    uVar9 = (ulong)uVar5;
    uVar16 = (ulong)param_2[6];
    param_2 = param_2 + 3;
    goto LAB_012d7787;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if ((int)((uint)param_2[5] * 0x100 + (uint)param_2[4] * 0x10000 + (uint)param_2[6]) <
        *(int *)(this + uVar9 * 4 + -0x74)) {
      return;
    }
    if (*(int *)(this + uVar9 * 4 + -0x84) < (int)(iVar12 * 0x10000 + uVar4 * 0x100 + iVar14)) {
      return;
    }
    uVar5 = (uint)param_2[7];
    uVar13 = (ulong)param_2[8];
    uVar15 = (ulong)param_2[9];
    uVar16 = (ulong)param_2[10];
    uVar9 = (ulong)uVar5;
    param_2 = param_2 + 7;
    goto LAB_012d7787;
  default:
    uVar13 = (ulong)(uVar5 - 0x30);
  case 0x50:
    goto switchD_012d7798_caseD_50;
  case 0x51:
    uVar13 = (ulong)(iVar12 * 0x100 + uVar4);
    goto switchD_012d7798_caseD_50;
  case 0x52:
    uVar13 = (ulong)(iVar12 * 0x10000 + uVar4 * 0x100 + iVar14);
    goto switchD_012d7798_caseD_50;
  case 0x53:
    uVar13 = (ulong)((uint)param_2[4] + uVar4 * 0x10000 + iVar12 * 0x1000000 + iVar14 * 0x100);
switchD_012d7798_caseD_50:
    plVar1 = *(long **)this;
    iVar12 = *(int *)(param_1 + 0x2c);
    uVar5 = *(uint *)(this + 0x48);
    uVar4 = *(uint *)(plVar1 + 1);
    if (uVar4 == (*(uint *)((long)plVar1 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar1,4);
      uVar4 = *(uint *)(plVar1 + 1);
    }
    *(uint *)(plVar1 + 1) = uVar4 + 1;
    *(uint *)(*plVar1 + (long)(int)uVar4 * 4) = (param_3 >> 9) << 8 & uVar5 | (int)uVar13 + iVar12;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar11 = param_2 + 2;
    *(int *)((long)&local_48 + (ulong)(uVar5 - 0x60) * 4 + 4) = iVar12;
    goto LAB_012d7883;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    pbVar11 = param_2 + 3;
    *(uint *)((long)&local_48 + (ulong)(uVar5 - 100) * 4 + 4) = iVar12 * 0x100 + uVar4;
    goto LAB_012d7883;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    pbVar11 = param_2 + 5;
    *(uint *)((long)&local_48 + (ulong)(uVar5 - 0x68) * 4 + 4) =
         iVar14 * 0x100 + uVar4 * 0x10000 + iVar12 * 0x1000000 + (uint)param_2[4];
LAB_012d7883:
    if (param_1 != (hkpMoppObbVirtualMachineQuery *)&local_78) {
      local_78 = *(undefined8 *)param_1;
      local_70 = *(undefined8 *)(param_1 + 8);
      local_68 = *(undefined8 *)(param_1 + 0x10);
      local_60 = *(undefined8 *)(param_1 + 0x18);
      local_58 = *(undefined8 *)(param_1 + 0x20);
      local_50 = *(undefined8 *)(param_1 + 0x28);
      local_48 = *(undefined8 *)(param_1 + 0x30);
      local_40 = *(undefined8 *)(param_1 + 0x38);
    }
    local_48 = CONCAT44(uVar3,(undefined4)local_48);
    uVar5 = (uint)*pbVar11;
    uVar13 = (ulong)pbVar11[1];
    uVar15 = (ulong)pbVar11[2];
    uVar16 = (ulong)pbVar11[3];
    uVar9 = (ulong)uVar5;
    param_2 = pbVar11;
    param_1 = (hkpMoppObbVirtualMachineQuery *)&local_78;
    goto LAB_012d7787;
  case 0x70:
    param_3 = iVar14 * 0x100 + uVar4 * 0x10000 + iVar12 * 0x1000000 + (uint)param_2[4];
LAB_012d795d:
    pbVar11 = (byte *)((long)param_3 + *(long *)(*(long *)(this + 0x40) + 0x20));
    goto LAB_012d7970;
  }
  pbVar11 = param_2 + 4;
  if (iVar14 < iVar8) {
    if (iVar6 < iVar12) {
      queryAabbOnTree(this,param_1,pbVar11,param_3);
      pbVar11 = pbVar11 + uVar16;
LAB_012d7fe6:
      uVar5 = (uint)*pbVar11;
      uVar13 = (ulong)pbVar11[1];
      uVar15 = (ulong)pbVar11[2];
      uVar16 = (ulong)pbVar11[3];
      uVar9 = (ulong)uVar5;
      param_2 = pbVar11;
    }
    else {
      pbVar11 = pbVar11 + uVar16;
LAB_012d7970:
      uVar5 = (uint)*pbVar11;
      uVar13 = (ulong)pbVar11[1];
      uVar15 = (ulong)pbVar11[2];
      uVar16 = (ulong)pbVar11[3];
      uVar9 = (ulong)uVar5;
      param_2 = pbVar11;
    }
  }
  else {
    if (iVar12 <= iVar6) {
switchD_012d7798_caseD_0:
      return;
    }
    uVar5 = (uint)param_2[4];
    uVar13 = (ulong)param_2[5];
    uVar15 = (ulong)param_2[6];
    uVar16 = (ulong)param_2[7];
    uVar9 = (ulong)uVar5;
    param_2 = pbVar11;
  }
  goto LAB_012d7787;
}

