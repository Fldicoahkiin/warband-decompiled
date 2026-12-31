// hkpMoppFindAllVirtualMachine::queryOnTreeRight(hkpMoppFindAllVirtualMachine::hkpMoppFindAllVirtualMachineQuery const*, unsigned char const*)  Linux 0x13175e0

/* hkpMoppFindAllVirtualMachine::queryOnTreeRight(hkpMoppFindAllVirtualMachine::hkpMoppFindAllVirtualMachineQuery
   const*, unsigned char const*) */

void __thiscall
hkpMoppFindAllVirtualMachine::queryOnTreeRight
          (hkpMoppFindAllVirtualMachine *this,hkpMoppFindAllVirtualMachineQuery *param_1,
          uchar *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  long *plVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  byte bVar13;
  int iVar14;
  undefined8 local_28;
  
  uVar12 = (ulong)param_2[2];
  uVar6 = (uint)*param_2;
  uVar9 = (ulong)param_2[1];
  uVar8 = (ulong)param_2[3];
LAB_01317605:
  if (0x6b < (byte)uVar6) {
switchD_01317617_caseD_c:
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  iVar7 = (int)uVar9;
  bVar13 = (byte)uVar8;
  iVar11 = (int)uVar12;
  iVar14 = (int)uVar8;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar6) {
  case 0:
    goto switchD_01317617_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    uVar6 = (uint)param_2[4];
    uVar9 = (ulong)param_2[5];
    uVar12 = (ulong)param_2[6];
    uVar8 = (ulong)param_2[7];
    param_2 = param_2 + 4;
    goto LAB_01317605;
  case 5:
    param_2 = param_2 + uVar9 + 2;
    break;
  case 6:
    param_2 = param_2 + (long)(iVar7 * 0x100 + iVar11) + 3;
    break;
  case 7:
    param_2 = param_2 + (ulong)(uint)(iVar7 * 0x10000 + iVar11 * 0x100 + iVar14) + 4;
    break;
  case 8:
    param_2 = param_2 + (ulong)(iVar7 * 0x1000000 +
                               iVar11 * 0x10000 + iVar14 * 0x100 + (uint)param_2[4]) + 5;
    break;
  case 9:
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_28) {
      local_28 = *(undefined8 *)param_1;
    }
    local_28 = CONCAT44(local_28._4_4_,(int)local_28 + iVar7);
    uVar6 = (uint)(byte)uVar12;
    uVar12 = (ulong)param_2[4];
    pbVar1 = param_2 + 5;
    param_2 = param_2 + 2;
    uVar9 = uVar8;
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_28;
    uVar8 = (ulong)*pbVar1;
    goto LAB_01317605;
  case 10:
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_28) {
      local_28 = *(undefined8 *)param_1;
    }
    uVar6 = (uint)bVar13;
    uVar12 = (ulong)param_2[5];
    local_28 = CONCAT44(local_28._4_4_,(int)local_28 + iVar7 * 0x100 + iVar11);
    pbVar1 = param_2 + 4;
    pbVar2 = param_2 + 6;
    param_2 = param_2 + 3;
    uVar9 = (ulong)*pbVar1;
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_28;
    uVar8 = (ulong)*pbVar2;
    goto LAB_01317605;
  case 0xb:
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_28) {
      local_28 = *(undefined8 *)param_1;
    }
    uVar6 = (uint)param_2[5];
    local_28 = CONCAT44(local_28._4_4_,
                        iVar14 * 0x100 + iVar11 * 0x10000 + iVar7 * 0x1000000 + (uint)param_2[4]);
    pbVar1 = param_2 + 6;
    uVar12 = (ulong)param_2[7];
    pbVar2 = param_2 + 8;
    param_2 = param_2 + 5;
    uVar9 = (ulong)*pbVar1;
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_28;
    uVar8 = (ulong)*pbVar2;
    goto LAB_01317605;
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
    goto switchD_01317617_caseD_c;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    param_2 = param_2 + uVar8 + 4;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    param_2 = param_2 + uVar12 + 3;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
    param_2 = param_2 + (ulong)CONCAT11(param_2[5],param_2[6]) + 7;
    break;
  case 0x26:
  case 0x27:
  case 0x28:
    uVar6 = (uint)bVar13;
    pbVar1 = param_2 + 4;
    uVar12 = (ulong)param_2[5];
    pbVar2 = param_2 + 6;
    param_2 = param_2 + 3;
    uVar9 = (ulong)*pbVar1;
    uVar8 = (ulong)*pbVar2;
    goto LAB_01317605;
  case 0x29:
  case 0x2a:
  case 0x2b:
    uVar6 = (uint)param_2[7];
    pbVar1 = param_2 + 8;
    uVar12 = (ulong)param_2[9];
    pbVar2 = param_2 + 10;
    param_2 = param_2 + 7;
    uVar9 = (ulong)*pbVar1;
    uVar8 = (ulong)*pbVar2;
    goto LAB_01317605;
  default:
    uVar6 = uVar6 - 0x30;
    goto LAB_01317626;
  case 0x50:
    uVar6 = (uint)(byte)uVar9;
    goto LAB_01317626;
  case 0x51:
    uVar6 = iVar11 + iVar7 * 0x100;
    goto LAB_01317626;
  case 0x52:
    uVar6 = iVar7 * 0x10000 + iVar11 * 0x100 + iVar14;
    goto LAB_01317626;
  case 0x53:
    uVar6 = (uint)param_2[4] + iVar11 * 0x10000 + iVar7 * 0x1000000 + iVar14 * 0x100;
LAB_01317626:
    plVar3 = *(long **)this;
    iVar7 = *(int *)param_1;
    uVar10 = *(uint *)(plVar3 + 1);
    if (uVar10 == (*(uint *)((long)plVar3 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar3,4);
      uVar10 = *(uint *)(plVar3 + 1);
    }
    *(uint *)(plVar3 + 1) = uVar10 + 1;
    *(uint *)(*plVar3 + (long)(int)uVar10 * 4) = uVar6 + iVar7;
switchD_01317617_caseD_0:
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    *(int *)((long)&local_28 + (ulong)(uVar6 - 0x60) * 4 + 4) = iVar7;
    uVar6 = (uint)(byte)uVar12;
    goto LAB_0131768c;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    *(int *)((long)&local_28 + (ulong)(uVar6 - 100) * 4 + 4) = iVar7 * 0x100 + iVar11;
    uVar8 = (ulong)param_2[4];
    uVar6 = (uint)bVar13;
    param_2 = param_2 + 3;
    goto LAB_0131768c;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar8 = (ulong)param_2[6];
    *(uint *)((long)&local_28 + (ulong)(uVar6 - 0x68) * 4 + 4) =
         iVar14 * 0x100 + iVar11 * 0x10000 + iVar7 * 0x1000000 + (uint)param_2[4];
    uVar6 = (uint)param_2[5];
    param_2 = param_2 + 5;
LAB_0131768c:
    uVar5 = local_28._4_4_;
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_28) {
      local_28 = *(undefined8 *)param_1;
    }
    local_28 = CONCAT44(uVar5,(int)local_28);
    uVar12 = (ulong)param_2[2];
    uVar9 = uVar8;
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_28;
    uVar8 = (ulong)param_2[3];
    goto LAB_01317605;
  }
  uVar6 = (uint)*param_2;
  uVar12 = (ulong)param_2[2];
  uVar9 = (ulong)param_2[1];
  uVar8 = (ulong)param_2[3];
  goto LAB_01317605;
}

