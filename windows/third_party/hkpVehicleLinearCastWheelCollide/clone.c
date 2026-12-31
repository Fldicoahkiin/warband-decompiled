// hkpVehicleLinearCastWheelCollide::clone(hkpRigidBody const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  Windows 0x74e5b0

void __thiscall FUN_0074e5b0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  LPVOID this;
  int iVar5;
  uint uVar6;
  byte local_39;
  uint local_38;
  undefined1 local_30 [44];
  
  uVar2 = (uint)*(byte *)(*(int *)(param_2 + 0x1c) + 0x20);
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar6 = *(uint *)(param_1 + 0x18) & 0x3fffffff;
    if (uVar6 < uVar2) {
      uVar6 = uVar6 * 2;
      uVar3 = uVar2;
      if (uVar2 < uVar6) {
        uVar3 = uVar6;
      }
      FUN_00645390(param_1 + 0x10,uVar3,0x60);
    }
    *(uint *)(param_1 + 0x14) = uVar2;
    local_39 = 0;
    if (uVar2 != 0) {
      uVar6 = 0;
      do {
        iVar5 = *(int *)(*(int *)(param_2 + 0x1c) + 0x8c);
        iVar1 = *(int *)(param_1 + 0x10);
        uVar4 = FUN_0074db90(*(float *)(iVar5 + uVar6 * 0x28 + 8),
                             *(undefined4 *)(iVar5 + uVar6 * 0x28));
        *(undefined4 *)(uVar6 * 0x60 + iVar1 + 4) = uVar4;
        local_39 = local_39 + 1;
        uVar6 = (uint)local_39;
      } while (uVar6 < uVar2);
    }
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_2 + 0x18) + 0x10;
  local_38 = local_38 & 0xffffff00;
  if (uVar2 != 0) {
    uVar6 = 0;
    do {
      FUN_0074e0f0(param_2,local_38);
      FUN_0074e040(param_2,local_38,local_30);
      this = TlsGetValue(DAT_02dad240);
      iVar5 = FUN_00645ab0(this,0xd0,0x31);
      *(undefined2 *)(iVar5 + 4) = 0xd0;
      uVar4 = FUN_006c2c80(local_30,*(undefined4 *)(param_1 + 0xc));
      *(undefined4 *)(uVar6 * 0x60 + *(int *)(param_1 + 0x10)) = uVar4;
      if (param_1 == -0x1c) {
        iVar5 = 0;
      }
      else {
        iVar5 = param_1 + 0x24;
      }
      FUN_006b3e30(iVar5);
      uVar6 = (uint)(byte)((char)local_38 + 1U);
      local_38 = CONCAT31(local_38._1_3_,(char)local_38 + 1U);
    } while (uVar6 < uVar2);
  }
  return;
}

