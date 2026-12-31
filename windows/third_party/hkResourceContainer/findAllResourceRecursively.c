// hkResourceContainer::findAllResourceRecursively(hkArray<hkResourceHandle*, hkContainerHeapAllocator>&)  Windows 0x659020

void __fastcall FUN_00659020(int *param_1)

{
  int iVar1;
  int *unaff_EBX;
  
  iVar1 = (**(code **)(*param_1 + 0x34))(0,0);
  if (iVar1 != 0) {
    do {
      FUN_00659020(unaff_EBX);
      iVar1 = (**(code **)(*param_1 + 0x34))(0,iVar1);
    } while (iVar1 != 0);
  }
  for (iVar1 = (**(code **)(*param_1 + 0x20))(0,0,0); iVar1 != 0;
      iVar1 = (**(code **)(*param_1 + 0x20))(0,0,iVar1)) {
    if (unaff_EBX[1] == (unaff_EBX[2] & 0x3fffffffU)) {
      FUN_00645410(unaff_EBX,4);
    }
    *(int *)(*unaff_EBX + unaff_EBX[1] * 4) = iVar1;
    unaff_EBX[1] = unaff_EBX[1] + 1;
  }
  return;
}

