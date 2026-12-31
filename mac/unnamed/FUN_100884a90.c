// FUN_100884a90  macOS 0x100884a90

void FUN_100884a90(long param_1,undefined8 param_2,undefined1 (*param_3) [16])

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  bVar2 = 2;
  if (0.0 < *(float *)(param_1 + 0x44)) {
    bVar2 = 0;
  }
  bVar3 = 4;
  if (0.0 < *(float *)(param_1 + 0x48)) {
    bVar3 = 0;
  }
  bVar4 = 8;
  if (0.0 < *(float *)(param_1 + 0x4c)) {
    bVar4 = 0;
  }
  if ((byte)(bVar2 | *(float *)(param_1 + 0x40) <= 0.0 | bVar3 | bVar4) == 0xf) {
    (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x28) + 0x30))
              ((long *)**(undefined8 **)(param_1 + 0x28),PTR_DAT_100c107a8 + 0x1d0,local_78);
    if (1 < *(int *)(param_1 + 0x30)) {
      iVar5 = 1;
      lVar7 = 0x20;
      puVar6 = PTR_DAT_100c107a8 + 0x1d0;
      do {
        plVar1 = *(long **)(*(long *)(param_1 + 0x28) + lVar7);
        (**(code **)(*plVar1 + 0x30))(plVar1,puVar6,local_58);
        local_78 = minps(local_78,local_58);
        local_68 = maxps(local_68,local_48);
        iVar5 = iVar5 + 1;
        lVar7 = lVar7 + 0x20;
      } while (iVar5 < *(int *)(param_1 + 0x30));
    }
    *(float *)(param_1 + 0x50) = (local_68._0_4_ + local_78._0_4_) * 0.5;
    *(float *)(param_1 + 0x54) = (local_68._4_4_ + local_78._4_4_) * 0.5;
    *(float *)(param_1 + 0x58) = (local_68._8_4_ + local_78._8_4_) * 0.5;
    *(float *)(param_1 + 0x5c) = (local_68._12_4_ + local_78._12_4_) * 0.5;
    *(float *)(param_1 + 0x40) = (local_68._0_4_ - local_78._0_4_) * 0.5;
    *(float *)(param_1 + 0x44) = (local_68._4_4_ - local_78._4_4_) * 0.5;
    *(float *)(param_1 + 0x48) = (local_68._8_4_ - local_78._8_4_) * 0.5;
    *(float *)(param_1 + 0x4c) = (local_68._12_4_ - local_78._12_4_) * 0.5;
  }
  *(undefined4 *)*param_3 = 0x7effffee;
  *(undefined4 *)(*param_3 + 4) = 0x7effffee;
  *(undefined4 *)(*param_3 + 8) = 0x7effffee;
  *(undefined4 *)(*param_3 + 0xc) = 0x7effffee;
  *(undefined4 *)param_3[1] = 0xfeffffee;
  *(undefined4 *)(param_3[1] + 4) = 0xfeffffee;
  *(undefined4 *)(param_3[1] + 8) = 0xfeffffee;
  *(undefined4 *)(param_3[1] + 0xc) = 0xfeffffee;
  if (0 < *(int *)(param_1 + 0x30)) {
    iVar5 = 0;
    lVar7 = 0;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x28) + lVar7);
      (**(code **)(*plVar1 + 0x30))(plVar1,param_2,local_98);
      auVar8 = minps(*param_3,local_98);
      *param_3 = auVar8;
      auVar8 = maxps(param_3[1],local_88);
      param_3[1] = auVar8;
      lVar7 = lVar7 + 0x20;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x30));
  }
  return;
}

