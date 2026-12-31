// hkpMoppFindAllVirtualMachine::queryOnTreeLeft(hkpMoppFindAllVirtualMachine::hkpMoppFindAllVirtualMachineQuery const*, unsigned char const*)  Linux 0x13179a0

/* hkpMoppFindAllVirtualMachine::queryOnTreeLeft(hkpMoppFindAllVirtualMachine::hkpMoppFindAllVirtualMachineQuery
   const*, unsigned char const*) */

void __thiscall
hkpMoppFindAllVirtualMachine::queryOnTreeLeft
          (hkpMoppFindAllVirtualMachine *this,hkpMoppFindAllVirtualMachineQuery *param_1,
          uchar *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  long *plVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  undefined8 local_28;
  
  uVar10 = (ulong)param_2[1];
  uVar11 = (ulong)param_2[3];
  uVar12 = (uint)param_2[2];
  uVar15 = (uint)*param_2;
LAB_013179c5:
  uVar8 = uVar12;
  if (0x6b < (byte)uVar15) {
switchD_013179d7_caseD_c:
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  bVar13 = (byte)uVar11;
  iVar14 = (int)uVar11;
  iVar9 = (int)uVar10;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar15) {
  case 0:
    goto switchD_013179d7_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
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
    pbVar1 = param_2 + 4;
    pbVar2 = param_2 + 5;
    pbVar3 = param_2 + 6;
    pbVar4 = param_2 + 7;
    param_2 = param_2 + 4;
    uVar10 = (ulong)*pbVar2;
    uVar11 = (ulong)*pbVar4;
    uVar12 = (uint)*pbVar3;
    uVar15 = (uint)*pbVar1;
    goto LAB_013179c5;
  case 5:
    param_2 = param_2 + uVar10 + 2;
    break;
  case 6:
    param_2 = param_2 + (long)(int)(iVar9 * 0x100 + uVar8) + 3;
    break;
  case 7:
    param_2 = param_2 + (ulong)(iVar9 * 0x10000 + uVar8 * 0x100 + iVar14) + 4;
    break;
  case 8:
    param_2 = param_2 + (ulong)(iVar9 * 0x1000000 +
                               iVar14 * 0x100 + uVar8 * 0x10000 + (uint)param_2[4]) + 5;
    break;
  case 9:
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_28) {
      local_28 = *(undefined8 *)param_1;
    }
    local_28 = CONCAT44(local_28._4_4_,(int)local_28 + iVar9);
    pbVar1 = param_2 + 4;
    pbVar2 = param_2 + 5;
    param_2 = param_2 + 2;
    uVar10 = uVar11;
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_28;
    uVar11 = (ulong)*pbVar2;
    uVar12 = (uint)*pbVar1;
    uVar15 = uVar8;
    goto LAB_013179c5;
  case 10:
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_28) {
      local_28 = *(undefined8 *)param_1;
    }
    pbVar1 = param_2 + 5;
    local_28 = CONCAT44(local_28._4_4_,(int)local_28 + iVar9 * 0x100 + uVar8);
    pbVar2 = param_2 + 4;
    pbVar3 = param_2 + 6;
    param_2 = param_2 + 3;
    uVar10 = (ulong)*pbVar2;
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_28;
    uVar11 = (ulong)*pbVar3;
    uVar12 = (uint)*pbVar1;
    uVar15 = (uint)bVar13;
    goto LAB_013179c5;
  case 0xb:
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_28) {
      local_28 = *(undefined8 *)param_1;
    }
    pbVar1 = param_2 + 5;
    local_28 = CONCAT44(local_28._4_4_,
                        iVar14 * 0x100 + uVar8 * 0x10000 + iVar9 * 0x1000000 + (uint)param_2[4]);
    pbVar2 = param_2 + 6;
    pbVar3 = param_2 + 7;
    pbVar4 = param_2 + 8;
    param_2 = param_2 + 5;
    uVar10 = (ulong)*pbVar2;
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_28;
    uVar11 = (ulong)*pbVar4;
    uVar12 = (uint)*pbVar3;
    uVar15 = (uint)*pbVar1;
    goto LAB_013179c5;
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
    goto switchD_013179d7_caseD_c;
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x26:
  case 0x27:
  case 0x28:
    pbVar1 = param_2 + 4;
    pbVar2 = param_2 + 5;
    pbVar3 = param_2 + 6;
    param_2 = param_2 + 3;
    uVar10 = (ulong)*pbVar1;
    uVar11 = (ulong)*pbVar3;
    uVar12 = (uint)*pbVar2;
    uVar15 = (uint)bVar13;
    goto LAB_013179c5;
  case 0x23:
  case 0x24:
  case 0x25:
    param_2 = param_2 + (ulong)(iVar14 * 0x100 + (uint)param_2[4]) + 7;
    break;
  case 0x29:
  case 0x2a:
  case 0x2b:
    pbVar1 = param_2 + 7;
    pbVar2 = param_2 + 8;
    pbVar3 = param_2 + 9;
    pbVar4 = param_2 + 10;
    param_2 = param_2 + 7;
    uVar10 = (ulong)*pbVar2;
    uVar11 = (ulong)*pbVar4;
    uVar12 = (uint)*pbVar3;
    uVar15 = (uint)*pbVar1;
    goto LAB_013179c5;
  default:
    uVar8 = uVar15 - 0x30;
    goto LAB_013179e6;
  case 0x50:
    uVar8 = (uint)(byte)uVar10;
    goto LAB_013179e6;
  case 0x51:
    uVar8 = uVar8 + iVar9 * 0x100;
    goto LAB_013179e6;
  case 0x52:
    uVar8 = iVar9 * 0x10000 + uVar8 * 0x100 + iVar14;
    goto LAB_013179e6;
  case 0x53:
    uVar8 = (uint)param_2[4] + uVar8 * 0x10000 + iVar9 * 0x1000000 + iVar14 * 0x100;
