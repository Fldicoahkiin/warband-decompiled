// hkpMoppFindAllVirtualMachine::queryOnTree(hkpMoppFindAllVirtualMachine::hkpMoppFindAllVirtualMachineQuery const*, unsigned char const*)  Linux 0x1317220

/* hkpMoppFindAllVirtualMachine::queryOnTree(hkpMoppFindAllVirtualMachine::hkpMoppFindAllVirtualMachineQuery
   const*, unsigned char const*) */

void __thiscall
hkpMoppFindAllVirtualMachine::queryOnTree
          (hkpMoppFindAllVirtualMachine *this,hkpMoppFindAllVirtualMachineQuery *param_1,
          uchar *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  long *plVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  undefined8 local_48;
  
  uVar13 = (ulong)param_2[2];
  uVar8 = (uint)*param_2;
  uVar10 = (ulong)param_2[1];
  uVar15 = (ulong)param_2[3];
LAB_01317267:
  if (0x6b < (byte)uVar8) {
switchD_01317278_caseD_c:
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  iVar9 = (int)uVar10;
  iVar12 = (int)uVar13;
  iVar14 = (int)uVar15;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar8) {
  case 0:
    goto switchD_01317278_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    uVar8 = (uint)param_2[4];
    uVar10 = (ulong)param_2[5];
    uVar13 = (ulong)param_2[6];
    uVar15 = (ulong)param_2[7];
    param_2 = param_2 + 4;
    goto LAB_01317267;
  case 5:
    param_2 = param_2 + uVar10 + 2;
    break;
  case 6:
    param_2 = param_2 + (long)(iVar9 * 0x100 + iVar12) + 3;
    break;
  case 7:
    param_2 = param_2 + (ulong)(uint)(iVar9 * 0x10000 + iVar12 * 0x100 + iVar14) + 4;
    break;
  case 8:
    param_2 = param_2 + (ulong)(iVar9 * 0x1000000 +
                               iVar12 * 0x10000 + iVar14 * 0x100 + (uint)param_2[4]) + 5;
    break;
  case 9:
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_48) {
      local_48 = *(undefined8 *)param_1;
    }
    local_48 = CONCAT44(local_48._4_4_,(int)local_48 + iVar9);
    uVar8 = (uint)(byte)uVar13;
    uVar13 = (ulong)param_2[4];
    pbVar1 = param_2 + 5;
    param_2 = param_2 + 2;
    uVar10 = uVar15;
    uVar15 = (ulong)*pbVar1;
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_48;
    goto LAB_01317267;
  case 10:
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_48) {
      local_48 = *(undefined8 *)param_1;
    }
    uVar8 = (uint)(byte)uVar15;
    uVar13 = (ulong)param_2[5];
    local_48 = CONCAT44(local_48._4_4_,(int)local_48 + iVar9 * 0x100 + iVar12);
    pbVar1 = param_2 + 4;
    pbVar2 = param_2 + 6;
    param_2 = param_2 + 3;
    uVar10 = (ulong)*pbVar1;
    uVar15 = (ulong)*pbVar2;
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_48;
    goto LAB_01317267;
  case 0xb:
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_48) {
      local_48 = *(undefined8 *)param_1;
    }
    uVar8 = (uint)param_2[5];
    local_48 = CONCAT44(local_48._4_4_,
                        iVar14 * 0x100 + iVar12 * 0x10000 + iVar9 * 0x1000000 + (uint)param_2[4]);
    pbVar1 = param_2 + 6;
    uVar13 = (ulong)param_2[7];
    pbVar2 = param_2 + 8;
    param_2 = param_2 + 5;
    uVar10 = (ulong)*pbVar1;
    uVar15 = (ulong)*pbVar2;
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_48;
    goto LAB_01317267;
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
    goto switchD_01317278_caseD_c;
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
    queryOnTree(this,param_1,param_2 + 4);
    param_2 = param_2 + 4 + uVar15;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    queryOnTree(this,param_1,param_2 + 3);
    param_2 = param_2 + 3 + uVar13;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
    bVar3 = param_2[5];
    bVar4 = param_2[6];
    queryOnTree(this,param_1,param_2 + (ulong)((uint)param_2[4] + iVar14 * 0x100) + 7);
    param_2 = param_2 + (ulong)CONCAT11(bVar3,bVar4) + 7;
    break;
  case 0x26:
  case 0x27:
  case 0x28:
    uVar8 = (uint)(byte)uVar15;
    pbVar1 = param_2 + 4;
    uVar13 = (ulong)param_2[5];
    pbVar2 = param_2 + 6;
    param_2 = param_2 + 3;
    uVar10 = (ulong)*pbVar1;
    uVar15 = (ulong)*pbVar2;
    goto LAB_01317267;
  case 0x29:
  case 0x2a:
  case 0x2b:
    uVar8 = (uint)param_2[7];
    pbVar1 = param_2 + 8;
    uVar13 = (ulong)param_2[9];
    pbVar2 = param_2 + 10;
    param_2 = param_2 + 7;
    uVar10 = (ulong)*pbVar1;
    uVar15 = (ulong)*pbVar2;
    goto LAB_01317267;
  default:
    uVar8 = uVar8 - 0x30;
    goto LAB_01317286;
  case 0x50:
    uVar8 = (uint)(byte)uVar10;
    goto LAB_01317286;
  case 0x51:
    uVar8 = iVar12 + iVar9 * 0x100;
    goto LAB_01317286;
  case 0x52:
    uVar8 = iVar12 * 0x100 + iVar14 + iVar9 * 0x10000;
    goto LAB_01317286;
  case 0x53:
    uVar8 = iVar12 * 0x10000 + iVar9 * 0x1000000 + (uint)param_2[4] + iVar14 * 0x100;
