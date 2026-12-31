// hkpConstraintConstructionKit::computeConstraintInfo(hkArray<int, hkContainerHeapAllocator> const&, hkpConstraintInfo&)  Linux 0x129c1b0

/* hkpConstraintConstructionKit::computeConstraintInfo(hkArray<int, hkContainerHeapAllocator>
   const&, hkpConstraintInfo&) */

void hkpConstraintConstructionKit::computeConstraintInfo
               (hkArray *param_1,hkpConstraintInfo *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)param_1;
  puVar1 = puVar2 + *(int *)(param_1 + 8);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    switch(*puVar2) {
    case 0:
      goto switchD_0129c1de_caseD_0;
    case 3:
    case 4:
    case 5:
    case 0x18:
      puVar2 = puVar2 + 1;
      break;
    case 6:
    case 0x11:
    case 0x12:
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
      puVar2 = puVar2 + 1;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      break;
    case 7:
    case 0xd:
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x90;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 3;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 3;
      break;
    case 0xc:
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x60;
      puVar2 = puVar2 + 1;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 2;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
      break;
    case 0xe:
    case 0x15:
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x40;
      puVar2 = puVar2 + 1;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 2;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
      break;
    case 0xf:
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x50;
      puVar2 = puVar2 + 1;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 2;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
      break;
    case 0x10:
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x40;
      puVar2 = puVar2 + 1;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      break;
    case 0x13:
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
      puVar2 = puVar2 + 2;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      break;
    case 0x14:
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
      puVar2 = puVar2 + 1;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 2;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
    }
  }
switchD_0129c1de_caseD_0:
  return;
}