LAB_013179e6:
    plVar5 = *(long **)this;
    iVar9 = *(int *)param_1;
    uVar12 = *(uint *)(plVar5 + 1);
    if (uVar12 == (*(uint *)((long)plVar5 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar5,4);
      uVar12 = *(uint *)(plVar5 + 1);
    }
    *(uint *)(plVar5 + 1) = uVar12 + 1;
    *(uint *)(*plVar5 + (long)(int)uVar12 * 4) = uVar8 + iVar9;
switchD_013179d7_caseD_0:
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    *(int *)((long)&local_28 + (ulong)(uVar15 - 0x60) * 4 + 4) = iVar9;
    goto LAB_01317a76;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    *(uint *)((long)&local_28 + (ulong)(uVar15 - 100) * 4 + 4) = iVar9 * 0x100 + uVar8;
    uVar11 = (ulong)param_2[4];
    uVar8 = (uint)bVar13;
    param_2 = param_2 + 3;
    goto LAB_01317a76;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar11 = (ulong)param_2[6];
    *(uint *)((long)&local_28 + (ulong)(uVar15 - 0x68) * 4 + 4) =
         iVar14 * 0x100 + uVar8 * 0x10000 + iVar9 * 0x1000000 + (uint)param_2[4];
    uVar8 = (uint)param_2[5];
    param_2 = param_2 + 5;
LAB_01317a76:
    uVar7 = local_28._4_4_;
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_28) {
      local_28 = *(undefined8 *)param_1;
    }
    local_28 = CONCAT44(uVar7,(int)local_28);
    uVar10 = uVar11;
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_28;
    uVar11 = (ulong)param_2[3];
    uVar12 = (uint)param_2[2];
    uVar15 = uVar8;
    goto LAB_013179c5;
  }
  uVar10 = (ulong)param_2[1];
  uVar11 = (ulong)param_2[3];
  uVar12 = (uint)param_2[2];
  uVar15 = (uint)*param_2;
  goto LAB_013179c5;
}

