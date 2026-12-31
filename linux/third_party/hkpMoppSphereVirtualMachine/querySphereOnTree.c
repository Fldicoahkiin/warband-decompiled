// hkpMoppSphereVirtualMachine::querySphereOnTree(hkpMoppSphereVirtualMachine::hkpMoppSphereVirtualMachineQuery const*, unsigned char const*)  Linux 0x12d9db0

/* hkpMoppSphereVirtualMachine::querySphereOnTree(hkpMoppSphereVirtualMachine::hkpMoppSphereVirtualMachineQuery
   const*, unsigned char const*) */

void __thiscall
hkpMoppSphereVirtualMachine::querySphereOnTree
          (hkpMoppSphereVirtualMachine *this,hkpMoppSphereVirtualMachineQuery *param_1,
          uchar *param_2)

{
  long *plVar1;
  code *pcVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_0487d590 == '\0') {
    hkpCheckKeycode();
    hkpProcessFlyingColors(&DAT_0487d590);
    if (DAT_0487d590 == '\0') {
      return;
    }
  }
  uVar5 = (uint)*param_2;
  uVar15 = (ulong)param_2[2];
  uVar9 = (ulong)*param_2;
  uVar11 = (ulong)param_2[1];
  uVar16 = (ulong)param_2[3];