LAB_01317286:
    iVar9 = *(int *)param_1;
    plVar5 = *(long **)this;
    uVar11 = *(uint *)(plVar5 + 1);
    if (uVar11 == (*(uint *)((long)plVar5 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar5,4);
      uVar11 = *(uint *)(plVar5 + 1);
    }
    *(uint *)(plVar5 + 1) = uVar11 + 1;
    *(uint *)(*plVar5 + (long)(int)uVar11 * 4) = uVar8 + iVar9;
switchD_01317278_caseD_0:
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    *(int *)((long)&local_48 + (ulong)(uVar8 - 0x60) * 4 + 4) = iVar9;
    goto LAB_013172fe;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    param_2 = param_2 + 3;
    *(int *)((long)&local_48 + (ulong)(uVar8 - 100) * 4 + 4) = iVar9 * 0x100 + iVar12;
    goto LAB_013172fe;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    pbVar1 = param_2 + 4;
    param_2 = param_2 + 5;
    *(uint *)((long)&local_48 + (ulong)(uVar8 - 0x68) * 4 + 4) =
         iVar14 * 0x100 + iVar12 * 0x10000 + iVar9 * 0x1000000 + (uint)*pbVar1;
LAB_013172fe:
    uVar7 = local_48._4_4_;
    if (param_1 != (hkpMoppFindAllVirtualMachineQuery *)&local_48) {
      local_48 = *(undefined8 *)param_1;
    }
    local_48 = CONCAT44(uVar7,(int)local_48);
    uVar8 = (uint)*param_2;
    uVar13 = (ulong)param_2[2];
    uVar10 = (ulong)param_2[1];
    uVar15 = (ulong)param_2[3];
    param_1 = (hkpMoppFindAllVirtualMachineQuery *)&local_48;
    goto LAB_01317267;
  }
  uVar8 = (uint)*param_2;
  uVar13 = (ulong)param_2[2];
  uVar10 = (ulong)param_2[1];
  uVar15 = (ulong)param_2[3];
  goto LAB_01317267;
}

