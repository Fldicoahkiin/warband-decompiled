// hkpResponseModifier::clearSurfaceVelocity(hkpDynamicsContactMgr*, hkpConstraintOwner&, hkpRigidBody*)  Windows 0x6d50c0

void FUN_006d50c0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  
  iVar3 = (**(code **)(*param_1 + 0x40))();
  if (iVar3 != 0) {
    (**(code **)(*param_2 + 0x18))();
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = "TtClrSurfVel";
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
    FUN_006d3c50(iVar3,param_2,0x1a);
    pvVar4 = TlsGetValue(DAT_02dad244);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = &DAT_0083b1d0;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
  }
  return;
}