LAB_012d9def:
  bVar4 = (byte)uVar5;
  if (0x6b < bVar4) {
switchD_012d9e07_caseD_c:
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar10 = (int)uVar11;
  iVar14 = (int)uVar15;
  bVar7 = (byte)uVar16;
  iVar8 = (int)uVar16;
  uVar3 = local_38._4_4_;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar9) {
  case 0:
    goto switchD_012d9e07_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    iVar6 = *(int *)(param_1 + 0x20) - uVar5;
    local_38 = CONCAT44(local_38._4_4_,iVar6);
    iVar10 = iVar10 + *(int *)(param_1 + 0x10) << (bVar4 & 0x1f);
    bVar7 = (byte)iVar6;
    iVar14 = iVar14 + *(int *)(param_1 + 0x14) << (bVar4 & 0x1f);
    local_48 = CONCAT44(iVar14,iVar10);
    iVar8 = iVar8 + *(int *)(param_1 + 0x18) << (bVar4 & 0x1f);
    local_58 = CONCAT44((*(int *)(this + 0x24) >> (bVar7 & 0x1f)) - iVar14,
                        (*(int *)(this + 0x20) >> (bVar7 & 0x1f)) - iVar10);
    uVar15 = (ulong)param_2[6];
    local_40 = CONCAT44(local_40._4_4_,iVar8);
    uVar11 = (ulong)param_2[5];
    uVar16 = (ulong)param_2[7];
    local_50 = CONCAT44((*(int *)(this + 0x2c) >> (bVar7 & 0x1f)) + 1,
                        (*(int *)(this + 0x28) >> (bVar7 & 0x1f)) - iVar8);
    local_40 = CONCAT44(*(undefined4 *)(param_1 + 0x1c),iVar8);
    local_38 = CONCAT44(*(undefined4 *)(param_1 + 0x24),iVar6);
    uVar5 = (uint)param_2[4];
    param_2 = param_2 + 4;
    uVar9 = (ulong)uVar5;
    param_1 = (hkpMoppSphereVirtualMachineQuery *)&local_58;
    goto LAB_012d9def;
  case 5:
    pbVar13 = param_2 + uVar11 + 2;
    goto LAB_012d9fb0;
  case 6:
    pbVar13 = param_2 + (long)(iVar10 * 0x100 + iVar14) + 3;
    goto LAB_012d9fb0;
  case 7:
    pbVar13 = param_2 + (ulong)(uint)(iVar10 * 0x10000 + iVar14 * 0x100 + iVar8) + 4;
    goto LAB_012d9fb0;
  case 8:
    pbVar13 = param_2 + (ulong)(iVar10 * 0x1000000 +
                               iVar14 * 0x10000 + iVar8 * 0x100 + (uint)param_2[4]) + 5;
    goto LAB_012d9fb0;
  case 9:
    if (param_1 != (hkpMoppSphereVirtualMachineQuery *)&local_58) {
      local_58 = *(undefined8 *)param_1;
      local_50 = *(undefined8 *)(param_1 + 8);
      local_48 = *(undefined8 *)(param_1 + 0x10);
      local_40 = *(undefined8 *)(param_1 + 0x18);
      local_38 = *(undefined8 *)(param_1 + 0x20);
    }
    local_40 = CONCAT44(local_40._4_4_ + iVar10,(undefined4)local_40);
    uVar5 = (uint)(byte)uVar15;
    uVar15 = (ulong)param_2[4];
    uVar9 = (ulong)uVar5;
    pbVar13 = param_2 + 5;
    param_2 = param_2 + 2;
    uVar11 = uVar16;
    param_1 = (hkpMoppSphereVirtualMachineQuery *)&local_58;
    uVar16 = (ulong)*pbVar13;
    goto LAB_012d9def;
  case 10:
    if (param_1 != (hkpMoppSphereVirtualMachineQuery *)&local_58) {
      local_58 = *(undefined8 *)param_1;
      local_50 = *(undefined8 *)(param_1 + 8);
      local_48 = *(undefined8 *)(param_1 + 0x10);
      local_40 = *(undefined8 *)(param_1 + 0x18);
      local_38 = *(undefined8 *)(param_1 + 0x20);
    }
    uVar5 = (uint)bVar7;
    uVar15 = (ulong)param_2[5];
    local_40 = CONCAT44(local_40._4_4_ + iVar10 * 0x100 + iVar14,(undefined4)local_40);
    uVar9 = (ulong)uVar5;
    pbVar13 = param_2 + 4;
    pbVar12 = param_2 + 6;
    param_2 = param_2 + 3;
    uVar11 = (ulong)*pbVar13;
    param_1 = (hkpMoppSphereVirtualMachineQuery *)&local_58;
    uVar16 = (ulong)*pbVar12;
    goto LAB_012d9def;
  case 0xb:
    if (param_1 != (hkpMoppSphereVirtualMachineQuery *)&local_58) {
      local_58 = *(undefined8 *)param_1;
      local_50 = *(undefined8 *)(param_1 + 8);
      local_48 = *(undefined8 *)(param_1 + 0x10);
      local_40 = *(undefined8 *)(param_1 + 0x18);
      local_38 = *(undefined8 *)(param_1 + 0x20);
    }
    uVar5 = (uint)param_2[5];
    local_40 = CONCAT44(iVar8 * 0x100 + iVar14 * 0x10000 + iVar10 * 0x1000000 + (uint)param_2[4],
                        (undefined4)local_40);
    pbVar13 = param_2 + 6;
    uVar15 = (ulong)param_2[7];
    pbVar12 = param_2 + 8;
    param_2 = param_2 + 5;
    uVar9 = (ulong)uVar5;
    uVar11 = (ulong)*pbVar13;
    param_1 = (hkpMoppSphereVirtualMachineQuery *)&local_58;
    uVar16 = (ulong)*pbVar12;
    goto LAB_012d9def;
  case 0xc:
  case 0xd:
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
    goto switchD_012d9e07_caseD_c;
  case 0x10:
  case 0x11:
  case 0x12:
    iVar6 = *(int *)(param_1 + uVar9 * 4 + -0x40);
    iVar8 = *(int *)(param_1 + 0xc);
    break;
  case 0x13:
    iVar6 = *(int *)(param_1 + 4);
    goto LAB_012da197;
  case 0x14:
    iVar6 = 0xff - *(int *)(param_1 + 8);
    goto LAB_012da20c;
  case 0x15:
    iVar6 = *(int *)param_1;
LAB_012da197:
    iVar10 = iVar10 * 2;
    iVar6 = iVar6 + *(int *)(param_1 + 8);
    iVar8 = *(int *)(param_1 + 0xc) + 1 + (*(int *)(param_1 + 0xc) >> 1);
    if (iVar6 + iVar8 < iVar14 * 2) goto LAB_012da1b0;
    goto LAB_012da16b;
  case 0x16:
    iVar8 = *(int *)(param_1 + 8);
    goto LAB_012da1ec;
  case 0x17:
    iVar6 = *(int *)param_1;
LAB_012da20c:
    uVar15 = (ulong)(uint)(iVar14 * 2);
    uVar11 = (ulong)(uint)(iVar10 * 2);
    iVar6 = iVar6 + *(int *)(param_1 + 4);
    iVar8 = *(int *)(param_1 + 0xc) + 1 + (*(int *)(param_1 + 0xc) >> 1);
    break;
  case 0x18:
    iVar8 = *(int *)(param_1 + 4);
LAB_012da1ec:
    uVar15 = (ulong)(uint)(iVar14 * 2);
    uVar11 = (ulong)(uint)(iVar10 * 2);
    iVar6 = (0xff - iVar8) + *(int *)param_1;
    iVar8 = *(int *)(param_1 + 0xc) + 1 + (*(int *)(param_1 + 0xc) >> 1);
    break;
  case 0x19:
    uVar11 = (ulong)(uint)(iVar10 * 3);
    uVar15 = (ulong)(uint)(iVar14 * 3);
    iVar8 = *(int *)(param_1 + 0xc) << 2;
    iVar6 = *(int *)param_1 + *(int *)(param_1 + 4) + *(int *)(param_1 + 8);
    break;
  case 0x1a:
    uVar11 = (ulong)(uint)(iVar10 * 3);
    uVar15 = (ulong)(uint)(iVar14 * 3);
    iVar8 = *(int *)(param_1 + 0xc) << 2;
    iVar6 = ((*(int *)param_1 + *(int *)(param_1 + 4)) - *(int *)(param_1 + 8)) + 0xff;
    break;
  case 0x1b:
    uVar11 = (ulong)(uint)(iVar10 * 3);
    uVar15 = (ulong)(uint)(iVar14 * 3);
    iVar8 = *(int *)(param_1 + 0xc) << 2;
    iVar6 = (0xff - *(int *)(param_1 + 4)) + *(int *)param_1 + *(int *)(param_1 + 8);
    break;
  case 0x1c:
    uVar11 = (ulong)(uint)(iVar10 * 3);
    uVar15 = (ulong)(uint)(iVar14 * 3);
    iVar6 = ((0x1fe - *(int *)(param_1 + 4)) + *(int *)param_1) - *(int *)(param_1 + 8);
    iVar8 = *(int *)(param_1 + 0xc) << 2;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    if (iVar10 <= *(int *)(param_1 + uVar9 * 4 + -0x80) + *(int *)(param_1 + 0xc)) {
      pbVar13 = param_2 + 3 + uVar15;
      if (iVar10 + 1 + *(int *)(param_1 + 0xc) < *(int *)(param_1 + uVar9 * 4 + -0x80))
      goto LAB_012d9fb0;
      pbVar12 = pbVar13 + -uVar15;
      goto LAB_012da17f;
    }
    uVar5 = (uint)bVar7;
    uVar15 = (ulong)param_2[5];
    pbVar13 = param_2 + 6;
    uVar9 = (ulong)uVar5;
    uVar11 = (ulong)param_2[4];
    param_2 = param_2 + 3;
    uVar16 = (ulong)*pbVar13;
    goto LAB_012d9def;
  case 0x23:
  case 0x24:
  case 0x25:
    uVar11 = (ulong)(iVar8 * 0x100 + (uint)param_2[4]);
    if (*(int *)(param_1 + uVar9 * 4 + -0x8c) + *(int *)(param_1 + 0xc) < iVar14) {
      pbVar13 = param_2 + uVar11 + 7;
    }
    else {
      pbVar13 = param_2 + (ulong)CONCAT11(param_2[5],param_2[6]) + 7;
      if (*(int *)(param_1 + uVar9 * 4 + -0x8c) <= *(int *)(param_1 + 0xc) + iVar10) {
        pbVar12 = pbVar13 + (uVar11 - CONCAT11(param_2[5],param_2[6]));
        goto LAB_012da17f;
      }
    }
    goto LAB_012d9fb0;
  case 0x26:
  case 0x27:
  case 0x28:
    if (*(int *)(param_1 + uVar9 * 4 + -0x98) + *(int *)(param_1 + 0xc) < iVar10) {
      return;
    }
    if (iVar14 + *(int *)(param_1 + 0xc) < *(int *)(param_1 + uVar9 * 4 + -0x98)) {
      return;
    }
    uVar5 = (uint)bVar7;
    uVar15 = (ulong)param_2[5];
    uVar9 = (ulong)uVar5;
    pbVar13 = param_2 + 6;
    uVar11 = (ulong)param_2[4];
    param_2 = param_2 + 3;
    uVar16 = (ulong)*pbVar13;
    goto LAB_012d9def;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if (*(int *)(this + uVar9 * 4 + -0x84) + *(int *)(this + 0x2c) <
        iVar10 * 0x10000 + iVar14 * 0x100 + iVar8) {
      return;
    }
    if ((int)((uint)param_2[5] * 0x100 + (uint)param_2[4] * 0x10000 + (uint)param_2[6] +
             *(int *)(this + 0x2c)) < *(int *)(this + uVar9 * 4 + -0x84)) {
      return;
    }
    uVar5 = (uint)param_2[7];
    uVar15 = (ulong)param_2[9];
    pbVar13 = param_2 + 10;
    uVar9 = (ulong)uVar5;
    uVar11 = (ulong)param_2[8];
    param_2 = param_2 + 7;
    uVar16 = (ulong)*pbVar13;
    goto LAB_012d9def;
  default:
    uVar11 = (ulong)(uVar5 - 0x30);
  case 0x50:
    goto switchD_012d9e07_caseD_50;
  case 0x51:
    uVar11 = (ulong)(uint)(iVar10 * 0x100 + iVar14);
    goto switchD_012d9e07_caseD_50;
  case 0x52:
    uVar11 = (ulong)(uint)(iVar10 * 0x10000 + iVar14 * 0x100 + iVar8);
    goto switchD_012d9e07_caseD_50;
  case 0x53:
    uVar11 = (ulong)((uint)param_2[4] + iVar14 * 0x10000 + iVar10 * 0x1000000 + iVar8 * 0x100);
switchD_012d9e07_caseD_50:
    plVar1 = *(long **)this;
    iVar10 = *(int *)(param_1 + 0x1c);
    uVar5 = *(uint *)(plVar1 + 1);
    if (uVar5 == (*(uint *)((long)plVar1 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar1,4);
      uVar5 = *(uint *)(plVar1 + 1);
    }
    *(uint *)(plVar1 + 1) = uVar5 + 1;
    *(int *)(*plVar1 + (long)(int)uVar5 * 4) = (int)uVar11 + iVar10;
switchD_012d9e07_caseD_0:
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar13 = param_2 + 2;
    *(int *)((long)&local_38 + (ulong)(uVar5 - 0x60) * 4 + 4) = iVar10;
    goto LAB_012d9ea6;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    pbVar13 = param_2 + 3;
    *(int *)((long)&local_38 + (ulong)(uVar5 - 100) * 4 + 4) = iVar10 * 0x100 + iVar14;
    goto LAB_012d9ea6;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    pbVar13 = param_2 + 5;
    *(uint *)((long)&local_38 + (ulong)(uVar5 - 0x68) * 4 + 4) =
         iVar8 * 0x100 + iVar14 * 0x10000 + iVar10 * 0x1000000 + (uint)param_2[4];
LAB_012d9ea6:
    if (param_1 != (hkpMoppSphereVirtualMachineQuery *)&local_58) {
      local_58 = *(undefined8 *)param_1;
      local_50 = *(undefined8 *)(param_1 + 8);
      local_48 = *(undefined8 *)(param_1 + 0x10);
      local_40 = *(undefined8 *)(param_1 + 0x18);
      local_38 = *(undefined8 *)(param_1 + 0x20);
    }
    local_38 = CONCAT44(uVar3,(undefined4)local_38);
    uVar5 = (uint)*pbVar13;
    uVar15 = (ulong)pbVar13[2];
    uVar9 = (ulong)uVar5;
    uVar11 = (ulong)pbVar13[1];
    param_2 = pbVar13;
    param_1 = (hkpMoppSphereVirtualMachineQuery *)&local_58;
    uVar16 = (ulong)pbVar13[3];
    goto LAB_012d9def;
  }
  iVar10 = (int)uVar11;
  if (iVar6 + iVar8 < (int)uVar15) {
LAB_012da1b0:
    uVar5 = (uint)param_2[4];
    uVar15 = (ulong)param_2[6];
    pbVar13 = param_2 + 7;
    uVar9 = (ulong)uVar5;
    uVar11 = (ulong)param_2[5];
    param_2 = param_2 + 4;
    uVar16 = (ulong)*pbVar13;
  }
  else {
LAB_012da16b:
    pbVar13 = param_2 + uVar16 + 4;
    if (iVar6 <= iVar10 + iVar8) {
      pbVar12 = pbVar13 + -uVar16;
LAB_012da17f:
      querySphereOnTree(this,param_1,pbVar12);
    }
LAB_012d9fb0:
    uVar5 = (uint)*pbVar13;
    uVar15 = (ulong)pbVar13[2];
    uVar9 = (ulong)uVar5;
    uVar11 = (ulong)pbVar13[1];
    param_2 = pbVar13;
    uVar16 = (ulong)pbVar13[3];
  }
  goto LAB_012d9def;
}

